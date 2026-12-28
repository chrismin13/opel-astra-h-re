// FUN_ram_0008e65c @ ram:0008e65c  (34 bytes)

void FUN_ram_0008e65c(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008e65c  add -0x4,sp
ram:0008e65e  st.w lp,0x0[sp]
ram:0008e662  mov r6,r10
ram:0008e664  cmp r0,r10
ram:0008e666  be 0x0008e676
ram:0008e668  andi 0x1,r7,r17
ram:0008e66c  cmp r0,r17
ram:0008e66e  be 0x0008e676
ram:0008e670  mov r10,r6
ram:0008e672  jarl 0x000b5428,lp
ram:0008e676  LAB_ram_0008e676: ld.w 0x0[sp],lp
ram:0008e67a  add 0x4,sp
ram:0008e67c  jmp [lp]
*/
