// FUN_ram_00096ec6 @ ram:00096ec6  (86 bytes)

undefined4 * FUN_ram_00096ec6(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x20c), param_1 != (undefined4 *)0x0)) {
    FUN_ram_000955b0(param_1);
    *param_1 = &DAT_ram_000dada8;
    FUN_ram_000b5dd8(param_1 + 0x3b,0x12,0x10,FUN_ram_00096dfa);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00096ec6  add -0x8,sp
ram:00096ec8  st.w lp,0x4[sp]
ram:00096ecc  st.w r29,0x0[sp]
ram:00096ed0  mov r6,r29
ram:00096ed2  cmp r0,r29
ram:00096ed4  bne 0x00096ee6
ram:00096ed6  movea 0x20c,r0,r6
ram:00096eda  jarl 0x000b6166,lp
ram:00096ede  mov r10,r11
ram:00096ee0  mov r11,r29
ram:00096ee2  cmp r0,r29
ram:00096ee4  be 0x00096f0c
ram:00096ee6  LAB_ram_00096ee6: mov r29,r6
ram:00096ee8  jarl 0x000955b0,lp
ram:00096eec  mov 0xdada8,r17
ram:00096ef2  st.w r17,0x0[r29]
ram:00096ef6  movea 0xec,r29,r6
ram:00096efa  mov 0x96dfa,r9
ram:00096f00  movea 0x12,r0,r7
ram:00096f04  movea 0x10,r0,r8
ram:00096f08  jarl 0x000b5dd8,lp
ram:00096f0c  LAB_ram_00096f0c: mov r29,r11
ram:00096f0e  mov r11,r10
ram:00096f10  ld.w 0x4[sp],lp
ram:00096f14  ld.w 0x0[sp],r29
ram:00096f18  add 0x8,sp
ram:00096f1a  jmp [lp]
*/
