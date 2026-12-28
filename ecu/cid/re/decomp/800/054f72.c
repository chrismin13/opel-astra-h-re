// CListBase_dtor @ ram:00054f72  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CListBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00054f72  add -0xc,sp
ram:00054f74  st.w lp,0x8[sp]
ram:00054f78  st.w r28,0x4[sp]
ram:00054f7c  st.w r29,0x0[sp]
ram:00054f80  mov r6,r29
ram:00054f82  mov r7,r28
ram:00054f84  cmp r0,r29
ram:00054f86  be 0x00054f98
ram:00054f88  mov 0x0,r7
ram:00054f8a  jarl 0x000679d6,lp
ram:00054f8e  shr 0x1,r28
ram:00054f90  bnc 0x00054f98
ram:00054f92  mov r29,r6
ram:00054f94  jarl 0x000afd6e,lp
ram:00054f98  LAB_ram_00054f98: ld.w 0x4[sp],r28
ram:00054f9c  ld.w 0x0[sp],r29
ram:00054fa0  ld.w 0x8[sp],lp
ram:00054fa4  add 0xc,sp
ram:00054fa6  jmp [lp]
*/
