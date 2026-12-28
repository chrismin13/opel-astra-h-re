// CWodMenuBase_dtor @ ram:0008ce94  (34 bytes)

/* Destructor */

void CWodMenuBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008ce94  add -0x4,sp
ram:0008ce96  st.w lp,0x0[sp]
ram:0008ce9a  mov r6,r10
ram:0008ce9c  cmp r0,r10
ram:0008ce9e  be 0x0008ceae
ram:0008cea0  andi 0x1,r7,r17
ram:0008cea4  cmp r0,r17
ram:0008cea6  be 0x0008ceae
ram:0008cea8  mov r10,r6
ram:0008ceaa  jarl 0x000b0c1e,lp
ram:0008ceae  LAB_ram_0008ceae: ld.w 0x0[sp],lp
ram:0008ceb2  add 0x4,sp
ram:0008ceb4  jmp [lp]
*/
