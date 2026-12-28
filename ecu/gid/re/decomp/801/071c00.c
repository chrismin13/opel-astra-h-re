// FUN_ram_00071c00 @ ram:00071c00  (190 bytes)

undefined4 * FUN_ram_00071c00(undefined4 *param_1,undefined1 param_2,undefined4 param_3)

{
  uint uVar1;
  
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x74), param_1 != (undefined4 *)0x0)) {
    param_1[0x1c] = &DAT_ram_000da098;
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined2 *)(param_1 + 2) = 0;
    param_1[3] = 0;
    *(undefined1 *)(param_1 + 0x14) = 0;
    *(undefined1 *)((int)param_1 + 0x51) = 0;
    *(undefined1 *)((int)param_1 + 0x52) = 0;
    *(undefined1 *)((int)param_1 + 0x53) = 0;
    *(undefined1 *)(param_1 + 0x15) = 0;
    *(undefined1 *)((int)param_1 + 0x55) = 0;
    *(undefined1 *)((int)param_1 + 0x56) = 0;
    *(undefined1 *)((int)param_1 + 0x57) = 0;
    *(undefined1 *)(param_1 + 0x16) = param_2;
    param_1[0x17] = param_3;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    *(undefined1 *)(param_1 + 0x1a) = 0;
    *(undefined1 *)((int)param_1 + 0x69) = 0;
    param_1[9] = 0;
    param_1[7] = param_1 + 4;
    param_1[0x11] = 0;
    param_1[0xf] = param_1 + 0xc;
    uVar1 = 0;
    do {
      *(undefined1 *)((int)param_1 + uVar1 + 0x6a) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 4);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00071c00  add -0xc,sp
ram:00071c02  st.w lp,0x8[sp]
ram:00071c06  st.w r28,0x4[sp]
ram:00071c0a  st.w r29,0x0[sp]
ram:00071c0e  mov r7,r29
ram:00071c10  zxb r29
ram:00071c12  mov r8,r28
ram:00071c14  cmp r0,r6
ram:00071c16  bne 0x00071c28
ram:00071c18  movea 0x74,r0,r6
ram:00071c1c  jarl 0x000b6166,lp
ram:00071c20  mov r10,r11
ram:00071c22  mov r11,r6
ram:00071c24  cmp r0,r6
ram:00071c26  be 0x00071caa
ram:00071c28  LAB_ram_00071c28: mov 0xda098,r17
ram:00071c2e  st.w r17,0x70[r6]
ram:00071c32  st.w r0,0x0[r6]
ram:00071c36  st.w r0,0x4[r6]
ram:00071c3a  st.h r0,0x8[r6]
ram:00071c3e  st.w r0,0xc[r6]
ram:00071c42  st.b r0,0x50[r6]
ram:00071c46  st.b r0,0x51[r6]
ram:00071c4a  st.b r0,0x52[r6]
ram:00071c4e  st.b r0,0x53[r6]
ram:00071c52  st.b r0,0x54[r6]
ram:00071c56  st.b r0,0x55[r6]
ram:00071c5a  st.b r0,0x56[r6]
ram:00071c5e  st.b r0,0x57[r6]
ram:00071c62  st.b r29,0x58[r6]
ram:00071c66  st.w r28,0x5c[r6]
ram:00071c6a  st.w r0,0x60[r6]
ram:00071c6e  st.w r0,0x64[r6]
ram:00071c72  st.b r0,0x68[r6]
ram:00071c76  st.b r0,0x69[r6]
ram:00071c7a  st.w r0,0x24[r6]
ram:00071c7e  movea 0x10,r6,r16
ram:00071c82  st.w r16,0x1c[r6]
ram:00071c86  st.w r0,0x44[r6]
ram:00071c8a  movea 0x30,r6,r15
ram:00071c8e  st.w r15,0x3c[r6]
ram:00071c92  mov 0x0,r11
ram:00071c94  LAB_ram_00071c94: movea 0x6a,r6,r13
ram:00071c98  mov r11,r14
ram:00071c9a  add r13,r14
ram:00071c9c  st.b r0,0x0[r14]
ram:00071ca0  add 0x1,r11
ram:00071ca2  zxb r11
ram:00071ca4  mov r11,r12
ram:00071ca6  cmp 0x4,r12
ram:00071ca8  bc 0x00071c94
ram:00071caa  LAB_ram_00071caa: mov r6,r11
ram:00071cac  mov r11,r10
ram:00071cae  ld.w 0x8[sp],lp
ram:00071cb2  ld.w 0x0[sp],r29
ram:00071cb6  ld.w 0x4[sp],r28
ram:00071cba  add 0xc,sp
ram:00071cbc  jmp [lp]
*/
