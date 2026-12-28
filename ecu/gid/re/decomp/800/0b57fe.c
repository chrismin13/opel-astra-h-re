// FUN_ram_000b57fe @ ram:000b57fe  (154 bytes)

void FUN_ram_000b57fe(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  short local_1c;
  short sStack_1a;
  short sStack_18;
  short sStack_16;
  
  param_1 = param_1 + DAT_ram_010454e0;
  sStack_16 = DAT_ram_010454b4 - 1;
  local_1c = (short)param_1 - sStack_16;
  param_3 = param_3 + DAT_ram_010454e0;
  sStack_18 = sStack_16 + (short)param_3;
  param_2 = param_2 + DAT_ram_010454e4;
  sStack_1a = (short)param_2 - sStack_16;
  param_4 = param_4 + DAT_ram_010454e4;
  sStack_16 = sStack_16 + (short)param_4;
  iVar1 = FUN_ram_000b960a(&local_1c);
  while (iVar1 != 0) {
    FUN_ram_000b579e(param_1,param_2,param_3,param_4);
    iVar1 = FUN_ram_000b95b0();
  }
  return;
}


/* ---- disassembly ----
ram:000b57fe  addi -0x1c,sp,sp
ram:000b5802  st.w lp,0x18[sp]
ram:000b5806  st.w r26,0x14[sp]
ram:000b580a  st.w r27,0x10[sp]
ram:000b580e  st.w r28,0xc[sp]
ram:000b5812  st.w r29,0x8[sp]
ram:000b5816  movhi 0x104,r0,r11
ram:000b581a  movea 0x54a0,r11,r11
ram:000b581e  ld.w 0x40[r11],r12
ram:000b5822  mov r6,r29
ram:000b5824  ld.b 0x14[r11],r17
ram:000b5828  mov r8,r27
ram:000b582a  add r12,r29
ram:000b582c  mov r29,r16
ram:000b582e  andi 0xff,r17,r17
ram:000b5832  addi -0x1,r17,r10
ram:000b5836  sub r10,r16
ram:000b5838  st.h r16,0x0[sp]
ram:000b583c  add r12,r27
ram:000b583e  mov r10,r15
ram:000b5840  ld.w 0x44[r11],r11
ram:000b5844  add r27,r15
ram:000b5846  st.h r15,0x4[sp]
ram:000b584a  mov r7,r28
ram:000b584c  add r11,r28
ram:000b584e  mov r28,r14
ram:000b5850  sub r10,r14
ram:000b5852  st.h r14,0x2[sp]
ram:000b5856  mov r9,r26
ram:000b5858  add r11,r26
ram:000b585a  add r26,r10
ram:000b585c  st.h r10,0x6[sp]
ram:000b5860  mov sp,r6
ram:000b5862  jarl 0x000b960a,lp
ram:000b5866  cmp r0,r10
ram:000b5868  be 0x000b587e
ram:000b586a  LAB_ram_000b586a: mov r29,r6
ram:000b586c  mov r28,r7
ram:000b586e  mov r27,r8
ram:000b5870  mov r26,r9
ram:000b5872  jarl 0x000b579e,lp
ram:000b5876  jarl 0x000b95b0,lp
ram:000b587a  cmp r0,r10
ram:000b587c  bne 0x000b586a
ram:000b587e  LAB_ram_000b587e: ld.w 0x14[sp],r26
ram:000b5882  ld.w 0x10[sp],r27
ram:000b5886  ld.w 0xc[sp],r28
ram:000b588a  ld.w 0x8[sp],r29
ram:000b588e  ld.w 0x18[sp],lp
ram:000b5892  addi 0x1c,sp,sp
ram:000b5896  jmp [lp]
*/
