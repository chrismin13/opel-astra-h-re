// FUN_ram_000b7a1e @ ram:000b7a1e  (48 bytes)

void FUN_ram_000b7a1e(void)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = FUN_ram_000b74c8(uVar2 & 0xff);
    FUN_ram_000b45d2(uVar2 & 0xff,uVar1);
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 2);
  return;
}


/* ---- disassembly ----
ram:000b7a1e  add -0x8,sp
ram:000b7a20  st.w lp,0x4[sp]
ram:000b7a24  st.w r29,0x0[sp]
ram:000b7a28  mov 0x0,r29
ram:000b7a2a  LAB_ram_000b7a2a: andi 0xff,r29,r6
ram:000b7a2e  jarl 0x000b74c8,lp
ram:000b7a32  andi 0xff,r29,r6
ram:000b7a36  mov r10,r7
ram:000b7a38  jarl 0x000b45d2,lp
ram:000b7a3c  add 0x1,r29
ram:000b7a3e  cmp 0x2,r29
ram:000b7a40  blt 0x000b7a2a
ram:000b7a42  ld.w 0x0[sp],r29
ram:000b7a46  ld.w 0x4[sp],lp
ram:000b7a4a  add 0x8,sp
ram:000b7a4c  jmp [lp]
*/
