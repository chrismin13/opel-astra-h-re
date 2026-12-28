// FUN_ram_0008e6a0 @ ram:0008e6a0  (34 bytes)

void FUN_ram_0008e6a0(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008e6a0  add -0x4,sp
ram:0008e6a2  st.w lp,0x0[sp]
ram:0008e6a6  mov r6,r10
ram:0008e6a8  cmp r0,r10
ram:0008e6aa  be 0x0008e6ba
ram:0008e6ac  andi 0x1,r7,r17
ram:0008e6b0  cmp r0,r17
ram:0008e6b2  be 0x0008e6ba
ram:0008e6b4  mov r10,r6
ram:0008e6b6  jarl 0x000b62e8,lp
ram:0008e6ba  LAB_ram_0008e6ba: ld.w 0x0[sp],lp
ram:0008e6be  add 0x4,sp
ram:0008e6c0  jmp [lp]
*/
