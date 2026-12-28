// CCcMon_CoolantLevel_dtor @ ram:00082a26  (34 bytes)

/* Destructor */

void CCcMon_CoolantLevel_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00082a26  add -0x4,sp
ram:00082a28  st.w lp,0x0[sp]
ram:00082a2c  mov r6,r10
ram:00082a2e  cmp r0,r10
ram:00082a30  be 0x00082a40
ram:00082a32  andi 0x1,r7,r17
ram:00082a36  cmp r0,r17
ram:00082a38  be 0x00082a40
ram:00082a3a  mov r10,r6
ram:00082a3c  jarl 0x000afd6e,lp
ram:00082a40  LAB_ram_00082a40: ld.w 0x0[sp],lp
ram:00082a44  add 0x4,sp
ram:00082a46  jmp [lp]
*/
