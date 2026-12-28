// FUN_ram_0007ec14 @ ram:0007ec14  (34 bytes)

void FUN_ram_0007ec14(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007ec14  add -0x4,sp
ram:0007ec16  st.w lp,0x0[sp]
ram:0007ec1a  mov r6,r10
ram:0007ec1c  cmp r0,r10
ram:0007ec1e  be 0x0007ec2e
ram:0007ec20  andi 0x1,r7,r17
ram:0007ec24  cmp r0,r17
ram:0007ec26  be 0x0007ec2e
ram:0007ec28  mov r10,r6
ram:0007ec2a  jarl 0x000b62e8,lp
ram:0007ec2e  LAB_ram_0007ec2e: ld.w 0x0[sp],lp
ram:0007ec32  add 0x4,sp
ram:0007ec34  jmp [lp]
*/
