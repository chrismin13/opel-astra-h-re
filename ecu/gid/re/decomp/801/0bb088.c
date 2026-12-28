// FUN_ram_000bb088 @ ram:000bb088  (98 bytes)

void FUN_ram_000bb088(short param_1,int param_2)

{
  short sVar1;
  short *psVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_2 + 8);
  if (piVar3 != (int *)0x0) {
    psVar2 = (short *)FUN_ram_000bb8f4((int)param_1);
    sVar1 = psVar2[1];
    *piVar3 = *piVar3 - (int)*psVar2;
    piVar3[1] = piVar3[1] - (int)sVar1;
  }
  FUN_ram_000bb012((int)param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:000bb088  add -0x10,sp
ram:000bb08a  st.w lp,0xc[sp]
ram:000bb08e  st.w r28,0x4[sp]
ram:000bb092  st.w r29,0x0[sp]
ram:000bb096  st.w r27,0x8[sp]
ram:000bb09a  mov r7,r27
ram:000bb09c  ld.w 0x8[r27],r29
ram:000bb0a0  mov r6,r28
ram:000bb0a2  shl 0x10,r28
ram:000bb0a4  sar 0x10,r28
ram:000bb0a6  cmp r0,r29
ram:000bb0a8  be 0x000bb0cc
ram:000bb0aa  mov r28,r6
ram:000bb0ac  jarl 0x000bb8f4,lp
ram:000bb0b0  ld.w 0x0[r29],r15
ram:000bb0b4  ld.h 0x0[r10],r16
ram:000bb0b8  ld.h 0x2[r10],r14
ram:000bb0bc  ld.w 0x4[r29],r13
ram:000bb0c0  sub r16,r15
ram:000bb0c2  st.w r15,0x0[r29]
ram:000bb0c6  sub r14,r13
ram:000bb0c8  st.w r13,0x4[r29]
ram:000bb0cc  LAB_ram_000bb0cc: mov r28,r6
ram:000bb0ce  mov r27,r7
ram:000bb0d0  jarl 0x000bb012,lp
ram:000bb0d4  ld.w 0x8[sp],r27
ram:000bb0d8  ld.w 0x4[sp],r28
ram:000bb0dc  ld.w 0x0[sp],r29
ram:000bb0e0  ld.w 0xc[sp],lp
ram:000bb0e4  addi 0x10,sp,sp
ram:000bb0e8  jmp [lp]
*/
