// FUN_ram_000b6484 @ ram:000b6484  (50 bytes)

int FUN_ram_000b6484(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = FUN_ram_000b646c();
  bVar2 = FUN_ram_000b6478(param_2);
  return (int)(char)(bVar2 | bVar1);
}


/* ---- disassembly ----
ram:000b6484  add -0xc,sp
ram:000b6486  st.w lp,0x8[sp]
ram:000b648a  st.w r29,0x0[sp]
ram:000b648e  st.w r28,0x4[sp]
ram:000b6492  mov r7,r28
ram:000b6494  jarl 0x000b646c,lp
ram:000b6498  mov r10,r29
ram:000b649a  mov r28,r6
ram:000b649c  jarl 0x000b6478,lp
ram:000b64a0  or r29,r10
ram:000b64a2  ld.w 0x0[sp],r29
ram:000b64a6  ld.w 0x8[sp],lp
ram:000b64aa  ld.w 0x4[sp],r28
ram:000b64ae  shl 0x18,r10
ram:000b64b0  sar 0x18,r10
ram:000b64b2  add 0xc,sp
ram:000b64b4  jmp [lp]
*/
