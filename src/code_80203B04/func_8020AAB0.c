#include "decompdecomp_sync_93c1ce65df4f02381f12.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

u8 func_80149F40();
s32 func_8014A870();
void func_8014B854();
s32 getTableEntry();
extern char D_800DA260[];
extern unsigned char D_8011F2F0[];
extern char D_8011F32E[];
extern char D_8011F350[];
extern char D_80168C60[];
extern u16 D_8018BC3C;
extern char D_8021AFEC[];
extern char D_8021AFFC[];
extern u8 slotFlagBytes;
extern char D_8021B010[];
extern char D_8021B014[];
extern u8 D_8021B019;
extern u8 D_8021B069;
extern u8 D_8021B06A;
extern char D_8021E180[];
extern s16 D_8021E1A2;
extern s16 carClassIndex;
extern char slotRecords[];
extern char D_8021E20C[];
extern char randomSequenceTable[];

/* Per-player carousel state machine: handles menu input flags, records selections and class checks. */ void func_8020AAB0(s32 player) {
    s32 *__repair_increment_ptr;
    char *__repair_increment_base;
    s32 *__repair_second_ptr;
    int __repair_stride_mask;
    __typeof__(*D_8011F2F0 + 0) __repair_slot_index;
    __typeof__(*D_8011F2F0 + 0) __repair_slot_index_w1;
    u8 *__repair_row_address2;
    u8 *__repair_row_address;
    u8 __repair_compare_byte;
    u8 *__repair_byte_address;
    int __repair_product;
    u8 *__base_D_8021E22F;
    s32 __index_D_8021E22F;
    s32 *temp_a0_3;
    s32 *temp_v1_6;
    s32 *temp_v1_7;
    s32 *temp_v1_8;
    s32 *var_v1_3;
    s32 temp_s1;
    s32 temp_v0_2;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_9;
    s32 var_v0_2;
    s32 __repair_increment_value;
    s32 __repair_second_value;
    u16 var_v0_4;
    s32 var_v1;
    s32 var_v1_2;
    s32 temp_v1 ;
    u32 var_s0;
    u8 temp_a0;
    u8 temp_a0_2;
    u8 temp_a0_4;
    u8 temp_a0_5;
    u8 temp_a0_6;
    u8 temp_v0;
    s32 temp;
    s32 call_result;

    do {

    temp = (player & 0xFFFF) * 0x64;
    temp_v1 = *(u16 *)(D_8011F32E + temp);
    switch (temp_v1) {
    case 0:
        *(u16 *)(D_8011F32E + ((player & 0xFFFF) * 0x64)) = 1;
        return;
    case 1:
        break;
    case 2: goto late_state_two;
    default:
        return;
    }
    D_8021B069 = func_8014A870(0x14U, 7, (s32) *(D_8011F2F0 + ((player & 0xFFFF) * 0x64))); } while (0);
    if (*(u8 *)*(s32 *)(D_8011F350 + (D_8018BC3C * 0x64)) != 0)
    {
        D_8021B069 = 0;
    }
    temp_v1_3 = (player & 0xFFFF) * 0x64;
    *(D_8021E180 + 1 + *(D_8011F2F0 + temp_v1_3)) = 0;
    if (D_8021B069 & 0x10)
    {
        if (*(slotRecords + (*(D_8011F2F0 + temp_v1_3) * 9)) == 0)
        {
            func_8014B854(0x3D);
        }
        temp_v1_4 = (player & 0xFFFF) * 0x64;
        *(D_8021E180 + 1 + *(D_8011F2F0 + temp_v1_4)) = 1;
        *(slotRecords + (*(D_8011F2F0 + temp_v1_4) * 9)) = 1;
        *(D_8021E20C + (*(D_8011F2F0 + temp_v1_4) * 9)) = 0;
        (player & 0xFFFF);
        goto block_49;
    }
    if (D_8021B069 & 0x20)
    {
        if (((*(slotRecords + (*(D_8011F2F0 + ((player & 0xFFFF) * 0x64)) * 9)) != 1) && ((player & 0xFFFF), (D_8021E1A2 != 0))) || (func_8014B854(0x3A), (player & 0xFFFF), (D_8021E1A2 != 0)))
        {
            *(slotRecords + (*(D_8011F2F0 + ((player & 0xFFFF) * 0x64)) * 9)) = 0;
            (player & 0xFFFF);
        }
        else if (slotFlagBytes != 1)
        {
            if ((*(s8 *)((s8 *)slotRecords + 0)) == 0)
            {
                (*(s8 *)((s8 *)slotRecords + (-0x8A))) = 2;
            }
            __repair_byte_address = &slotFlagBytes;
            if (((*__repair_byte_address) == 1) || (*(slotRecords + (*(D_8011F2F0 + ((player & 0xFFFF) * 0x64)) * 9)) = 0, (player & 0xFFFF), ((*__repair_byte_address) == 1)))
            {
                goto block_26;
            }
        }
        else
        {
block_26:
            (*(s8 *)((s8 *)D_8021E180 + 1)) = 2;
            (player & 0xFFFF);
        }
        goto block_49;
    }
    if (D_8021B069 & 8)
    {
        temp_a0 = *(D_8011F2F0 + ((player & 0xFFFF) * 0x64));
        if (*(slotRecords + (temp_a0 * 9)) == 0)
        {
            if ((&slotFlagBytes)[temp_a0] == 1)
            {
                __repair_increment_base = D_8021AFEC;
                __repair_increment_ptr = (temp_a0 * 4) + __repair_increment_base;
                var_v1_3 = __repair_increment_ptr;
                __repair_increment_value = *var_v1_3 + 1;
                var_v0_2 = __repair_increment_value;
                *var_v1_3 = var_v0_2; goto block_47;
            }
            if (D_8021E1A2 == 0)
            {
                if (D_8021B019 == 0)
                {
                    D_8021B019 = 1;
                    goto block_47;
                }
                if (D_8021E1A2 != 0)
                {
                    goto block_35;
                }
            }
            else
            {
block_35:
                __repair_slot_index = *(D_8011F2F0 + ((player & 0xFFFF) * 0x64));
                { __typeof__(D_8021AFFC + 0) __repair_site_base; do { do { __repair_site_base = D_8021AFFC; } while (0); } while (0); __repair_second_ptr = (s32 *)((__repair_slot_index * 4) + (u32)__repair_site_base); }
                __repair_second_value = *__repair_second_ptr;
                var_v1_3 = __repair_second_ptr;
                var_v0_2 = __repair_second_value;
                var_v0_2 += 1;
                *var_v1_3 = var_v0_2; goto block_47;
            }
            goto block_48;
        }
    }
    (player & 0xFFFF);
    if (D_8021B069 & 4)
    {

        temp_a0_2 = *(D_8011F2F0 + ((player & 0xFFFF) * 0x64));
        (void) 0;
        if (*(slotRecords + (temp_a0_2 * 9)) == 0)
        {
            if ((&slotFlagBytes)[temp_a0_2] == 1)
            {
                var_v1_3 = (temp_a0_2 * 4) + D_8021AFEC;
                goto block_45;
            }
            if (D_8021E1A2 == 0)
            {
                if (D_8021B019 == 0)
                {
                    D_8021B019 = 2;
                    goto block_47;
                }
                if (D_8021E1A2 != 0)
                {
                    goto block_44;
                }
            }
            else
            {
block_44:
                __repair_slot_index_w1 = *(D_8011F2F0 + ((player & 0xFFFF) * 0x64));
                { __typeof__(D_8021AFFC + 0) __repair_site_base; do { do { __repair_site_base = D_8021AFFC; } while (0); } while (0); var_v1_3 = (s32 *)((__repair_slot_index_w1 * 4) + (u32)__repair_site_base); }
block_45:
                var_v0_2 = *var_v1_3 - 1;
block_46:
                *var_v1_3 = var_v0_2;
block_47:
                func_8014B854(0x3B);
            }
            goto block_48;
        }
        { __typeof__(*D_8011F2F0 + 0) __repair_scoped_index; __typeof__(D_8021AFFC + 0) __repair_scoped_base; __repair_scoped_index = *(D_8011F2F0 + ((player & 0xFFFF) * 100)); __repair_scoped_base = D_8021AFFC; temp_a0_3 = (__repair_scoped_index * 4) + __repair_scoped_base; }
    }
    else
    {

block_48:
        (player & 0xFFFF);
block_49:
        (void) 0;
        { __typeof__(*D_8011F2F0 + 0) __repair_scoped_index; __typeof__(D_8021AFFC + 0) __repair_scoped_base; __repair_scoped_index = *(D_8011F2F0 + ((player & 0xFFFF) * 100)); __repair_scoped_base = D_8021AFFC; temp_a0_3 = (__repair_scoped_index * 4) + __repair_scoped_base; }
    }
    if ((s32) D_8021B06A < *temp_a0_3)
    {
        *temp_a0_3 = 0;
    }
    else
    {
        { __typeof__(*D_8011F2F0 + 0) __repair_scoped_index; __typeof__(D_8021AFFC + 0) __repair_scoped_base; __repair_scoped_index = *(D_8011F2F0 + ((player & 0xFFFF) * 0x64)); __repair_scoped_base = D_8021AFFC; temp_v1_6 = (__repair_scoped_index * 4) + __repair_scoped_base; }
        if (*temp_v1_6 < 0)
        {
            *temp_v1_6 = (s32) D_8021B06A;
        }
    }
    { __typeof__(*D_8011F2F0 + 0) __repair_scoped_index; __typeof__(D_8021AFEC + 0) __repair_scoped_base; __repair_scoped_index = *(D_8011F2F0 + ((player & 0xFFFF) * 0x64)); __repair_scoped_base = D_8021AFEC; temp_v1_7 = (__repair_scoped_index * 4) + __repair_scoped_base; }
    if (*temp_v1_7 >= 2)
    {
        *temp_v1_7 = 0;
    }
    else
    {
        { __typeof__(*D_8011F2F0 + 0) __repair_scoped_index; __typeof__(D_8021AFEC + 0) __repair_scoped_base; __repair_scoped_index = *(D_8011F2F0 + ((player & 0xFFFF) * 0x64)); __repair_scoped_base = D_8021AFEC; temp_v1_8 = (__repair_scoped_index * 4) + __repair_scoped_base; }
        if (*temp_v1_8 < 0)
        {
            *temp_v1_8 = 1;
        }
    }
    temp_a0_4 = *(D_8011F2F0 + ((player & 0xFFFF) * 0x64));
    if ((unsigned char) *(D_8021E180 + 1 + temp_a0_4) == 2)
    {
        (void) 0;
        if (D_8021E1A2 == 0)
        {
            *(D_8021E20C + (temp_a0_4 * 9)) = 1;
            (void) 0;
        }
        *(u16 *)(D_8011F32E + (((u16) player) * 0x64)) = 2;
    }
    do { *(D_8021B010 + *(D_8011F2F0 + ((player & 0xFFFF) * 0x64))) = 0; } while (0);
    var_s0 = 0;
    __repair_stride_mask = player & 0xFFFF;
    temp_s1 = __repair_stride_mask * 0x64;
    __base_D_8021E22F = randomSequenceTable;
    do {
        temp_v0 = *(D_8011F2F0 + temp_s1);
        __repair_product = temp_v0 * 0x178;
        temp_v1_9 = temp_v0 * 0x110;
        __repair_row_address = (u8 *)(temp_v1_9 + (u32)__base_D_8021E22F);
        temp_v0_2 = var_s0 * 0x22;
        __repair_row_address2 = (u8 *)(temp_v0_2 + (u32)__repair_row_address);
        __index_D_8021E22F = temp_v0_2 + temp_v1_9;
        call_result = getTableEntry((s32) var_s0, func_80149F40((s32) *(u16 *)(D_800DA260 + __repair_product), var_s0, (s32) (*(s8 *)((s8 *)(__repair_row_address2 + *(s8 *)(randomSequenceTable + __index_D_8021E22F)) + 2))) & 0xFF);
        do { do { do { temp_a0_5 = *(D_8011F2F0 + temp_s1); } while (0); } while (0); } while (0);
        *(D_8021B010 + temp_a0_5) = *(D_8021B010 + temp_a0_5) + call_result;
        var_s0 += 1;
    }
while ((s32) var_s0 < 8);
    temp_a0_6 = *(D_8011F2F0 + ((player & 0xFFFF) * 0x64));
    __repair_compare_byte = (u8) *(D_8021B010 + temp_a0_6);
    if (__repair_compare_byte > (u8) *(D_80168C60 + carClassIndex))
    {
        *(D_8021B014 + temp_a0_6) = 1;
        return;
    }
    *(D_8021B014 + *(D_8011F2F0 + ((player & 0xFFFF) * 0x64))) = 0;
    return;
late_state_two:
        if ((D_8021E1A2 != 0) && (D_8021B069 & 0x10))
            {
                temp_v1_2 = (player & 0xFFFF) * 0x64;
                *(u16 *)(D_8011F32E + temp_v1_2) = 1;
                *(D_8021E20C + (*(D_8011F2F0 + temp_v1_2) * 9)) = 0;
                *(D_8021E180 + 1 + *(D_8011F2F0 + temp_v1_2)) = 0;
            }
            return;

}

