// FUN_ram_000684b8 @ ram:000684b8  (60 bytes)

char FUN_ram_000684b8(int param_1)

{
  int iVar1;
  char cVar2;
  
  cVar2 = *(char *)(param_1 + 0xc);
  if (((*(int *)(param_1 + 8) != 0) && (cVar2 = '\0', *(char *)(param_1 + 0xc) != '\0')) &&
     (iVar1 = FUN_ram_000684b8(), iVar1 != 0)) {
    cVar2 = '\x01';
  }
  return cVar2;
}


/* ---- disassembly ----
ram:000684b8  add -0x8,sp
ram:000684ba  st.w lp,0x4[sp]
ram:000684be  st.w r29,0x0[sp]
ram:000684c2  mov r6,r10
ram:000684c4  ld.w 0x8[r10],r6
ram:000684c8  ld.bu 0xc[r10],r16
ram:000684cc  cmp r0,r6
ram:000684ce  be 0x000684e4
ram:000684d0  mov 0x0,r29
ram:000684d2  cmp r0,r16
ram:000684d4  be 0x000684e0
ram:000684d6  jarl 0x000684b8,lp
ram:000684da  cmp r0,r10
ram:000684dc  be 0x000684e0
ram:000684de  mov 0x1,r29
ram:000684e0  LAB_ram_000684e0: mov r29,r16
ram:000684e2  zxb r16
ram:000684e4  LAB_ram_000684e4: ld.w 0x4[sp],lp
ram:000684e8  ld.w 0x0[sp],r29
ram:000684ec  mov r16,r10
ram:000684ee  zxb r10
ram:000684f0  add 0x8,sp
ram:000684f2  jmp [lp]
*/
