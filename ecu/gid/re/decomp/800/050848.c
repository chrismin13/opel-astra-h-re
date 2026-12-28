// FUN_ram_00050848 @ ram:00050848  (54 bytes)

void FUN_ram_00050848(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_00067dfe(param_1,2), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00050848  add -0xc,sp
ram:0005084a  st.w lp,0x8[sp]
ram:0005084e  st.w r28,0x4[sp]
ram:00050852  st.w r29,0x0[sp]
ram:00050856  mov r6,r29
ram:00050858  mov r7,r28
ram:0005085a  cmp r0,r29
ram:0005085c  be 0x0005086e
ram:0005085e  mov 0x2,r7
ram:00050860  jarl 0x00067dfe,lp
ram:00050864  shr 0x1,r28
ram:00050866  bnc 0x0005086e
ram:00050868  mov r29,r6
ram:0005086a  jarl 0x000b5428,lp
ram:0005086e  LAB_ram_0005086e: ld.w 0x4[sp],r28
ram:00050872  ld.w 0x0[sp],r29
ram:00050876  ld.w 0x8[sp],lp
ram:0005087a  add 0xc,sp
ram:0005087c  jmp [lp]
*/
