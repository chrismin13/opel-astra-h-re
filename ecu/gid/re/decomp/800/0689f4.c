// FUN_ram_000689f4 @ ram:000689f4  (52 bytes)

void FUN_ram_000689f4(undefined4 param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_ram_0006841a();
  if ((iVar1 != 0) && (bVar2 = param_2 == 0, param_2 = 0, bVar2)) {
    param_2 = 0xffffff;
  }
  thunk_FUN_ram_000b749c(param_2);
  return;
}


/* ---- disassembly ----
ram:000689f4  add -0x8,sp
ram:000689f6  st.w lp,0x4[sp]
ram:000689fa  st.w r29,0x0[sp]
ram:000689fe  mov r7,r29
ram:00068a00  jarl 0x0006841a,lp
ram:00068a04  cmp r0,r10
ram:00068a06  be 0x00068a16
ram:00068a08  mov 0x0,r6
ram:00068a0a  cmp r0,r29
ram:00068a0c  bne 0x00068a18
ram:00068a0e  mov 0xffffff,r6
ram:00068a14  br 0x00068a18
ram:00068a16  LAB_ram_00068a16: mov r29,r6
ram:00068a18  LAB_ram_00068a18: jarl 0x000b6526,lp
ram:00068a1c  ld.w 0x0[sp],r29
ram:00068a20  ld.w 0x4[sp],lp
ram:00068a24  add 0x8,sp
ram:00068a26  jmp [lp]
*/
