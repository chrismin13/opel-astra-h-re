// CPanel_ctor_copy_f @ ram:000667b6  (84 bytes)

/* copy of CPanel_ctor (4f008), same code */

int CPanel_ctor_copy_f(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x68), param_1 != 0)) {
    CWnd_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cdbd8;
    uVar1 = 0;
    do {
      *(undefined4 *)(uVar1 * 4 + param_1 + 0x30) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 0xd);
    *(undefined2 *)(param_1 + 100) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000667b6  add -0x8,sp
ram:000667b8  st.w lp,0x4[sp]
ram:000667bc  st.w r29,0x0[sp]
ram:000667c0  mov r6,r29
ram:000667c2  cmp r0,r29
ram:000667c4  bne 0x000667d4
ram:000667c6  movea 0x68,r0,r6
ram:000667ca  jarl 0x000afbec,lp
ram:000667ce  mov r10,r29
ram:000667d0  cmp r0,r29
ram:000667d2  be 0x000667fc
ram:000667d4  LAB_ram_000667d4: mov r29,r6
ram:000667d6  jarl 0x00067a14,lp
ram:000667da  mov 0xcdbd8,r17
ram:000667e0  st.w r17,0x2c[r29]
ram:000667e4  mov 0x0,r10
ram:000667e6  LAB_ram_000667e6: mov r10,r16
ram:000667e8  shl 0x2,r16
ram:000667ea  add r29,r16
ram:000667ec  st.w r0,0x30[r16]
ram:000667f0  add 0x1,r10
ram:000667f2  zxb r10
ram:000667f4  cmp 0xd,r10
ram:000667f6  bc 0x000667e6
ram:000667f8  st.h r0,0x64[r29]
ram:000667fc  LAB_ram_000667fc: mov r29,r10
ram:000667fe  ld.w 0x0[sp],r29
ram:00066802  ld.w 0x4[sp],lp
ram:00066806  add 0x8,sp
ram:00066808  jmp [lp]
*/
