// FUN_ram_00041228 @ ram:00041228  (60 bytes)

void FUN_ram_00041228(void)

{
  undefined1 auStack_88 [132];
  
  FUN_ram_00041620();
  DAT_ram_010089ab = 0;
  eeprom_read(0x1a0,auStack_88,0x84);
  FUN_ram_0001b12a(0,0x84,auStack_88);
  return;
}


/* ---- disassembly ----
ram:00041228  addi -0x88,sp,sp
ram:0004122c  st.w lp,0x84[sp]
ram:00041230  jarl 0x00041620,lp
ram:00041234  movhi 0x101,r0,r1
ram:00041238  st.b r0,-0x7655[r1]
ram:0004123c  movea 0x1a0,r0,r6
ram:00041240  movea 0x0,sp,r7
ram:00041244  movea 0x84,r0,r8
ram:00041248  jarl 0x0006aa30,lp
ram:0004124c  mov 0x0,r6
ram:0004124e  movea 0x84,r0,r7
ram:00041252  movea 0x0,sp,r8
ram:00041256  jarl 0x0001b12a,lp
ram:0004125a  ld.w 0x84[sp],lp
ram:0004125e  addi 0x88,sp,sp
ram:00041262  jmp [lp]
*/
