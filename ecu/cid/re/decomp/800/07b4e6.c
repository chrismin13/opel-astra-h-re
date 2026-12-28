// CTestPageHeater_IconDtor @ ram:0007b4e6  (34 bytes)

/* Destructor */

void CTestPageHeater_IconDtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007b4e6  add -0x4,sp
ram:0007b4e8  st.w lp,0x0[sp]
ram:0007b4ec  mov r6,r10
ram:0007b4ee  cmp r0,r10
ram:0007b4f0  be 0x0007b500
ram:0007b4f2  andi 0x1,r7,r17
ram:0007b4f6  cmp r0,r17
ram:0007b4f8  be 0x0007b500
ram:0007b4fa  mov r10,r6
ram:0007b4fc  jarl 0x000afd6e,lp
ram:0007b500  LAB_ram_0007b500: ld.w 0x0[sp],lp
ram:0007b504  add 0x4,sp
ram:0007b506  jmp [lp]
*/
