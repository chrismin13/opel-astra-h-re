// CWodMenu_OnLongPress @ ram:0008d5d0  (224 bytes)

/* Passes method 4 on; inferred: read in the code, not tried in the emulator */

undefined1
CWodMenu_OnLongPress
          (int param_1,uint param_2,undefined4 param_3,byte param_4,undefined4 param_5,
          undefined2 param_6)

{
  undefined1 uVar1;
  int *piVar2;
  uint uVar3;
  
  param_2 = param_2 & 0xff;
  uVar3 = (uint)param_4;
  if (param_2 == 0) {
    if (((uVar3 != 0) && (uVar3 < 7)) && (*(int *)(uVar3 * 4 + param_1 + 8) != 0)) {
      *(byte *)(param_1 + 10) = param_4;
    }
    uVar1 = 0;
  }
  else if ((((param_2 == 0) || (6 < param_2)) || (*(int *)(param_2 * 4 + param_1 + 8) == 0)) ||
          (piVar2 = *(int **)(*(int *)(param_2 * 4 + param_1 + 8) + 0x110), piVar2 == (int *)0x0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*piVar2 + 0x2c))
                      ((int)*(short *)(*piVar2 + 0x28) + (int)piVar2,uVar3,param_5,param_6);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0008d5d0  add -0x10,sp
ram:0008d5d2  st.w lp,0xc[sp]
ram:0008d5d6  st.w r27,0x8[sp]
ram:0008d5da  st.w r28,0x4[sp]
ram:0008d5de  st.w r29,0x0[sp]
ram:0008d5e2  zxb r7
ram:0008d5e4  mov r9,r29
ram:0008d5e6  zxb r29
ram:0008d5e8  ld.w 0x10[sp],r28
ram:0008d5ec  ld.hu 0x14[sp],r27
ram:0008d5f0  mov r7,r17
ram:0008d5f2  cmp r0,r17
ram:0008d5f4  bne 0x0008d624
ram:0008d5f6  mov r29,r16
ram:0008d5f8  cmp r0,r16
ram:0008d5fa  bnh 0x0008d620
ram:0008d5fc  mov r29,r15
ram:0008d5fe  cmp 0x6,r15
ram:0008d600  bh 0x0008d620
ram:0008d602  movea 0xc,r6,r13
ram:0008d606  addi -0x4,r13,r14
ram:0008d60a  mov r29,r11
ram:0008d60c  shl 0x2,r11
ram:0008d60e  mov r11,r12
ram:0008d610  mov r12,r10
ram:0008d612  add r14,r10
ram:0008d614  ld.w 0x0[r10],r17
ram:0008d618  cmp r0,r17
ram:0008d61a  be 0x0008d620
ram:0008d61c  st.b r29,0xa[r6]
ram:0008d620  LAB_ram_0008d620: mov 0x0,r11
ram:0008d622  br 0x0008d698
ram:0008d624  LAB_ram_0008d624: mov r7,r16
ram:0008d626  cmp r0,r16
ram:0008d628  bnh 0x0008d696
ram:0008d62a  mov r7,r15
ram:0008d62c  cmp 0x7,r15
ram:0008d62e  bnc 0x0008d696
ram:0008d630  movea 0xc,r6,r13
ram:0008d634  addi -0x4,r13,r14
ram:0008d638  mov r7,r11
ram:0008d63a  shl 0x2,r11
ram:0008d63c  mov r11,r12
ram:0008d63e  mov r12,r10
ram:0008d640  add r14,r10
ram:0008d642  ld.w 0x0[r10],r17
ram:0008d646  cmp r0,r17
ram:0008d648  be 0x0008d696
ram:0008d64a  movea 0xc,r6,r15
ram:0008d64e  addi -0x4,r15,r16
ram:0008d652  mov r7,r13
ram:0008d654  shl 0x2,r13
ram:0008d656  mov r13,r14
ram:0008d658  mov r14,r12
ram:0008d65a  add r16,r12
ram:0008d65c  ld.w 0x0[r12],r10
ram:0008d660  ld.w 0x110[r10],r13
ram:0008d664  cmp r0,r13
ram:0008d666  be 0x0008d696
ram:0008d668  ld.w 0x0[r13],r12
ram:0008d66c  addi 0x28,r12,r12
ram:0008d670  ld.h 0x0[r12],r10
ram:0008d674  mov r10,r11
ram:0008d676  add r13,r11
ram:0008d678  mov r11,r6
ram:0008d67a  mov r29,r17
ram:0008d67c  mov r17,r7
ram:0008d67e  mov r28,r8
ram:0008d680  mov r27,r16
ram:0008d682  mov r16,r9
ram:0008d684  ld.w 0x4[r12],r15
ram:0008d688  mov 0x8d690,lp
ram:0008d68e  jmp [r15]
ram:0008d690  mov r10,r11
ram:0008d692  zxb r11
ram:0008d694  br 0x0008d698
ram:0008d696  LAB_ram_0008d696: mov 0x0,r11
ram:0008d698  LAB_ram_0008d698: mov r11,r10
ram:0008d69a  ld.w 0xc[sp],lp
ram:0008d69e  ld.w 0x0[sp],r29
ram:0008d6a2  ld.w 0x4[sp],r28
ram:0008d6a6  ld.w 0x8[sp],r27
ram:0008d6aa  addi 0x10,sp,sp
ram:0008d6ae  jmp [lp]
*/
