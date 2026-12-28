// LanguageText_dtor @ ram:000a2986  (34 bytes)

/* Frees when bit 0 is set */

void LanguageText_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000a2986  add -0x4,sp
ram:000a2988  st.w lp,0x0[sp]
ram:000a298c  mov r6,r10
ram:000a298e  cmp r0,r10
ram:000a2990  be 0x000a29a0
ram:000a2992  andi 0x1,r7,r17
ram:000a2996  cmp r0,r17
ram:000a2998  be 0x000a29a0
ram:000a299a  mov r10,r6
ram:000a299c  jarl 0x000afd6e,lp
ram:000a29a0  LAB_ram_000a29a0: ld.w 0x0[sp],lp
ram:000a29a4  add 0x4,sp
ram:000a29a6  jmp [lp]
*/
