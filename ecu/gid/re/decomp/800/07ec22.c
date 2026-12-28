// FUN_ram_0007ec22 @ ram:0007ec22  (34 bytes)

void FUN_ram_0007ec22(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007ec22  add -0x4,sp
ram:0007ec24  st.w lp,0x0[sp]
ram:0007ec28  mov r6,r10
ram:0007ec2a  cmp r0,r10
ram:0007ec2c  be 0x0007ec3c
ram:0007ec2e  andi 0x1,r7,r17
ram:0007ec32  cmp r0,r17
ram:0007ec34  be 0x0007ec3c
ram:0007ec36  mov r10,r6
ram:0007ec38  jarl 0x000b5428,lp
ram:0007ec3c  LAB_ram_0007ec3c: ld.w 0x0[sp],lp
ram:0007ec40  add 0x4,sp
ram:0007ec42  jmp [lp]
*/
