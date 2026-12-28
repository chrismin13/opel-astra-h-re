// CBcScreenIcon_dtor @ ram:00079bf2  (34 bytes)

/* Destructor */

void CBcScreenIcon_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00079bf2  add -0x4,sp
ram:00079bf4  st.w lp,0x0[sp]
ram:00079bf8  mov r6,r10
ram:00079bfa  cmp r0,r10
ram:00079bfc  be 0x00079c0c
ram:00079bfe  andi 0x1,r7,r17
ram:00079c02  cmp r0,r17
ram:00079c04  be 0x00079c0c
ram:00079c06  mov r10,r6
ram:00079c08  jarl 0x000b0c1e,lp
ram:00079c0c  LAB_ram_00079c0c: ld.w 0x0[sp],lp
ram:00079c10  add 0x4,sp
ram:00079c12  jmp [lp]
*/
