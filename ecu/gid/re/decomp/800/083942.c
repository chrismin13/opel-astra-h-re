// FUN_ram_00083942 @ ram:00083942  (388 bytes)

undefined4 * FUN_ram_00083942(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0x774), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000d6c5c;
    *param_1 = &DAT_ram_000d8bf4;
    *(undefined1 *)(param_1 + 1) = 0;
    param_1[2] = 0;
    *param_1 = &DAT_ram_000d6dc8;
    FUN_ram_00083d64(param_1 + 3);
    FUN_ram_00083c2e(param_1 + 0x103);
    param_1[0x152] = 500;
    param_1[0x153] = 2000;
    param_1[0x154] = &DAT_ram_000d6c5c;
    param_1[0x154] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x155) = 0;
    *(undefined1 *)((int)param_1 + 0x555) = 0;
    *(undefined2 *)((int)param_1 + 0x556) = 0;
    *(undefined1 *)(param_1 + 0x156) = 1;
    param_1[0x154] = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 0x157) = 0;
    *(undefined1 *)((int)param_1 + 0x55d) = 0;
    param_1[0x154] = &DAT_ram_000d6cb4;
    param_1[0x1d8] = &DAT_ram_000d6c5c;
    param_1[0x1d8] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x1d9) = 0;
    *(undefined1 *)((int)param_1 + 0x765) = 0;
    *(undefined2 *)((int)param_1 + 0x766) = 0;
    *(undefined1 *)(param_1 + 0x1da) = 1;
    param_1[0x1d8] = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 0x1db) = 0;
    *(undefined1 *)((int)param_1 + 0x76d) = 0;
    param_1[0x1d8] = &DAT_ram_000d6c74;
    *(undefined1 *)(param_1 + 1) = 4;
    param_1[2] = param_1 + 0x103;
    FUN_ram_0008dcb6(param_1 + 0x10c,param_1 + 3);
    param_1[4] = param_1 + 0x103;
    FUN_ram_0008b558(param_1 + 0x1d8,0x60,0);
    *(undefined1 *)(param_1 + 0x1dc) = 1;
    *(undefined1 *)((int)param_1 + 0x771) = 4;
    FUN_ram_0008b536(param_1 + 0x154,4,7);
    FUN_ram_0008be9c(param_1 + 0x154,8);
    FUN_ram_0008e186(param_1 + 0x103,1);
    FUN_ram_0008ddc2(param_1 + 0x103,*(ushort *)(param_1 + 0x105) | 1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00083942  add -0x8,sp
ram:00083944  st.w lp,0x4[sp]
ram:00083948  st.w r29,0x0[sp]
ram:0008394c  mov r6,r29
ram:0008394e  cmp r0,r29
ram:00083950  bne 0x00083966
ram:00083952  movea 0x774,r0,r6
ram:00083956  jarl 0x000b52a6,lp
ram:0008395a  mov r10,r11
ram:0008395c  mov r11,r29
ram:0008395e  cmp r0,r29
ram:00083960  bne 0x00083966
ram:00083962  jr 0x00083ab6
ram:00083966  LAB_ram_00083966: mov 0xd6c5c,r17
ram:0008396c  st.w r17,0x0[r29]
ram:00083970  mov 0xd8bf4,r16
ram:00083976  st.w r16,0x0[r29]
ram:0008397a  st.b r0,0x4[r29]
ram:0008397e  st.w r0,0x8[r29]
ram:00083982  mov 0xd6dc8,r15
ram:00083988  st.w r15,0x0[r29]
ram:0008398c  movea 0xc,r29,r6
ram:00083990  jarl 0x00083d64,lp
ram:00083994  movea 0x40c,r29,r6
ram:00083998  jarl 0x00083c2e,lp
ram:0008399c  movea 0x1f4,r0,r14
ram:000839a0  st.w r14,0x548[r29]
ram:000839a4  movea 0x7d0,r0,r13
ram:000839a8  st.w r13,0x54c[r29]
ram:000839ac  mov 0xd6c5c,r12
ram:000839b2  st.w r12,0x550[r29]
ram:000839b6  mov 0xd891c,r11
ram:000839bc  st.w r11,0x550[r29]
ram:000839c0  st.b r0,0x554[r29]
ram:000839c4  st.b r0,0x555[r29]
ram:000839c8  st.h r0,0x556[r29]
ram:000839cc  mov 0x1,r10
ram:000839ce  st.b r10,0x558[r29]
ram:000839d2  mov 0xd895c,r17
ram:000839d8  st.w r17,0x550[r29]
ram:000839dc  st.b r0,0x55c[r29]
ram:000839e0  movea 0x55c,r29,r15
ram:000839e4  addi 0x1,r15,r16
ram:000839e8  st.b r0,0x0[r16]
ram:000839ec  mov 0xd6cb4,r14
ram:000839f2  st.w r14,0x550[r29]
ram:000839f6  mov 0xd6c5c,r13
ram:000839fc  st.w r13,0x760[r29]
ram:00083a00  mov 0xd891c,r12
ram:00083a06  st.w r12,0x760[r29]
ram:00083a0a  st.b r0,0x764[r29]
ram:00083a0e  st.b r0,0x765[r29]
ram:00083a12  st.h r0,0x766[r29]
ram:00083a16  mov 0x1,r11
ram:00083a18  st.b r11,0x768[r29]
ram:00083a1c  mov 0xd895c,r10
ram:00083a22  st.w r10,0x760[r29]
ram:00083a26  st.b r0,0x76c[r29]
ram:00083a2a  movea 0x76c,r29,r16
ram:00083a2e  addi 0x1,r16,r17
ram:00083a32  st.b r0,0x0[r17]
ram:00083a36  mov 0xd6c74,r15
ram:00083a3c  st.w r15,0x760[r29]
ram:00083a40  mov 0x4,r14
ram:00083a42  st.b r14,0x4[r29]
ram:00083a46  movea 0x40c,r29,r13
ram:00083a4a  st.w r13,0x8[r29]
ram:00083a4e  movea 0x430,r29,r6
ram:00083a52  movea 0xc,r29,r7
ram:00083a56  jarl 0x0008dcb6,lp
ram:00083a5a  movea 0x40c,r29,r12
ram:00083a5e  st.w r12,0x10[r29]
ram:00083a62  movea 0x760,r29,r6
ram:00083a66  movea 0x60,r0,r7
ram:00083a6a  mov 0x0,r8
ram:00083a6c  jarl 0x0008b558,lp
ram:00083a70  mov 0x1,r11
ram:00083a72  st.b r11,0x770[r29]
ram:00083a76  mov 0x4,r10
ram:00083a78  st.b r10,0x771[r29]
ram:00083a7c  movea 0x550,r29,r6
ram:00083a80  mov 0x4,r7
ram:00083a82  mov 0x7,r8
ram:00083a84  jarl 0x0008b536,lp
ram:00083a88  movea 0x550,r29,r6
ram:00083a8c  mov 0x8,r7
ram:00083a8e  jarl 0x0008be9c,lp
ram:00083a92  movea 0x40c,r29,r6
ram:00083a96  mov 0x1,r7
ram:00083a98  jarl 0x0008e186,lp
ram:00083a9c  ld.hu 0x414[r29],r10
ram:00083aa0  movea 0x40c,r29,r6
ram:00083aa4  mov r10,r17
ram:00083aa6  ori 0x1,r17,r16
ram:00083aaa  mov r16,r15
ram:00083aac  zxh r15
ram:00083aae  mov r15,r14
ram:00083ab0  mov r14,r7
ram:00083ab2  jarl 0x0008ddc2,lp
ram:00083ab6  LAB_ram_00083ab6: mov r29,r11
ram:00083ab8  mov r11,r10
ram:00083aba  ld.w 0x4[sp],lp
ram:00083abe  ld.w 0x0[sp],r29
ram:00083ac2  add 0x8,sp
ram:00083ac4  jmp [lp]
*/
