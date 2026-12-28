// CBcResetItemBase_dtor @ ram:00077a20  (34 bytes)

/* Destructor */

void CBcResetItemBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00077a20  add -0x4,sp
ram:00077a22  st.w lp,0x0[sp]
ram:00077a26  mov r6,r10
ram:00077a28  cmp r0,r10
ram:00077a2a  be 0x00077a3a
ram:00077a2c  andi 0x1,r7,r17
ram:00077a30  cmp r0,r17
ram:00077a32  be 0x00077a3a
ram:00077a34  mov r10,r6
ram:00077a36  jarl 0x000afd6e,lp
ram:00077a3a  LAB_ram_00077a3a: ld.w 0x0[sp],lp
ram:00077a3e  add 0x4,sp
ram:00077a40  jmp [lp]
*/
