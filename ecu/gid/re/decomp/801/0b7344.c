// FUN_ram_000b7344 @ ram:000b7344  (50 bytes)

int FUN_ram_000b7344(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = FUN_ram_000b732c();
  bVar2 = FUN_ram_000b7338(param_2);
  return (int)(char)(bVar2 | bVar1);
}


/* ---- disassembly ----
ram:000b7344  add -0xc,sp
ram:000b7346  st.w lp,0x8[sp]
ram:000b734a  st.w r29,0x0[sp]
ram:000b734e  st.w r28,0x4[sp]
ram:000b7352  mov r7,r28
ram:000b7354  jarl 0x000b732c,lp
ram:000b7358  mov r10,r29
ram:000b735a  mov r28,r6
ram:000b735c  jarl 0x000b7338,lp
ram:000b7360  or r29,r10
ram:000b7362  ld.w 0x0[sp],r29
ram:000b7366  ld.w 0x8[sp],lp
ram:000b736a  ld.w 0x4[sp],r28
ram:000b736e  shl 0x18,r10
ram:000b7370  sar 0x18,r10
ram:000b7372  add 0xc,sp
ram:000b7374  jmp [lp]
*/
