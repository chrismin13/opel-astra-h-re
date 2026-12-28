// FUN_ram_00025d7c @ ram:00025d7c  (64 bytes)

void FUN_ram_00025d7c(void)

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
ram:00025d7c  addi -0x14,sp,sp
ram:00025d80  st.w lp,0x10[sp]
ram:00025d84  movea 0x800,r0,r17
ram:00025d88  st.h r17,0x8[sp]
ram:00025d8c  mov 0x8,r16
ram:00025d8e  st.w r16,0x4[sp]
ram:00025d92  st.w r0,0xc[sp]
ram:00025d96  movea 0x0,sp,r7
ram:00025d9a  movea 0xbf,r0,r6
ram:00025d9e  movea 0x10,r0,r8
ram:00025da2  jarl 0x0003a4e6,lp
ram:00025da6  movea 0x111,r0,r6
ram:00025daa  mov 0x0,r7
ram:00025dac  mov 0x0,r8
ram:00025dae  jarl 0x0003a638,lp
ram:00025db2  ld.w 0x10[sp],lp
ram:00025db6  addi 0x14,sp,sp
ram:00025dba  jmp [lp]
*/
