// FUN_ram_0003af98 @ ram:0003af98  (52 bytes)

void FUN_ram_0003af98(int param_1)

{
  FUN_ram_00008d16((param_1 * 1000 + 999U) / 1000);
  FUN_ram_000389bc();
  return;
}


/* ---- disassembly ----
ram:0003af98  add -0x4,sp
ram:0003af9a  st.w lp,0x0[sp]
ram:0003af9e  mov r6,r10
ram:0003afa0  movea 0x3e8,r0,r15
ram:0003afa4  mov r15,r16
ram:0003afa6  mulu r10,r16,r0
ram:0003afaa  mov r16,r17
ram:0003afac  addi 0x3e7,r17,r14
ram:0003afb0  mov r14,r13
ram:0003afb2  movea 0x3e8,r0,r12
ram:0003afb6  divu r12,r13,r0
ram:0003afba  mov r13,r6
ram:0003afbc  jarl 0x00008d16,lp
ram:0003afc0  jarl 0x000389bc,lp
ram:0003afc4  ld.w 0x0[sp],lp
ram:0003afc8  add 0x4,sp
ram:0003afca  jmp [lp]
*/
