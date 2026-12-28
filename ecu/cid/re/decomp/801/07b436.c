// CTestPage_Refresh @ ram:0007b436  (268 bytes)

/* Fills the five lines, title and time */

void CTestPage_Refresh(int *param_1)

{
  (**(code **)(*param_1 + 0x7c))((int)*(short *)(*param_1 + 0x78) + (int)param_1);
  (**(code **)(*param_1 + 0x54))((int)*(short *)(*param_1 + 0x50) + (int)param_1,param_1 + 0x62);
  (**(code **)(*param_1 + 0x5c))((int)*(short *)(*param_1 + 0x58) + (int)param_1,param_1 + 0xa6);
  (**(code **)(*param_1 + 100))((int)*(short *)(*param_1 + 0x60) + (int)param_1,param_1 + 0xea);
  (**(code **)(*param_1 + 0x6c))((int)*(short *)(*param_1 + 0x68) + (int)param_1,param_1 + 0x12e);
  (**(code **)(*param_1 + 0x74))((int)*(short *)(*param_1 + 0x70) + (int)param_1,param_1 + 0x172);
  CTestPage_PrintTitle(param_1,param_1 + 0x1d9);
  CTestPage_PrintTime(param_1,param_1 + 0x25d);
  return;
}


/* ---- disassembly ----
ram:0007b436  add -0x8,sp
ram:0007b438  st.w lp,0x4[sp]
ram:0007b43c  st.w r29,0x0[sp]
ram:0007b440  mov r6,r29
ram:0007b442  ld.w 0x0[r29],r9
ram:0007b446  addi 0x78,r9,r9
ram:0007b44a  ld.h 0x0[r9],r16
ram:0007b44e  mov r16,r17
ram:0007b450  add r29,r17
ram:0007b452  mov r17,r6
ram:0007b454  ld.w 0x4[r9],r15
ram:0007b458  mov 0x7b460,lp
ram:0007b45e  jmp [r15]
ram:0007b460  ld.w 0x0[r29],r9
ram:0007b464  addi 0x50,r9,r9
ram:0007b468  ld.h 0x0[r9],r13
ram:0007b46c  mov r13,r14
ram:0007b46e  add r29,r14
ram:0007b470  mov r14,r6
ram:0007b472  movea 0x188,r29,r7
ram:0007b476  ld.w 0x4[r9],r12
ram:0007b47a  mov 0x7b482,lp
ram:0007b480  jmp [r12]
ram:0007b482  ld.w 0x0[r29],r9
ram:0007b486  addi 0x58,r9,r9
ram:0007b48a  ld.h 0x0[r9],r10
ram:0007b48e  mov r10,r11
ram:0007b490  add r29,r11
ram:0007b492  mov r11,r6
ram:0007b494  movea 0x188,r29,r16
ram:0007b498  addi 0x110,r16,r17
ram:0007b49c  mov r17,r7
ram:0007b49e  ld.w 0x4[r9],r15
ram:0007b4a2  mov 0x7b4aa,lp
ram:0007b4a8  jmp [r15]
ram:0007b4aa  ld.w 0x0[r29],r9
ram:0007b4ae  addi 0x60,r9,r9
ram:0007b4b2  ld.h 0x0[r9],r13
ram:0007b4b6  mov r13,r14
ram:0007b4b8  add r29,r14
ram:0007b4ba  mov r14,r6
ram:0007b4bc  movea 0x188,r29,r11
ram:0007b4c0  addi 0x220,r11,r12
ram:0007b4c4  mov r12,r7
ram:0007b4c6  ld.w 0x4[r9],r10
ram:0007b4ca  mov 0x7b4d2,lp
ram:0007b4d0  jmp [r10]
ram:0007b4d2  ld.w 0x0[r29],r9
ram:0007b4d6  addi 0x68,r9,r9
ram:0007b4da  ld.h 0x0[r9],r16
ram:0007b4de  mov r16,r17
ram:0007b4e0  add r29,r17
ram:0007b4e2  mov r17,r6
ram:0007b4e4  movea 0x188,r29,r14
ram:0007b4e8  addi 0x330,r14,r15
ram:0007b4ec  mov r15,r7
ram:0007b4ee  ld.w 0x4[r9],r13
ram:0007b4f2  mov 0x7b4fa,lp
ram:0007b4f8  jmp [r13]
ram:0007b4fa  ld.w 0x0[r29],r9
ram:0007b4fe  addi 0x70,r9,r9
ram:0007b502  ld.h 0x0[r9],r11
ram:0007b506  mov r11,r12
ram:0007b508  add r29,r12
ram:0007b50a  mov r12,r6
ram:0007b50c  movea 0x188,r29,r17
ram:0007b510  addi 0x440,r17,r10
ram:0007b514  mov r10,r7
ram:0007b516  ld.w 0x4[r9],r16
ram:0007b51a  mov 0x7b522,lp
ram:0007b520  jmp [r16]
ram:0007b522  mov r29,r6
ram:0007b524  movea 0x764,r29,r7
ram:0007b528  jarl 0x0007b3da,lp
ram:0007b52c  mov r29,r6
ram:0007b52e  movea 0x974,r29,r7
ram:0007b532  jarl 0x0007b34c,lp
ram:0007b536  ld.w 0x4[sp],lp
ram:0007b53a  ld.w 0x0[sp],r29
ram:0007b53e  add 0x8,sp
ram:0007b540  jmp [lp]
*/
