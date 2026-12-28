// CBcMenuItemBase_dtor @ ram:0007038c  (34 bytes)

/* Destructor */

void CBcMenuItemBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007038c  add -0x4,sp
ram:0007038e  st.w lp,0x0[sp]
ram:00070392  mov r6,r10
ram:00070394  cmp r0,r10
ram:00070396  be 0x000703a6
ram:00070398  andi 0x1,r7,r17
ram:0007039c  cmp r0,r17
ram:0007039e  be 0x000703a6
ram:000703a0  mov r10,r6
ram:000703a2  jarl 0x000b0c1e,lp
ram:000703a6  LAB_ram_000703a6: ld.w 0x0[sp],lp
ram:000703aa  add 0x4,sp
ram:000703ac  jmp [lp]
*/
