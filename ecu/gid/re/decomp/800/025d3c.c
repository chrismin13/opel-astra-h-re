// FUN_ram_00025d3c @ ram:00025d3c  (64 bytes)

void FUN_ram_00025d3c(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 0;
  cs_post_message(0xbf,auStack_14,0x10);
  FUN_ram_0003a638(0x111,0,0);
  return;
}


/* ---- disassembly ----
ram:00025d3c  addi -0x14,sp,sp
ram:00025d40  st.w lp,0x10[sp]
ram:00025d44  movea 0x800,r0,r17
ram:00025d48  st.h r17,0x8[sp]
ram:00025d4c  mov 0x8,r16
ram:00025d4e  st.w r16,0x4[sp]
ram:00025d52  st.w r0,0xc[sp]
ram:00025d56  movea 0x0,sp,r7
ram:00025d5a  movea 0xbf,r0,r6
ram:00025d5e  movea 0x10,r0,r8
ram:00025d62  jarl 0x0003a4e6,lp
ram:00025d66  movea 0x111,r0,r6
ram:00025d6a  mov 0x0,r7
ram:00025d6c  mov 0x0,r8
ram:00025d6e  jarl 0x0003a638,lp
ram:00025d72  ld.w 0x10[sp],lp
ram:00025d76  addi 0x14,sp,sp
ram:00025d7a  jmp [lp]
*/
