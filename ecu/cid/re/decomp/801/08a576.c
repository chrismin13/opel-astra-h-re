// CWodMenuEntry_dtor @ ram:0008a576  (34 bytes)

/* Destructor */

void CWodMenuEntry_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008a576  add -0x4,sp
ram:0008a578  st.w lp,0x0[sp]
ram:0008a57c  mov r6,r10
ram:0008a57e  cmp r0,r10
ram:0008a580  be 0x0008a590
ram:0008a582  andi 0x1,r7,r17
ram:0008a586  cmp r0,r17
ram:0008a588  be 0x0008a590
ram:0008a58a  mov r10,r6
ram:0008a58c  jarl 0x000b0c1e,lp
ram:0008a590  LAB_ram_0008a590: ld.w 0x0[sp],lp
ram:0008a594  add 0x4,sp
ram:0008a596  jmp [lp]
*/
