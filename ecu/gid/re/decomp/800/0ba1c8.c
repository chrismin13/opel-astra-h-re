// FUN_ram_000ba1c8 @ ram:000ba1c8  (98 bytes)

void FUN_ram_000ba1c8(short param_1,int param_2)

{
  short sVar1;
  short *psVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_2 + 8);
  if (piVar3 != (int *)0x0) {
    psVar2 = (short *)FUN_ram_000baa34((int)param_1);
    sVar1 = psVar2[1];
    *piVar3 = *piVar3 - (int)*psVar2;
    piVar3[1] = piVar3[1] - (int)sVar1;
  }
  FUN_ram_000ba152((int)param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:000ba1c8  add -0x10,sp
ram:000ba1ca  st.w lp,0xc[sp]
ram:000ba1ce  st.w r28,0x4[sp]
ram:000ba1d2  st.w r29,0x0[sp]
ram:000ba1d6  st.w r27,0x8[sp]
ram:000ba1da  mov r7,r27
ram:000ba1dc  ld.w 0x8[r27],r29
ram:000ba1e0  mov r6,r28
ram:000ba1e2  shl 0x10,r28
ram:000ba1e4  sar 0x10,r28
ram:000ba1e6  cmp r0,r29
ram:000ba1e8  be 0x000ba20c
ram:000ba1ea  mov r28,r6
ram:000ba1ec  jarl 0x000baa34,lp
ram:000ba1f0  ld.w 0x0[r29],r15
ram:000ba1f4  ld.h 0x0[r10],r16
ram:000ba1f8  ld.h 0x2[r10],r14
ram:000ba1fc  ld.w 0x4[r29],r13
ram:000ba200  sub r16,r15
ram:000ba202  st.w r15,0x0[r29]
ram:000ba206  sub r14,r13
ram:000ba208  st.w r13,0x4[r29]
ram:000ba20c  LAB_ram_000ba20c: mov r28,r6
ram:000ba20e  mov r27,r7
ram:000ba210  jarl 0x000ba152,lp
ram:000ba214  ld.w 0x8[sp],r27
ram:000ba218  ld.w 0x4[sp],r28
ram:000ba21c  ld.w 0x0[sp],r29
ram:000ba220  ld.w 0xc[sp],lp
ram:000ba224  addi 0x10,sp,sp
ram:000ba228  jmp [lp]
*/
