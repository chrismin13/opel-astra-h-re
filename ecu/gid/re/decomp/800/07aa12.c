// FUN_ram_0007aa12 @ ram:0007aa12  (624 bytes)

undefined4 * FUN_ram_0007aa12(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0x494), param_1 != (undefined4 *)0x0)) {
    FUN_ram_0008dd1e(param_1);
    *param_1 = &DAT_ram_000d4f5c;
    FUN_ram_000b5324(param_1 + 9,0x110);
    param_1[9] = &DAT_ram_000d4efc;
    param_1[9] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 10) = 0;
    *(undefined1 *)((int)param_1 + 0x29) = 0;
    *(undefined2 *)((int)param_1 + 0x2a) = 0;
    *(undefined1 *)(param_1 + 0xb) = 1;
    param_1[9] = &DAT_ram_000d8a1c;
    param_1[9] = &DAT_ram_000d8aac;
    param_1[0x4d] = 0;
    param_1[0x4e] = 0;
    param_1[9] = &DAT_ram_000d4f14;
    FUN_ram_000b5324(param_1 + 0x4f,0x110);
    param_1[0x4f] = &DAT_ram_000d4efc;
    param_1[0x4f] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x50) = 0;
    *(undefined1 *)((int)param_1 + 0x141) = 0;
    *(undefined2 *)((int)param_1 + 0x142) = 0;
    *(undefined1 *)(param_1 + 0x51) = 1;
    param_1[0x4f] = &DAT_ram_000d8a1c;
    param_1[0x4f] = &DAT_ram_000d8aac;
    param_1[0x93] = 0;
    param_1[0x94] = 0;
    param_1[0x4f] = &DAT_ram_000d4f14;
    FUN_ram_000b5324(param_1 + 0x95,0x110);
    param_1[0x95] = &DAT_ram_000d4efc;
    param_1[0x95] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x96) = 0;
    *(undefined1 *)((int)param_1 + 0x259) = 0;
    *(undefined2 *)((int)param_1 + 0x25a) = 0;
    *(undefined1 *)(param_1 + 0x97) = 1;
    param_1[0x95] = &DAT_ram_000d8a1c;
    param_1[0x95] = &DAT_ram_000d8aac;
    param_1[0xd9] = 0;
    param_1[0xda] = 0;
    param_1[0x95] = &DAT_ram_000d4f14;
    FUN_ram_000b5324(param_1 + 0xdb,0x110);
    param_1[0xdb] = &DAT_ram_000d4efc;
    param_1[0xdb] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0xdc) = 0;
    *(undefined1 *)((int)param_1 + 0x371) = 0;
    *(undefined2 *)((int)param_1 + 0x372) = 0;
    *(undefined1 *)(param_1 + 0xdd) = 1;
    param_1[0xdb] = &DAT_ram_000d8a1c;
    param_1[0xdb] = &DAT_ram_000d8aac;
    param_1[0x11f] = 0;
    param_1[0x120] = 0;
    param_1[0xdb] = &DAT_ram_000d4f14;
    *(undefined1 *)(param_1 + 10) = 1;
    FUN_ram_0008b656(param_1 + 9,0x84);
    param_1[0x4e] = param_1;
    *(undefined1 *)(param_1 + 0x50) = 2;
    FUN_ram_0008b656(param_1 + 0x4f,0x85);
    param_1[0x94] = param_1;
    *(undefined1 *)(param_1 + 0x96) = 3;
    FUN_ram_0008b656(param_1 + 0x95,2);
    param_1[0xda] = param_1;
    *(undefined1 *)(param_1 + 0xdc) = 4;
    FUN_ram_0008b656(param_1 + 0xdb,3);
    param_1[0x120] = param_1;
    *(undefined1 *)((int)param_1 + 7) = 1;
    menu_set_cursor(param_1,1);
    FUN_ram_0008ddc2(param_1,0x100);
    FUN_ram_0008dd90(param_1,param_1 + 9);
    FUN_ram_0008dd90(param_1,param_1 + 0x4f);
    FUN_ram_0008dd90(param_1,param_1 + 0x95);
    FUN_ram_0008dd90(param_1,param_1 + 0xdb);
    param_1[0x121] = param_1 + 9;
    param_1[0x122] = param_1 + 0x4f;
    param_1[0x123] = param_1 + 0x95;
    param_1[0x124] = param_1 + 0xdb;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0007aa12  add -0x8,sp
ram:0007aa14  st.w lp,0x4[sp]
ram:0007aa18  st.w r29,0x0[sp]
ram:0007aa1c  mov r6,r29
ram:0007aa1e  cmp r0,r29
ram:0007aa20  bne 0x0007aa36
ram:0007aa22  movea 0x494,r0,r6
ram:0007aa26  jarl 0x000b52a6,lp
ram:0007aa2a  mov r10,r11
ram:0007aa2c  mov r11,r29
ram:0007aa2e  cmp r0,r29
ram:0007aa30  bne 0x0007aa36
ram:0007aa32  jr 0x0007ac72
ram:0007aa36  LAB_ram_0007aa36: mov r29,r6
ram:0007aa38  jarl 0x0008dd1e,lp
ram:0007aa3c  mov 0xd4f5c,r17
ram:0007aa42  st.w r17,0x0[r29]
ram:0007aa46  movea 0x24,r29,r6
ram:0007aa4a  movea 0x110,r0,r7
ram:0007aa4e  jarl 0x000b5324,lp
ram:0007aa52  mov 0xd4efc,r16
ram:0007aa58  st.w r16,0x24[r29]
ram:0007aa5c  mov 0xd891c,r15
ram:0007aa62  st.w r15,0x24[r29]
ram:0007aa66  st.b r0,0x28[r29]
ram:0007aa6a  st.b r0,0x29[r29]
ram:0007aa6e  st.h r0,0x2a[r29]
ram:0007aa72  mov 0x1,r14
ram:0007aa74  st.b r14,0x2c[r29]
ram:0007aa78  mov 0xd8a1c,r13
ram:0007aa7e  st.w r13,0x24[r29]
ram:0007aa82  mov 0xd8aac,r12
ram:0007aa88  st.w r12,0x24[r29]
ram:0007aa8c  st.w r0,0x134[r29]
ram:0007aa90  st.w r0,0x138[r29]
ram:0007aa94  mov 0xd4f14,r11
ram:0007aa9a  st.w r11,0x24[r29]
ram:0007aa9e  movea 0x13c,r29,r6
ram:0007aaa2  movea 0x110,r0,r7
ram:0007aaa6  jarl 0x000b5324,lp
ram:0007aaaa  mov 0xd4efc,r10
ram:0007aab0  st.w r10,0x13c[r29]
ram:0007aab4  mov 0xd891c,r17
ram:0007aaba  st.w r17,0x13c[r29]
ram:0007aabe  st.b r0,0x140[r29]
ram:0007aac2  st.b r0,0x141[r29]
ram:0007aac6  st.h r0,0x142[r29]
ram:0007aaca  mov 0x1,r16
ram:0007aacc  st.b r16,0x144[r29]
ram:0007aad0  mov 0xd8a1c,r15
ram:0007aad6  st.w r15,0x13c[r29]
ram:0007aada  mov 0xd8aac,r14
ram:0007aae0  st.w r14,0x13c[r29]
ram:0007aae4  st.w r0,0x24c[r29]
ram:0007aae8  st.w r0,0x250[r29]
ram:0007aaec  mov 0xd4f14,r13
ram:0007aaf2  st.w r13,0x13c[r29]
ram:0007aaf6  movea 0x254,r29,r6
ram:0007aafa  movea 0x110,r0,r7
ram:0007aafe  jarl 0x000b5324,lp
ram:0007ab02  mov 0xd4efc,r12
ram:0007ab08  st.w r12,0x254[r29]
ram:0007ab0c  mov 0xd891c,r11
ram:0007ab12  st.w r11,0x254[r29]
ram:0007ab16  st.b r0,0x258[r29]
ram:0007ab1a  st.b r0,0x259[r29]
ram:0007ab1e  st.h r0,0x25a[r29]
ram:0007ab22  mov 0x1,r10
ram:0007ab24  st.b r10,0x25c[r29]
ram:0007ab28  mov 0xd8a1c,r17
ram:0007ab2e  st.w r17,0x254[r29]
ram:0007ab32  mov 0xd8aac,r16
ram:0007ab38  st.w r16,0x254[r29]
ram:0007ab3c  st.w r0,0x364[r29]
ram:0007ab40  st.w r0,0x368[r29]
ram:0007ab44  mov 0xd4f14,r15
ram:0007ab4a  st.w r15,0x254[r29]
ram:0007ab4e  movea 0x36c,r29,r6
ram:0007ab52  movea 0x110,r0,r7
ram:0007ab56  jarl 0x000b5324,lp
ram:0007ab5a  mov 0xd4efc,r14
ram:0007ab60  st.w r14,0x36c[r29]
ram:0007ab64  mov 0xd891c,r13
ram:0007ab6a  st.w r13,0x36c[r29]
ram:0007ab6e  st.b r0,0x370[r29]
ram:0007ab72  st.b r0,0x371[r29]
ram:0007ab76  st.h r0,0x372[r29]
ram:0007ab7a  mov 0x1,r12
ram:0007ab7c  st.b r12,0x374[r29]
ram:0007ab80  mov 0xd8a1c,r11
ram:0007ab86  st.w r11,0x36c[r29]
ram:0007ab8a  mov 0xd8aac,r10
ram:0007ab90  st.w r10,0x36c[r29]
ram:0007ab94  st.w r0,0x47c[r29]
ram:0007ab98  st.w r0,0x480[r29]
ram:0007ab9c  mov 0xd4f14,r17
ram:0007aba2  st.w r17,0x36c[r29]
ram:0007aba6  mov 0x1,r16
ram:0007aba8  st.b r16,0x28[r29]
ram:0007abac  movea 0x24,r29,r6
ram:0007abb0  movea 0x84,r0,r7
ram:0007abb4  jarl 0x0008b656,lp
ram:0007abb8  st.w r29,0x138[r29]
ram:0007abbc  mov 0x2,r15
ram:0007abbe  st.b r15,0x140[r29]
ram:0007abc2  movea 0x13c,r29,r6
ram:0007abc6  movea 0x85,r0,r7
ram:0007abca  jarl 0x0008b656,lp
ram:0007abce  st.w r29,0x250[r29]
ram:0007abd2  mov 0x3,r14
ram:0007abd4  st.b r14,0x258[r29]
ram:0007abd8  movea 0x254,r29,r6
ram:0007abdc  mov 0x2,r7
ram:0007abde  jarl 0x0008b656,lp
ram:0007abe2  st.w r29,0x368[r29]
ram:0007abe6  mov 0x4,r13
ram:0007abe8  st.b r13,0x370[r29]
ram:0007abec  movea 0x36c,r29,r6
ram:0007abf0  mov 0x3,r7
ram:0007abf2  jarl 0x0008b656,lp
ram:0007abf6  st.w r29,0x480[r29]
ram:0007abfa  mov 0x1,r12
ram:0007abfc  st.b r12,0x7[r29]
ram:0007ac00  mov r29,r6
ram:0007ac02  mov 0x1,r7
ram:0007ac04  jarl 0x0008ddda,lp
ram:0007ac08  mov r29,r6
ram:0007ac0a  movea 0x100,r0,r7
ram:0007ac0e  jarl 0x0008ddc2,lp
ram:0007ac12  mov r29,r6
ram:0007ac14  movea 0x24,r29,r7
ram:0007ac18  jarl 0x0008dd90,lp
ram:0007ac1c  mov r29,r6
ram:0007ac1e  movea 0x13c,r29,r7
ram:0007ac22  jarl 0x0008dd90,lp
ram:0007ac26  mov r29,r6
ram:0007ac28  movea 0x254,r29,r7
ram:0007ac2c  jarl 0x0008dd90,lp
ram:0007ac30  mov r29,r6
ram:0007ac32  movea 0x36c,r29,r7
ram:0007ac36  jarl 0x0008dd90,lp
ram:0007ac3a  movea 0x24,r29,r11
ram:0007ac3e  st.w r11,0x484[r29]
ram:0007ac42  movea 0x484,r29,r17
ram:0007ac46  addi 0x4,r17,r10
ram:0007ac4a  movea 0x13c,r29,r16
ram:0007ac4e  st.w r16,0x0[r10]
ram:0007ac52  movea 0x484,r29,r14
ram:0007ac56  addi 0x8,r14,r15
ram:0007ac5a  movea 0x254,r29,r13
ram:0007ac5e  st.w r13,0x0[r15]
ram:0007ac62  movea 0x484,r29,r11
ram:0007ac66  addi 0xc,r11,r12
ram:0007ac6a  movea 0x36c,r29,r10
ram:0007ac6e  st.w r10,0x0[r12]
ram:0007ac72  LAB_ram_0007ac72: mov r29,r11
ram:0007ac74  mov r11,r10
ram:0007ac76  ld.w 0x4[sp],lp
ram:0007ac7a  ld.w 0x0[sp],r29
ram:0007ac7e  add 0x8,sp
ram:0007ac80  jmp [lp]
*/
