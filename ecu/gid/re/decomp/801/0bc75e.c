// FUN_ram_000bc75e @ ram:000bc75e  (58 bytes)

void FUN_ram_000bc75e(short param_1,int param_2)

{
  int iVar1;
  
  if (((param_1 != 0) || (DAT_ram_01045e18 != 0)) &&
     (iVar1 = FUN_ram_000bb8f4(), param_2 < *(short *)(iVar1 + 6))) {
    *(short *)(iVar1 + 6) = (short)param_2;
  }
  return;
}


/* ---- disassembly ----
ram:000bc75e  add -0x8,sp
ram:000bc760  st.w lp,0x4[sp]
ram:000bc764  st.w r29,0x0[sp]
ram:000bc768  shl 0x10,r6
ram:000bc76a  sar 0x10,r6
ram:000bc76c  mov r7,r29
ram:000bc76e  bne 0x000bc77c
ram:000bc770  movhi 0x104,r0,r6
ram:000bc774  ld.h 0x5e18[r6],r6
ram:000bc778  cmp r0,r6
ram:000bc77a  be 0x000bc78c
ram:000bc77c  LAB_ram_000bc77c: jarl 0x000bb8f4,lp
ram:000bc780  ld.h 0x6[r10],r14
ram:000bc784  cmp r14,r29
ram:000bc786  bge 0x000bc78c
ram:000bc788  st.h r29,0x6[r10]
ram:000bc78c  LAB_ram_000bc78c: ld.w 0x0[sp],r29
ram:000bc790  ld.w 0x4[sp],lp
ram:000bc794  add 0x8,sp
ram:000bc796  jmp [lp]
*/
