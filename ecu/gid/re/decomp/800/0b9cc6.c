// FUN_ram_000b9cc6 @ ram:000b9cc6  (38 bytes)

undefined4 FUN_ram_000b9cc6(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  while (iVar1 = FUN_ram_000b9c4e(), iVar1 != 0) {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000b9cc6  add -0x8,sp
ram:000b9cc8  st.w lp,0x4[sp]
ram:000b9ccc  st.w r29,0x0[sp]
ram:000b9cd0  mov 0x0,r29
ram:000b9cd2  br 0x000b9cd6
ram:000b9cd4  LAB_ram_000b9cd4: mov 0x1,r29
ram:000b9cd6  LAB_ram_000b9cd6: jarl 0x000b9c4e,lp
ram:000b9cda  cmp r0,r10
ram:000b9cdc  bne 0x000b9cd4
ram:000b9cde  mov r29,r10
ram:000b9ce0  ld.w 0x0[sp],r29
ram:000b9ce4  ld.w 0x4[sp],lp
ram:000b9ce8  add 0x8,sp
ram:000b9cea  jmp [lp]
*/
