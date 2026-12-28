// FUN_ram_000bc6f0 @ ram:000bc6f0  (68 bytes)

void FUN_ram_000bc6f0(short param_1)

{
  int iVar1;
  
  if ((param_1 != 0) || (DAT_ram_01045e18 != 0)) {
    iVar1 = FUN_ram_000bb8f4();
    if (*(short *)(iVar1 + 0x18) != 0) {
      iVar1 = FUN_ram_000bb8f4();
      (**(code **)(*(int *)(iVar1 + 8) + 8))();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000bc6f0  add -0x4,sp
ram:000bc6f2  st.w lp,0x0[sp]
ram:000bc6f6  shl 0x10,r6
ram:000bc6f8  sar 0x10,r6
ram:000bc6fa  bne 0x000bc708
ram:000bc6fc  movhi 0x104,r0,r6
ram:000bc700  ld.h 0x5e18[r6],r6
ram:000bc704  cmp r0,r6
ram:000bc706  be 0x000bc72c
ram:000bc708  LAB_ram_000bc708: jarl 0x000bb8f4,lp
ram:000bc70c  ld.h 0x18[r10],r6
ram:000bc710  cmp r0,r6
ram:000bc712  be 0x000bc72c
ram:000bc714  jarl 0x000bb8f4,lp
ram:000bc718  mov r10,r6
ram:000bc71a  ld.w 0x8[r6],r12
ram:000bc71e  movhi 0xc,r0,lp
ram:000bc722  ld.w 0x8[r12],r12
ram:000bc726  movea -0x38d4,lp,lp
ram:000bc72a  jmp [r12]
ram:000bc72c  LAB_ram_000bc72c: ld.w 0x0[sp],lp
ram:000bc730  add 0x4,sp
ram:000bc732  jmp [lp]
*/
