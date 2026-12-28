// CListItem_ctorA_copy_b @ ram:00062606  (50 bytes)

/* copy of CListItem_ctorA (4ff66), same code */

int CListItem_ctorA_copy_b(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0xd4), param_1 != 0)) {
    CTokenLine_ctor(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00062606  add -0x8,sp
ram:00062608  st.w lp,0x4[sp]
ram:0006260c  st.w r29,0x0[sp]
ram:00062610  mov r6,r29
ram:00062612  cmp r0,r29
ram:00062614  bne 0x00062624
ram:00062616  movea 0xd4,r0,r6
ram:0006261a  jarl 0x000b0a9c,lp
ram:0006261e  mov r10,r29
ram:00062620  cmp r0,r29
ram:00062622  be 0x0006262a
ram:00062624  LAB_ram_00062624: mov r29,r6
ram:00062626  jarl 0x000625c2,lp
ram:0006262a  LAB_ram_0006262a: mov r29,r10
ram:0006262c  ld.w 0x0[sp],r29
ram:00062630  ld.w 0x4[sp],lp
ram:00062634  add 0x8,sp
ram:00062636  jmp [lp]
*/
