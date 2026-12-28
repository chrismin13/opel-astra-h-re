// FUN_ram_000bab86 @ ram:000bab86  (38 bytes)

undefined4 FUN_ram_000bab86(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  while (iVar1 = FUN_ram_000bab0e(), iVar1 != 0) {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000bab86  add -0x8,sp
ram:000bab88  st.w lp,0x4[sp]
ram:000bab8c  st.w r29,0x0[sp]
ram:000bab90  mov 0x0,r29
ram:000bab92  br 0x000bab96
ram:000bab94  LAB_ram_000bab94: mov 0x1,r29
ram:000bab96  LAB_ram_000bab96: jarl 0x000bab0e,lp
ram:000bab9a  cmp r0,r10
ram:000bab9c  bne 0x000bab94
ram:000bab9e  mov r29,r10
ram:000baba0  ld.w 0x0[sp],r29
ram:000baba4  ld.w 0x4[sp],lp
ram:000baba8  add 0x8,sp
ram:000babaa  jmp [lp]
*/
