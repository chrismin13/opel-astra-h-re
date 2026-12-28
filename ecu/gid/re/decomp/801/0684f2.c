// FUN_ram_000684f2 @ ram:000684f2  (60 bytes)

char FUN_ram_000684f2(int param_1)

{
  int iVar1;
  char cVar2;
  
  cVar2 = *(char *)(param_1 + 0xc);
  if (((*(int *)(param_1 + 8) != 0) && (cVar2 = '\0', *(char *)(param_1 + 0xc) != '\0')) &&
     (iVar1 = FUN_ram_000684f2(), iVar1 != 0)) {
    cVar2 = '\x01';
  }
  return cVar2;
}


/* ---- disassembly ----
ram:000684f2  add -0x8,sp
ram:000684f4  st.w lp,0x4[sp]
ram:000684f8  st.w r29,0x0[sp]
ram:000684fc  mov r6,r10
ram:000684fe  ld.w 0x8[r10],r6
ram:00068502  ld.bu 0xc[r10],r16
ram:00068506  cmp r0,r6
ram:00068508  be 0x0006851e
ram:0006850a  mov 0x0,r29
ram:0006850c  cmp r0,r16
ram:0006850e  be 0x0006851a
ram:00068510  jarl 0x000684f2,lp
ram:00068514  cmp r0,r10
ram:00068516  be 0x0006851a
ram:00068518  mov 0x1,r29
ram:0006851a  LAB_ram_0006851a: mov r29,r16
ram:0006851c  zxb r16
ram:0006851e  LAB_ram_0006851e: ld.w 0x4[sp],lp
ram:00068522  ld.w 0x0[sp],r29
ram:00068526  mov r16,r10
ram:00068528  zxb r10
ram:0006852a  add 0x8,sp
ram:0006852c  jmp [lp]
*/
