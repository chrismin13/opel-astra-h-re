// FUN_ram_00018daa @ ram:00018daa  (82 bytes)

void FUN_ram_00018daa(void)

{
  FUN_ram_0000a558();
  DAT_ram_01045a23 = DAT_ram_01045a23 | 0xe0;
  DAT_ram_01045a24 = DAT_ram_01045a24 | 1;
  DAT_ram_01045044 = DAT_ram_01045044 & 0x7d;
  FUN_ram_0000a526();
  FUN_ram_0002623a();
  return;
}


/* ---- disassembly ----
ram:00018daa  add -0x4,sp
ram:00018dac  st.w lp,0x0[sp]
ram:00018db0  jarl 0x0000a558,lp
ram:00018db4  mov 0x1045a0f,r16
ram:00018dba  addi 0x14,r16,r17
ram:00018dbe  ld.bu 0x0[r17],r15
ram:00018dc2  ori 0xe0,r15,r15
ram:00018dc6  st.b r15,0x0[r17]
ram:00018dca  mov 0x1045a0f,r13
ram:00018dd0  addi 0x15,r13,r14
ram:00018dd4  mov r14,r12
ram:00018dd6  set1 0x0,0x0[r12]
ram:00018dda  mov 0x1045044,r11
ram:00018de0  ld.bu 0x0[r11],r10
ram:00018de4  andi 0x7d,r10,r10
ram:00018de8  st.b r10,0x0[r11]
ram:00018dec  jarl 0x0000a526,lp
ram:00018df0  jarl 0x0002623a,lp
ram:00018df4  ld.w 0x0[sp],lp
ram:00018df8  add 0x4,sp
ram:00018dfa  jmp [lp]
*/
