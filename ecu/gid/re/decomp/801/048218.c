// FUN_ram_00048218 @ ram:00048218  (190 bytes)

uint FUN_ram_00048218(int param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  short sStack_12;
  
  param_2 = param_2 & 0xffff;
  iVar2 = FUN_ram_00047cee();
  sVar1 = *(short *)(iVar2 + 0x134);
  if ((int)sVar1 < (int)DAT_ram_01000304) {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = 1;
    uVar3 = FUN_ram_00047cee();
    FUN_ram_00043cca(uVar3,&DAT_ram_01000304,2,(int)sVar1,&sStack_12);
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
ram:00048218  addi -0x18,sp,sp
ram:0004821c  st.w lp,0x14[sp]
ram:00048220  st.w r27,0x10[sp]
ram:00048224  st.w r28,0xc[sp]
ram:00048228  st.w r29,0x8[sp]
ram:0004822c  mov r6,r27
ram:0004822e  mov r7,r29
ram:00048230  zxh r29
ram:00048232  jarl 0x00047cee,lp
ram:00048236  mov r10,r11
ram:00048238  movea 0x12c,r11,r16
ram:0004823c  addi 0x8,r16,r17
ram:00048240  ld.h 0x0[r17],r15
ram:00048244  mov r15,r14
ram:00048246  sxh r14
ram:00048248  mov r14,r11
ram:0004824a  mov r11,r28
ram:0004824c  mov r28,r13
ram:0004824e  movhi 0x100,r0,r12
ram:00048252  ld.h 0x304[r12],r12
ram:00048256  cmp r12,r13
ram:00048258  blt 0x000482b2
ram:0004825a  mov 0x1,r11
ram:0004825c  st.w r11,0x14[r27]
ram:00048260  jarl 0x00047cee,lp
ram:00048264  mov r10,r6
ram:00048266  mov r28,r10
ram:00048268  mov r10,r9
ram:0004826a  movea 0x6,sp,r17
ram:0004826e  st.w r17,0x0[sp]
ram:00048272  mov 0x1000304,r7
ram:00048278  mov 0x2,r8
ram:0004827a  jarl 0x00043cca,lp
ram:0004827e  ld.h 0x6[sp],r16
ram:00048282  addi -0x3e8,r16,r0
ram:00048286  ble 0x00048292
ram:00048288  movea 0x3e8,r0,r15
ram:0004828c  st.h r15,0x6[sp]
ram:00048290  br 0x0004829e
ram:00048292  LAB_ram_00048292: ld.h 0x6[sp],r14
ram:00048296  cmp r0,r14
ram:00048298  bge 0x0004829e
ram:0004829a  st.h r0,0x6[sp]
ram:0004829e  LAB_ram_0004829e: ld.h 0x6[sp],r13
ram:000482a2  mov r29,r12
ram:000482a4  cmp r13,r12
ram:000482a6  cmovge r13,r12,r11
ram:000482aa  mov r11,r10
ram:000482ac  zxh r10
ram:000482ae  mov r10,r11
ram:000482b0  br 0x000482b8
ram:000482b2  LAB_ram_000482b2: st.w r0,0x14[r27]
ram:000482b6  mov r29,r11
ram:000482b8  LAB_ram_000482b8: mov r11,r17
ram:000482ba  mov r17,r11
ram:000482bc  zxh r11
ram:000482be  mov r11,r10
ram:000482c0  ld.w 0x14[sp],lp
ram:000482c4  ld.w 0x8[sp],r29
ram:000482c8  ld.w 0xc[sp],r28
ram:000482cc  ld.w 0x10[sp],r27
ram:000482d0  addi 0x18,sp,sp
ram:000482d4  jmp [lp]
*/
