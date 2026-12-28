// CFlag_dtor @ ram:00045f30  (34 bytes)

/* Frees the object */

void CFlag_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00045f30  add -0x4,sp
ram:00045f32  st.w lp,0x0[sp]
ram:00045f36  mov r6,r10
ram:00045f38  cmp r0,r10
ram:00045f3a  be 0x00045f4a
ram:00045f3c  andi 0x1,r7,r17
ram:00045f40  cmp r0,r17
ram:00045f42  be 0x00045f4a
ram:00045f44  mov r10,r6
ram:00045f46  jarl 0x000afd6e,lp
ram:00045f4a  LAB_ram_00045f4a: ld.w 0x0[sp],lp
ram:00045f4e  add 0x4,sp
ram:00045f50  jmp [lp]
*/
