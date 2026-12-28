// FUN_ram_0001252a @ ram:0001252a  (88 bytes)

void FUN_ram_0001252a(void)

{
  if ((DAT_ram_01003114 & 0x80) != 0) {
    FUN_ram_00012850();
    DAT_ram_01003114 = DAT_ram_01003114 & 0x7f | 0x40;
  }
  if ((DAT_ram_01003114 & 0x40) != 0) {
    FUN_ram_00012b38();
    DAT_ram_01003114 = DAT_ram_01003114 & 0xbf;
  }
  if ((DAT_ram_01003111 & 0x40) != 0) {
    FUN_ram_00012c26();
    DAT_ram_01003111 = DAT_ram_01003111 & 0xbf;
  }
  return;
}


/* ---- disassembly ----
ram:0001252a  add -0x4,sp
ram:0001252c  st.w lp,0x0[sp]
ram:00012530  movhi 0x100,r0,r1
ram:00012534  tst1 0x7,0x3114[r1]
ram:00012538  be 0x0001254e
ram:0001253a  jarl 0x00012850,lp
ram:0001253e  movhi 0x100,r0,r1
ram:00012542  clr1 0x7,0x3114[r1]
ram:00012546  movhi 0x100,r0,r1
ram:0001254a  set1 0x6,0x3114[r1]
ram:0001254e  LAB_ram_0001254e: movhi 0x100,r0,r1
ram:00012552  tst1 0x6,0x3114[r1]
ram:00012556  be 0x00012564
ram:00012558  jarl 0x00012b38,lp
ram:0001255c  movhi 0x100,r0,r1
ram:00012560  clr1 0x6,0x3114[r1]
ram:00012564  LAB_ram_00012564: movhi 0x100,r0,r1
ram:00012568  tst1 0x6,0x3111[r1]
ram:0001256c  be 0x0001257a
ram:0001256e  jarl 0x00012c26,lp
ram:00012572  movhi 0x100,r0,r1
ram:00012576  clr1 0x6,0x3111[r1]
ram:0001257a  LAB_ram_0001257a: ld.w 0x0[sp],lp
ram:0001257e  add 0x4,sp
ram:00012580  jmp [lp]
*/
