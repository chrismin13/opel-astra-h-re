// FUN_ram_0009f66e @ ram:0009f66e  (94 bytes)

undefined1 * FUN_ram_0009f66e(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)FUN_ram_000b6166(0x2c), param_1 != (undefined1 *)0x0)) {
    *param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 1;
    *(undefined4 *)(param_1 + 8) = 0;
    param_1[0xc] = 0;
    *(undefined4 *)(param_1 + 0x10) = 2;
    param_1[0x14] = 0;
    *(undefined4 *)(param_1 + 0x18) = 1;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    param_1[0x20] = 0;
    *(undefined4 *)(param_1 + 0x24) = 2;
    param_1[0x29] = 0;
    param_1[0x2a] = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0009f66e  add -0x4,sp
ram:0009f670  st.w lp,0x0[sp]
ram:0009f674  cmp r0,r6
ram:0009f676  bne 0x0009f688
ram:0009f678  movea 0x2c,r0,r6
ram:0009f67c  jarl 0x000b6166,lp
ram:0009f680  mov r10,r11
ram:0009f682  mov r11,r6
ram:0009f684  cmp r0,r6
ram:0009f686  be 0x0009f6c0
ram:0009f688  LAB_ram_0009f688: st.b r0,0x0[r6]
ram:0009f68c  mov 0x1,r17
ram:0009f68e  st.w r17,0x4[r6]
ram:0009f692  st.w r0,0x8[r6]
ram:0009f696  st.b r0,0xc[r6]
ram:0009f69a  mov 0x2,r16
ram:0009f69c  st.w r16,0x10[r6]
ram:0009f6a0  st.b r0,0x14[r6]
ram:0009f6a4  mov 0x1,r15
ram:0009f6a6  st.w r15,0x18[r6]
ram:0009f6aa  st.w r0,0x1c[r6]
ram:0009f6ae  st.b r0,0x20[r6]
ram:0009f6b2  mov 0x2,r14
ram:0009f6b4  st.w r14,0x24[r6]
ram:0009f6b8  st.b r0,0x29[r6]
ram:0009f6bc  st.b r0,0x2a[r6]
ram:0009f6c0  LAB_ram_0009f6c0: mov r6,r11
ram:0009f6c2  mov r11,r10
ram:0009f6c4  ld.w 0x0[sp],lp
ram:0009f6c8  add 0x4,sp
ram:0009f6ca  jmp [lp]
*/
