// FUN_ram_000b9e0e @ ram:000b9e0e  (66 bytes)

void FUN_ram_000b9e0e(short param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_000baa34();
  if (*(short *)(iVar1 + 0x16) != 0) {
    FUN_ram_000b9d9c((int)param_1);
    FUN_ram_000b8ade(iVar1);
    *(undefined2 *)(iVar1 + 0x16) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000b9e0e  add -0xc,sp
ram:000b9e10  st.w lp,0x8[sp]
ram:000b9e14  st.w r29,0x0[sp]
ram:000b9e18  st.w r28,0x4[sp]
ram:000b9e1c  shl 0x10,r6
ram:000b9e1e  sar 0x10,r6
ram:000b9e20  mov r6,r28
ram:000b9e22  jarl 0x000baa34,lp
ram:000b9e26  mov r10,r29
ram:000b9e28  ld.h 0x16[r29],r16
ram:000b9e2c  cmp r0,r16
ram:000b9e2e  be 0x000b9e40
ram:000b9e30  mov r28,r6
ram:000b9e32  jarl 0x000b9d9c,lp
ram:000b9e36  mov r29,r6
ram:000b9e38  jarl 0x000b8ade,lp
ram:000b9e3c  st.h r0,0x16[r29]
ram:000b9e40  LAB_ram_000b9e40: ld.w 0x4[sp],r28
ram:000b9e44  ld.w 0x0[sp],r29
ram:000b9e48  ld.w 0x8[sp],lp
ram:000b9e4c  add 0xc,sp
ram:000b9e4e  jmp [lp]
*/
