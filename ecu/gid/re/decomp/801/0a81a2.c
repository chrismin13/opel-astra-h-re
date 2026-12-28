// FUN_ram_000a81a2 @ ram:000a81a2  (64 bytes)

void FUN_ram_000a81a2(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0x19) {
    FUN_ram_000a893c(0);
  }
  else if (param_1 == 0x95) {
    FUN_ram_000a893c(1);
    uVar1 = FUN_ram_000089ea();
    FUN_ram_0003a7de(0x19,0x5f,uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000a81a2  add -0x4,sp
ram:000a81a4  st.w lp,0x0[sp]
ram:000a81a8  mov r6,r10
ram:000a81aa  movea 0x19,r0,r18
ram:000a81ae  cmp r18,r10
ram:000a81b0  be 0x000a81d4
ram:000a81b2  movea 0x95,r0,r18
ram:000a81b6  cmp r18,r10
ram:000a81b8  bne 0x000a81da
ram:000a81ba  mov 0x1,r6
ram:000a81bc  jarl 0x000a893c,lp
ram:000a81c0  jarl 0x000089ea,lp
ram:000a81c4  mov r10,r8
ram:000a81c6  movea 0x19,r0,r6
ram:000a81ca  movea 0x5f,r0,r7
ram:000a81ce  jarl 0x0003a7de,lp
ram:000a81d2  br 0x000a81da
ram:000a81d4  LAB_ram_000a81d4: mov 0x0,r6
ram:000a81d6  jarl 0x000a893c,lp
ram:000a81da  LAB_ram_000a81da: ld.w 0x0[sp],lp
ram:000a81de  add 0x4,sp
ram:000a81e0  jmp [lp]
*/
