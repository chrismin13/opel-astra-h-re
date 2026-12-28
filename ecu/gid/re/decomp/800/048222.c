// FUN_ram_00048222 @ ram:00048222  (190 bytes)

uint FUN_ram_00048222(int param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  short sStack_12;
  
  param_2 = param_2 & 0xffff;
  iVar2 = FUN_ram_00047de6();
  sVar1 = *(short *)(iVar2 + 0x130);
  if ((int)sVar1 < (int)DAT_ram_01000300) {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = 1;
    uVar3 = FUN_ram_00047de6();
    FUN_ram_00043e1a(uVar3,&DAT_ram_01000300,2,(int)sVar1,&sStack_12);
    if (sStack_12 < 0x3e9) {
      if (sStack_12 < 0) {
        sStack_12 = 0;
      }
    }
    else {
      sStack_12 = 1000;
    }
    iVar2 = (int)sStack_12;
    param_2 = iVar2 * (uint)(iVar2 <= (int)param_2) + param_2 * (iVar2 > (int)param_2) & 0xffff;
  }
  return param_2;
}


/* ---- disassembly ----
ram:00048222  addi -0x18,sp,sp
ram:00048226  st.w lp,0x14[sp]
ram:0004822a  st.w r27,0x10[sp]
ram:0004822e  st.w r28,0xc[sp]
ram:00048232  st.w r29,0x8[sp]
ram:00048236  mov r6,r27
ram:00048238  mov r7,r29
ram:0004823a  zxh r29
ram:0004823c  jarl 0x00047de6,lp
ram:00048240  mov r10,r11
ram:00048242  movea 0x128,r11,r16
ram:00048246  addi 0x8,r16,r17
ram:0004824a  ld.h 0x0[r17],r15
ram:0004824e  mov r15,r14
ram:00048250  sxh r14
ram:00048252  mov r14,r11
ram:00048254  mov r11,r28
ram:00048256  mov r28,r13
ram:00048258  movhi 0x100,r0,r12
ram:0004825c  ld.h 0x300[r12],r12
ram:00048260  cmp r12,r13
ram:00048262  blt 0x000482bc
ram:00048264  mov 0x1,r11
ram:00048266  st.w r11,0x14[r27]
ram:0004826a  jarl 0x00047de6,lp
ram:0004826e  mov r10,r6
ram:00048270  mov r28,r10
ram:00048272  mov r10,r9
ram:00048274  movea 0x6,sp,r17
ram:00048278  st.w r17,0x0[sp]
ram:0004827c  mov 0x1000300,r7
ram:00048282  mov 0x2,r8
ram:00048284  jarl 0x00043e1a,lp
ram:00048288  ld.h 0x6[sp],r16
ram:0004828c  addi -0x3e8,r16,r0
ram:00048290  ble 0x0004829c
ram:00048292  movea 0x3e8,r0,r15
ram:00048296  st.h r15,0x6[sp]
ram:0004829a  br 0x000482a8
ram:0004829c  LAB_ram_0004829c: ld.h 0x6[sp],r14
ram:000482a0  cmp r0,r14
ram:000482a2  bge 0x000482a8
ram:000482a4  st.h r0,0x6[sp]
ram:000482a8  LAB_ram_000482a8: ld.h 0x6[sp],r13
ram:000482ac  mov r29,r12
ram:000482ae  cmp r13,r12
ram:000482b0  cmovge r13,r12,r11
ram:000482b4  mov r11,r10
ram:000482b6  zxh r10
ram:000482b8  mov r10,r11
ram:000482ba  br 0x000482c2
ram:000482bc  LAB_ram_000482bc: st.w r0,0x14[r27]
ram:000482c0  mov r29,r11
ram:000482c2  LAB_ram_000482c2: mov r11,r17
ram:000482c4  mov r17,r11
ram:000482c6  zxh r11
ram:000482c8  mov r11,r10
ram:000482ca  ld.w 0x14[sp],lp
ram:000482ce  ld.w 0x8[sp],r29
ram:000482d2  ld.w 0xc[sp],r28
ram:000482d6  ld.w 0x10[sp],r27
ram:000482da  addi 0x18,sp,sp
ram:000482de  jmp [lp]
*/
