// FUN_ram_0009e8a4 @ ram:0009e8a4  (94 bytes)

undefined1 * FUN_ram_0009e8a4(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)FUN_ram_000b52a6(0x2c), param_1 != (undefined1 *)0x0)) {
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
ram:0009e8a4  add -0x4,sp
ram:0009e8a6  st.w lp,0x0[sp]
ram:0009e8aa  cmp r0,r6
ram:0009e8ac  bne 0x0009e8be
ram:0009e8ae  movea 0x2c,r0,r6
ram:0009e8b2  jarl 0x000b52a6,lp
ram:0009e8b6  mov r10,r11
ram:0009e8b8  mov r11,r6
ram:0009e8ba  cmp r0,r6
ram:0009e8bc  be 0x0009e8f6
ram:0009e8be  LAB_ram_0009e8be: st.b r0,0x0[r6]
ram:0009e8c2  mov 0x1,r17
ram:0009e8c4  st.w r17,0x4[r6]
ram:0009e8c8  st.w r0,0x8[r6]
ram:0009e8cc  st.b r0,0xc[r6]
ram:0009e8d0  mov 0x2,r16
ram:0009e8d2  st.w r16,0x10[r6]
ram:0009e8d6  st.b r0,0x14[r6]
ram:0009e8da  mov 0x1,r15
ram:0009e8dc  st.w r15,0x18[r6]
ram:0009e8e0  st.w r0,0x1c[r6]
ram:0009e8e4  st.b r0,0x20[r6]
ram:0009e8e8  mov 0x2,r14
ram:0009e8ea  st.w r14,0x24[r6]
ram:0009e8ee  st.b r0,0x29[r6]
ram:0009e8f2  st.b r0,0x2a[r6]
ram:0009e8f6  LAB_ram_0009e8f6: mov r6,r11
ram:0009e8f8  mov r11,r10
ram:0009e8fa  ld.w 0x0[sp],lp
ram:0009e8fe  add 0x4,sp
ram:0009e900  jmp [lp]
*/
