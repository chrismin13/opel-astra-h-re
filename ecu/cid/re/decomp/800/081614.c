// CRange_IsNotReady @ ram:00081614  (96 bytes)

/* Inputs missing or still in error; inferred: read in the code, not tried in the emulator */

undefined4 CRange_IsNotReady(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 0x74))
                    (*(short *)(*(int *)(param_1 + 100) + 0x70) + param_1);
  if ((iVar1 != 0) && (iVar1 = CBcFunction_IsInError(param_1), iVar1 == 0)) {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00081614  add -0xc,sp
ram:00081616  st.w lp,0x8[sp]
ram:0008161a  st.w r28,0x4[sp]
ram:0008161e  st.w r29,0x0[sp]
ram:00081622  mov r6,r29
ram:00081624  mov 0x1,r28
ram:00081626  ld.w 0x64[r29],r10
ram:0008162a  addi 0x70,r10,r10
ram:0008162e  ld.h 0x0[r10],r16
ram:00081632  mov r16,r17
ram:00081634  add r29,r17
ram:00081636  mov r17,r6
ram:00081638  ld.w 0x4[r10],r15
ram:0008163c  mov 0x81644,lp
ram:00081642  jmp [r15]
ram:00081644  mov r10,r11
ram:00081646  cmp r0,r11
ram:00081648  be 0x00081658
ram:0008164a  mov r29,r6
ram:0008164c  jarl 0x0006f132,lp
ram:00081650  mov r10,r11
ram:00081652  cmp r0,r11
ram:00081654  bne 0x00081658
ram:00081656  mov 0x0,r28
ram:00081658  LAB_ram_00081658: mov r28,r14
ram:0008165a  zxb r14
ram:0008165c  mov r14,r13
ram:0008165e  mov r13,r11
ram:00081660  zxb r11
ram:00081662  mov r11,r10
ram:00081664  ld.w 0x8[sp],lp
ram:00081668  ld.w 0x0[sp],r29
ram:0008166c  ld.w 0x4[sp],r28
ram:00081670  add 0xc,sp
ram:00081672  jmp [lp]
*/
