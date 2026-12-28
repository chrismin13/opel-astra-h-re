// FUN_ram_000509e4 @ ram:000509e4  (54 bytes)

void FUN_ram_000509e4(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_0005e3b0(param_1,2), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000509e4  add -0xc,sp
ram:000509e6  st.w lp,0x8[sp]
ram:000509ea  st.w r28,0x4[sp]
ram:000509ee  st.w r29,0x0[sp]
ram:000509f2  mov r6,r29
ram:000509f4  mov r7,r28
ram:000509f6  cmp r0,r29
ram:000509f8  be 0x00050a0a
ram:000509fa  mov 0x2,r7
ram:000509fc  jarl 0x0005e3b0,lp
ram:00050a00  shr 0x1,r28
ram:00050a02  bnc 0x00050a0a
ram:00050a04  mov r29,r6
ram:00050a06  jarl 0x000b62e8,lp
ram:00050a0a  LAB_ram_00050a0a: ld.w 0x4[sp],r28
ram:00050a0e  ld.w 0x0[sp],r29
ram:00050a12  ld.w 0x8[sp],lp
ram:00050a16  add 0xc,sp
ram:00050a18  jmp [lp]
*/
