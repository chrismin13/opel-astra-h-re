// FUN_ram_000b64cc @ ram:000b64cc  (22 bytes)

int FUN_ram_000b64cc(void)

{
  char cVar1;
  
  cVar1 = FUN_ram_000b6478();
  return (int)cVar1;
}


/* ---- disassembly ----
ram:000b64cc  add -0x4,sp
ram:000b64ce  st.w lp,0x0[sp]
ram:000b64d2  jarl 0x000b6478,lp
ram:000b64d6  ld.w 0x0[sp],lp
ram:000b64da  shl 0x18,r10
ram:000b64dc  sar 0x18,r10
ram:000b64de  add 0x4,sp
ram:000b64e0  jmp [lp]
*/
