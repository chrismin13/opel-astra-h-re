// FUN_ram_000a732a @ ram:000a732a  (64 bytes)

void FUN_ram_000a732a(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0x19) {
    FUN_ram_000a7ac4(0);
  }
  else if (param_1 == 0x95) {
    FUN_ram_000a7ac4(1);
    uVar1 = FUN_ram_000089ea();
    FUN_ram_0003aa74(0x19,0x5f,uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000a732a  add -0x4,sp
ram:000a732c  st.w lp,0x0[sp]
ram:000a7330  mov r6,r10
ram:000a7332  movea 0x19,r0,r18
ram:000a7336  cmp r18,r10
ram:000a7338  be 0x000a735c
ram:000a733a  movea 0x95,r0,r18
ram:000a733e  cmp r18,r10
ram:000a7340  bne 0x000a7362
ram:000a7342  mov 0x1,r6
ram:000a7344  jarl 0x000a7ac4,lp
ram:000a7348  jarl 0x000089ea,lp
ram:000a734c  mov r10,r8
ram:000a734e  movea 0x19,r0,r6
ram:000a7352  movea 0x5f,r0,r7
ram:000a7356  jarl 0x0003aa74,lp
ram:000a735a  br 0x000a7362
ram:000a735c  LAB_ram_000a735c: mov 0x0,r6
ram:000a735e  jarl 0x000a7ac4,lp
ram:000a7362  LAB_ram_000a7362: ld.w 0x0[sp],lp
ram:000a7366  add 0x4,sp
ram:000a7368  jmp [lp]
*/
