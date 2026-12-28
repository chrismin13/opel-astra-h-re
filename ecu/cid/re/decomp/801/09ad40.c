// CSetLanguageItem_dtor @ ram:0009ad40  (34 bytes)

/* Destructor */

void CSetLanguageItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0009ad40  add -0x4,sp
ram:0009ad42  st.w lp,0x0[sp]
ram:0009ad46  mov r6,r10
ram:0009ad48  cmp r0,r10
ram:0009ad4a  be 0x0009ad5a
ram:0009ad4c  andi 0x1,r7,r17
ram:0009ad50  cmp r0,r17
ram:0009ad52  be 0x0009ad5a
ram:0009ad54  mov r10,r6
ram:0009ad56  jarl 0x000b0c1e,lp
ram:0009ad5a  LAB_ram_0009ad5a: ld.w 0x0[sp],lp
ram:0009ad5e  add 0x4,sp
ram:0009ad60  jmp [lp]
*/
