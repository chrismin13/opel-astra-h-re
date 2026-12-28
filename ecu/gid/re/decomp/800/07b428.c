// FUN_ram_0007b428 @ ram:0007b428  (92 bytes)

void FUN_ram_0007b428(int *param_1)

{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0x1c))((int)*(short *)(*param_1 + 0x18) + (int)param_1);
  if ((uint)param_1[0x9fa] <= DAT_ram_01044de0) {
    uVar1 = FUN_ram_000732d2();
    FUN_ram_00090164(uVar1);
    param_1[0x9fa] = param_1[0x9fa] + 500;
  }
  return;
}


/* ---- disassembly ----
ram:0007b428  add -0x8,sp
ram:0007b42a  st.w lp,0x4[sp]
ram:0007b42e  st.w r29,0x0[sp]
ram:0007b432  mov r6,r29
ram:0007b434  ld.w 0x0[r29],r10
ram:0007b438  addi 0x18,r10,r10
ram:0007b43c  ld.h 0x0[r10],r16
ram:0007b440  mov r16,r17
ram:0007b442  add r29,r17
ram:0007b444  mov r17,r6
ram:0007b446  ld.w 0x4[r10],r15
ram:0007b44a  mov 0x7b452,lp
ram:0007b450  jmp [r15]
ram:0007b452  movhi 0x104,r0,r14
ram:0007b456  ld.w 0x4de0[r14],r14
ram:0007b45a  ld.w 0x27e8[r29],r13
ram:0007b45e  cmp r14,r13
ram:0007b460  bh 0x0007b478
ram:0007b462  jarl 0x000732d2,lp
ram:0007b466  mov r10,r6
ram:0007b468  jarl 0x00090164,lp
ram:0007b46c  ld.w 0x27e8[r29],r12
ram:0007b470  addi 0x1f4,r12,r12
ram:0007b474  st.w r12,0x27e8[r29]
ram:0007b478  LAB_ram_0007b478: ld.w 0x4[sp],lp
ram:0007b47c  ld.w 0x0[sp],r29
ram:0007b480  add 0x8,sp
ram:0007b482  jmp [lp]
*/
