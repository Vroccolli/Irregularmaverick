#ifndef STUDY_RENDER_STATE_PACKET_H
#define STUDY_RENDER_STATE_PACKET_H

#include "study_effect_activation.h"

static void study_render_word(study_activation *env, uint32_t at, uint32_t word)
{
    env->memory.write(env->memory.context, at, 4u, word);
}

static void study_render_state_packet(study_activation *env, study_activation_registers *r,
                                      uint32_t first, uint32_t texture_word, uint32_t fog_word)
{
    const uint32_t output = r->a1;
    const uint32_t flags = r->a2;
    const uint32_t lighting = (flags & 1u) != 0u;
    const uint32_t blend = (flags & 2u) != 0u;
    static const uint32_t mode_words[] = {
        0x24000001u, 0xdcff0001u, 0xdd020000u, 0xc9000100u, 0xc6000101u
    };
    static const uint32_t tail_words[] = {
        0x1f000000u, 0xcf000000u, 0xcf700000u, 0xfee38e00u, 0x48438000u
    };

    study_render_word(env, output, first);
    study_render_word(env, output + 4u, 0x5b3f8000u);
    study_render_word(env, output + 0x14u, 0xdf000032u);
    study_render_word(env, output + 0x18u, 0xe0ffffffu);
    study_render_word(env, output + 0x1cu, 0xe1ffffffu);
    study_render_word(env, output + 0x10u, 0x1d000000u | ((flags >> 2u) & 1u));
    study_render_word(env, output + 0x20u, 0x21000000u | lighting);
    study_render_word(env, output + 0x4cu, 0xe7000000u | lighting);
    study_render_word(env, output + 0x24u, blend ? 0xdbff2006u : 0xdbff0000u);
    r->a3 = 0x22000000u | blend;
    study_render_word(env, output + 0x28u, r->a3);
    study_render_word(env, output + 8u, 0x17000000u | (((flags >> 13u) & 1u) ^ 1u));
    study_render_word(env, output + 0x0cu, 0x27000000u);

    for (uint32_t i = 0u; i < 5u; ++i)
        study_render_word(env, output + 0x2cu + 4u * i, mode_words[i]);
    study_render_word(env, output + 0x40u, texture_word);
    study_render_word(env, output + 0x44u, 0x50000001u);
    r->a2 = 0x1e000001u;
    study_render_word(env, output + 0x48u, r->a2);
    study_render_word(env, output + 0x4cu, 0xe7000000u);
    study_render_word(env, output + 0x54u, 0x5d0000ffu);
    study_render_word(env, output + 0x50u, fog_word);
    for (uint32_t i = 0u; i < 5u; ++i)
        study_render_word(env, output + 0x58u + 4u * i, tail_words[i]);
    r->a0 = 0x49438000u;
    study_render_word(env, output + 0x6cu, r->a0);
}

#endif
