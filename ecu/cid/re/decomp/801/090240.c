// CMainTone_dtor @ ram:00090240  (34 bytes)

/* Destructor */

void CMainTone_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00090240  add -0x4,sp
ram:00090242  st.w lp,0x0[sp]
ram:00090246  mov r6,r10
ram:00090248  cmp r0,r10
ram:0009024a  be 0x0009025a
ram:0009024c  andi 0x1,r7,r17
ram:00090250  cmp r0,r17
ram:00090252  be 0x0009025a
ram:00090254  mov r10,r6
ram:00090256  jarl 0x000b0c1e,lp
ram:0009025a  LAB_ram_0009025a: ld.w 0x0[sp],lp
ram:0009025e  add 0x4,sp
ram:00090260  jmp [lp]
*/
