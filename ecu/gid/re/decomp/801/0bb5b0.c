// FUN_ram_000bb5b0 @ ram:000bb5b0  (14 bytes)

undefined4 FUN_ram_000bb5b0(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_ram_01042308;
  DAT_ram_01042308 = 0;
  return uVar1;
}


/* ---- disassembly ----
ram:000bb5b0  movhi 0x104,r0,r1
ram:000bb5b4  ld.w 0x2308[r1],r10
ram:000bb5b8  st.w r0,0x2308[r1]
ram:000bb5bc  jmp [lp]
*/
