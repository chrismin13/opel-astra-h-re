// FUN_ram_00009792 @ ram:00009792  (48 bytes)

void FUN_ram_00009792(void)

{
  undefined1 auStack_10 [12];
  
  FUN_ram_000a9914();
  FUN_ram_0001b196();
  FUN_ram_0001e892();
  FUN_ram_00040fe4();
  FUN_ram_0003be68();
  FUN_ram_000b54dc();
  FUN_ram_0004145e(auStack_10);
  return;
}


/* ---- disassembly ----
ram:00009792  add -0x10,sp
ram:00009794  st.w lp,0xc[sp]
ram:00009798  jarl 0x000a9914,lp
ram:0000979c  jarl 0x0001b196,lp
ram:000097a0  jarl 0x0001e892,lp
ram:000097a4  jarl 0x00040fe4,lp
ram:000097a8  jarl 0x0003be68,lp
ram:000097ac  jarl 0x000b54dc,lp
ram:000097b0  movea 0x0,sp,r6
ram:000097b4  jarl 0x0004145e,lp
ram:000097b8  ld.w 0xc[sp],lp
ram:000097bc  addi 0x10,sp,sp
ram:000097c0  jmp [lp]
*/
