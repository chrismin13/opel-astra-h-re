// FUN_ram_000bc454 @ ram:000bc454  (70 bytes)

void FUN_ram_000bc454(short param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (int)param_1;
  if (iVar2 != 0) {
    if (DAT_ram_01045e18 == iVar2) {
      FUN_ram_000bce0a();
    }
    iVar1 = FUN_ram_000bb8f4(iVar2);
    if (*(short *)(iVar1 + 0x18) != 0) {
      FUN_ram_000b966e();
    }
    FUN_ram_000bb7be(iVar2);
  }
  return;
}


/* ---- disassembly ----
ram:000bc454  add -0x8,sp
ram:000bc456  st.w lp,0x4[sp]
ram:000bc45a  st.w r29,0x0[sp]
ram:000bc45e  mov r6,r29
ram:000bc460  shl 0x10,r29
ram:000bc462  sar 0x10,r29
ram:000bc464  be 0x000bc48e
ram:000bc466  movhi 0x104,r0,r16
ram:000bc46a  ld.h 0x5e18[r16],r16
ram:000bc46e  cmp r29,r16
ram:000bc470  bne 0x000bc476
ram:000bc472  jarl 0x000bce0a,lp
ram:000bc476  LAB_ram_000bc476: mov r29,r6
ram:000bc478  jarl 0x000bb8f4,lp
ram:000bc47c  ld.h 0x18[r10],r6
ram:000bc480  cmp r0,r6
ram:000bc482  be 0x000bc488
ram:000bc484  jarl 0x000b966e,lp
ram:000bc488  LAB_ram_000bc488: mov r29,r6
ram:000bc48a  jarl 0x000bb7be,lp
ram:000bc48e  LAB_ram_000bc48e: ld.w 0x0[sp],r29
ram:000bc492  ld.w 0x4[sp],lp
ram:000bc496  add 0x8,sp
ram:000bc498  jmp [lp]
*/
