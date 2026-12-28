// FUN_ram_000bb830 @ ram:000bb830  (68 bytes)

void FUN_ram_000bb830(short param_1)

{
  int iVar1;
  
  if ((param_1 != 0) || (DAT_ram_010454ec != 0)) {
    iVar1 = FUN_ram_000baa34();
    if (*(short *)(iVar1 + 0x18) != 0) {
      iVar1 = FUN_ram_000baa34();
      (**(code **)(*(int *)(iVar1 + 8) + 8))();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000bb830  add -0x4,sp
ram:000bb832  st.w lp,0x0[sp]
ram:000bb836  shl 0x10,r6
ram:000bb838  sar 0x10,r6
ram:000bb83a  bne 0x000bb848
ram:000bb83c  movhi 0x104,r0,r6
ram:000bb840  ld.h 0x54ec[r6],r6
ram:000bb844  cmp r0,r6
ram:000bb846  be 0x000bb86c
ram:000bb848  LAB_ram_000bb848: jarl 0x000baa34,lp
ram:000bb84c  ld.h 0x18[r10],r6
ram:000bb850  cmp r0,r6
ram:000bb852  be 0x000bb86c
ram:000bb854  jarl 0x000baa34,lp
ram:000bb858  mov r10,r6
ram:000bb85a  ld.w 0x8[r6],r12
ram:000bb85e  movhi 0xc,r0,lp
ram:000bb862  ld.w 0x8[r12],r12
ram:000bb866  movea -0x4794,lp,lp
ram:000bb86a  jmp [r12]
ram:000bb86c  LAB_ram_000bb86c: ld.w 0x0[sp],lp
ram:000bb870  add 0x4,sp
ram:000bb872  jmp [lp]
*/
