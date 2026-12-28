// FUN_ram_00040fe4 @ ram:00040fe4  (60 bytes)

void FUN_ram_00040fe4(void)

{
  undefined1 auStack_84 [128];
  
  FUN_ram_000413cc();
  DAT_ram_010089af = 0;
  eeprom_read(0x1a0,auStack_84,0x80);
  FUN_ram_0001b12a(0,0x80,auStack_84);
  return;
}


/* ---- disassembly ----
ram:00040fe4  addi -0x84,sp,sp
ram:00040fe8  st.w lp,0x80[sp]
ram:00040fec  jarl 0x000413cc,lp
ram:00040ff0  movhi 0x101,r0,r1
ram:00040ff4  st.b r0,-0x7651[r1]
ram:00040ff8  movea 0x1a0,r0,r6
ram:00040ffc  movea 0x0,sp,r7
ram:00041000  movea 0x80,r0,r8
ram:00041004  jarl 0x0006aab0,lp
ram:00041008  mov 0x0,r6
ram:0004100a  movea 0x80,r0,r7
ram:0004100e  movea 0x0,sp,r8
ram:00041012  jarl 0x0001b12a,lp
ram:00041016  ld.w 0x80[sp],lp
ram:0004101a  addi 0x84,sp,sp
ram:0004101e  jmp [lp]
*/
