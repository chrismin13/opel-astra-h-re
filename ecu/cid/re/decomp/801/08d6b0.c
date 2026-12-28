// CWodMenu_OnListRequest @ ram:0008d6b0  (170 bytes)

/* Asks each page */

undefined4
CWodMenu_OnListRequest
          (int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,undefined2 param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 6) <= uVar3) {
      return 0;
    }
    piVar2 = *(int **)(*(int *)(uVar3 * 4 + param_1 + 0xc) + 0x110);
    if ((piVar2 != (int *)0x0) &&
       (iVar1 = (**(code **)(*piVar2 + 0x34))
                          ((int)*(short *)(*piVar2 + 0x30) + (int)piVar2,param_3,param_4,param_5),
       iVar1 != 0)) break;
    uVar3 = uVar3 + 1 & 0xff;
  }
  return 1;
}


/* ---- disassembly ----
ram:0008d6b0  addi -0x18,sp,sp
ram:0008d6b4  st.w lp,0x14[sp]
ram:0008d6b8  st.w r25,0x10[sp]
ram:0008d6bc  st.w r26,0xc[sp]
ram:0008d6c0  st.w r27,0x8[sp]
ram:0008d6c4  st.w r28,0x4[sp]
ram:0008d6c8  st.w r29,0x0[sp]
ram:0008d6cc  mov r6,r27
ram:0008d6ce  mov r8,r28
ram:0008d6d0  zxb r28
ram:0008d6d2  mov r9,r26
ram:0008d6d4  ld.hu 0x18[sp],r25
ram:0008d6d8  mov 0x0,r29
ram:0008d6da  br 0x0008d72e
ram:0008d6dc  LAB_ram_0008d6dc: mov r29,r16
ram:0008d6de  shl 0x2,r16
ram:0008d6e0  mov r16,r17
ram:0008d6e2  movea 0xc,r27,r14
ram:0008d6e6  mov r17,r15
ram:0008d6e8  add r14,r15
ram:0008d6ea  ld.w 0x0[r15],r11
ram:0008d6ee  ld.w 0x110[r11],r11
ram:0008d6f2  cmp r0,r11
ram:0008d6f4  be 0x0008d72a
ram:0008d6f6  ld.w 0x0[r11],r14
ram:0008d6fa  addi 0x30,r14,r14
ram:0008d6fe  ld.h 0x0[r14],r12
ram:0008d702  mov r12,r13
ram:0008d704  add r11,r13
ram:0008d706  mov r13,r6
ram:0008d708  mov r28,r11
ram:0008d70a  mov r11,r10
ram:0008d70c  mov r10,r7
ram:0008d70e  mov r26,r8
ram:0008d710  mov r25,r17
ram:0008d712  mov r17,r9
ram:0008d714  ld.w 0x4[r14],r16
ram:0008d718  mov 0x8d720,lp
ram:0008d71e  jmp [r16]
ram:0008d720  mov r10,r11
ram:0008d722  cmp r0,r11
ram:0008d724  be 0x0008d72a
ram:0008d726  mov 0x1,r11
ram:0008d728  br 0x0008d73a
ram:0008d72a  LAB_ram_0008d72a: add 0x1,r29
ram:0008d72c  zxb r29
ram:0008d72e  LAB_ram_0008d72e: mov r29,r15
ram:0008d730  ld.bu 0x6[r27],r14
ram:0008d734  cmp r14,r15
ram:0008d736  bc 0x0008d6dc
ram:0008d738  mov 0x0,r11
ram:0008d73a  LAB_ram_0008d73a: mov r11,r10
ram:0008d73c  ld.w 0x14[sp],lp
ram:0008d740  ld.w 0x0[sp],r29
ram:0008d744  ld.w 0x4[sp],r28
ram:0008d748  ld.w 0x8[sp],r27
ram:0008d74c  ld.w 0xc[sp],r26
ram:0008d750  ld.w 0x10[sp],r25
ram:0008d754  addi 0x18,sp,sp
ram:0008d758  jmp [lp]
*/
