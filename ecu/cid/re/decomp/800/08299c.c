// CCcMon_BrakeLightSwitch_dtor @ ram:0008299c  (34 bytes)

/* Destructor */

void CCcMon_BrakeLightSwitch_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008299c  add -0x4,sp
ram:0008299e  st.w lp,0x0[sp]
ram:000829a2  mov r6,r10
ram:000829a4  cmp r0,r10
ram:000829a6  be 0x000829b6
ram:000829a8  andi 0x1,r7,r17
ram:000829ac  cmp r0,r17
ram:000829ae  be 0x000829b6
ram:000829b0  mov r10,r6
ram:000829b2  jarl 0x000afd6e,lp
ram:000829b6  LAB_ram_000829b6: ld.w 0x0[sp],lp
ram:000829ba  add 0x4,sp
ram:000829bc  jmp [lp]
*/
