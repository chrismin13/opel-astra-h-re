// CCcMon_RemoteBattery_dtor @ ram:00082a02  (34 bytes)

/* Destructor */

void CCcMon_RemoteBattery_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00082a02  add -0x4,sp
ram:00082a04  st.w lp,0x0[sp]
ram:00082a08  mov r6,r10
ram:00082a0a  cmp r0,r10
ram:00082a0c  be 0x00082a1c
ram:00082a0e  andi 0x1,r7,r17
ram:00082a12  cmp r0,r17
ram:00082a14  be 0x00082a1c
ram:00082a16  mov r10,r6
ram:00082a18  jarl 0x000afd6e,lp
ram:00082a1c  LAB_ram_00082a1c: ld.w 0x0[sp],lp
ram:00082a20  add 0x4,sp
ram:00082a22  jmp [lp]
*/
