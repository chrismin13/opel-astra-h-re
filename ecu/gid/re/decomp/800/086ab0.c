// FUN_ram_00086ab0 @ ram:00086ab0  (326 bytes)

undefined4 * FUN_ram_00086ab0(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0x828), param_1 != (undefined4 *)0x0)) {
    FUN_ram_00086840(param_1,3);
    *param_1 = &DAT_ram_000d8164;
    param_1[0xfa] = &DAT_ram_000d8004;
    param_1[0xfa] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0xfb) = 0;
    *(undefined1 *)((int)param_1 + 0x3ed) = 0;
    *(undefined2 *)((int)param_1 + 0x3ee) = 0;
    *(undefined1 *)(param_1 + 0xfc) = 1;
    param_1[0xfa] = &DAT_ram_000d8a1c;
    param_1[0x13e] = &DAT_ram_000d8004;
    param_1[0x13e] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x13f) = 0;
    *(undefined1 *)((int)param_1 + 0x4fd) = 0;
    *(undefined2 *)((int)param_1 + 0x4fe) = 0;
    *(undefined1 *)(param_1 + 0x140) = 1;
    param_1[0x13e] = &DAT_ram_000d8a1c;
    param_1[0x182] = &DAT_ram_000d8004;
    param_1[0x182] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x183) = 0;
    *(undefined1 *)((int)param_1 + 0x60d) = 0;
    *(undefined2 *)((int)param_1 + 0x60e) = 0;
    *(undefined1 *)(param_1 + 0x184) = 1;
    param_1[0x182] = &DAT_ram_000d8a1c;
    param_1[0x1c6] = &DAT_ram_000d8004;
    param_1[0x1c6] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x1c7) = 0;
    *(undefined1 *)((int)param_1 + 0x71d) = 0;
    *(undefined2 *)((int)param_1 + 0x71e) = 0;
    *(undefined1 *)(param_1 + 0x1c8) = 1;
    param_1[0x1c6] = &DAT_ram_000d8a1c;
    *(undefined1 *)(param_1 + 0xfb) = 10;
    *(undefined1 *)(param_1 + 0x13f) = 0xb;
    *(undefined1 *)(param_1 + 0x183) = 0xc;
    *(undefined1 *)(param_1 + 0x1c7) = 0xd;
    FUN_ram_0008e6e0(param_1,param_1 + 0xfa);
    FUN_ram_0008e6e0(param_1,param_1 + 0x13e);
    FUN_ram_0008e6e0(param_1,param_1 + 0x182);
    FUN_ram_0008e6e0(param_1,param_1 + 0x1c6);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00086ab0  add -0x8,sp
ram:00086ab2  st.w lp,0x4[sp]
ram:00086ab6  st.w r29,0x0[sp]
ram:00086aba  mov r6,r29
ram:00086abc  cmp r0,r29
ram:00086abe  bne 0x00086ad4
ram:00086ac0  movea 0x828,r0,r6
ram:00086ac4  jarl 0x000b52a6,lp
ram:00086ac8  mov r10,r11
ram:00086aca  mov r11,r29
ram:00086acc  cmp r0,r29
ram:00086ace  bne 0x00086ad4
ram:00086ad0  jr 0x00086be6
ram:00086ad4  LAB_ram_00086ad4: mov r29,r6
ram:00086ad6  mov 0x3,r7
ram:00086ad8  jarl 0x00086840,lp
ram:00086adc  mov 0xd8164,r17
ram:00086ae2  st.w r17,0x0[r29]
ram:00086ae6  mov 0xd8004,r16
ram:00086aec  st.w r16,0x3e8[r29]
ram:00086af0  mov 0xd891c,r15
ram:00086af6  st.w r15,0x3e8[r29]
ram:00086afa  st.b r0,0x3ec[r29]
ram:00086afe  st.b r0,0x3ed[r29]
ram:00086b02  st.h r0,0x3ee[r29]
ram:00086b06  mov 0x1,r14
ram:00086b08  st.b r14,0x3f0[r29]
ram:00086b0c  mov 0xd8a1c,r13
ram:00086b12  st.w r13,0x3e8[r29]
ram:00086b16  mov 0xd8004,r12
ram:00086b1c  st.w r12,0x4f8[r29]
ram:00086b20  mov 0xd891c,r11
ram:00086b26  st.w r11,0x4f8[r29]
ram:00086b2a  st.b r0,0x4fc[r29]
ram:00086b2e  st.b r0,0x4fd[r29]
ram:00086b32  st.h r0,0x4fe[r29]
ram:00086b36  mov 0x1,r10
ram:00086b38  st.b r10,0x500[r29]
ram:00086b3c  mov 0xd8a1c,r17
ram:00086b42  st.w r17,0x4f8[r29]
ram:00086b46  mov 0xd8004,r16
ram:00086b4c  st.w r16,0x608[r29]
ram:00086b50  mov 0xd891c,r15
ram:00086b56  st.w r15,0x608[r29]
ram:00086b5a  st.b r0,0x60c[r29]
ram:00086b5e  st.b r0,0x60d[r29]
ram:00086b62  st.h r0,0x60e[r29]
ram:00086b66  mov 0x1,r14
ram:00086b68  st.b r14,0x610[r29]
ram:00086b6c  mov 0xd8a1c,r13
ram:00086b72  st.w r13,0x608[r29]
ram:00086b76  mov 0xd8004,r12
ram:00086b7c  st.w r12,0x718[r29]
ram:00086b80  mov 0xd891c,r11
ram:00086b86  st.w r11,0x718[r29]
ram:00086b8a  st.b r0,0x71c[r29]
ram:00086b8e  st.b r0,0x71d[r29]
ram:00086b92  st.h r0,0x71e[r29]
ram:00086b96  mov 0x1,r10
ram:00086b98  st.b r10,0x720[r29]
ram:00086b9c  mov 0xd8a1c,r17
ram:00086ba2  st.w r17,0x718[r29]
ram:00086ba6  mov 0xa,r16
ram:00086ba8  st.b r16,0x3ec[r29]
ram:00086bac  mov 0xb,r15
ram:00086bae  st.b r15,0x4fc[r29]
ram:00086bb2  mov 0xc,r14
ram:00086bb4  st.b r14,0x60c[r29]
ram:00086bb8  mov 0xd,r13
ram:00086bba  st.b r13,0x71c[r29]
ram:00086bbe  mov r29,r6
ram:00086bc0  movea 0x3e8,r29,r7
ram:00086bc4  jarl 0x0008e6e0,lp
ram:00086bc8  mov r29,r6
ram:00086bca  movea 0x4f8,r29,r7
ram:00086bce  jarl 0x0008e6e0,lp
ram:00086bd2  mov r29,r6
ram:00086bd4  movea 0x608,r29,r7
ram:00086bd8  jarl 0x0008e6e0,lp
ram:00086bdc  mov r29,r6
ram:00086bde  movea 0x718,r29,r7
ram:00086be2  jarl 0x0008e6e0,lp
ram:00086be6  LAB_ram_00086be6: mov r29,r11
ram:00086be8  mov r11,r10
ram:00086bea  ld.w 0x4[sp],lp
ram:00086bee  ld.w 0x0[sp],r29
ram:00086bf2  add 0x8,sp
ram:00086bf4  jmp [lp]
*/
