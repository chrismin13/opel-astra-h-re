// CCcBitMonitor_GetSignal @ ram:00083a24  (124 bytes)

/* Active when the getter returns 1 and the frame has not timed out */

undefined4 CCcBitMonitor_GetSignal(byte *param_1)

{
  undefined4 uVar1;
  char cStack_36;
  byte bStack_35;
  undefined1 auStack_34 [40];
  
  uVar1 = 1;
  if (*(int *)(param_1 + 0x20) == 0) {
    sprintf(auStack_34,"assert failed line %d \n ",0x291);
    log_critical(auStack_34);
    uVar1 = 1;
  }
  else {
    (**(code **)(param_1 + 0x20))(&bStack_35,&cStack_36);
    *param_1 = bStack_35;
    if (((*param_1 & 2) == 0) && (cStack_36 == '\x01')) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00083a24  addi -0x38,sp,sp
ram:00083a28  st.w lp,0x34[sp]
ram:00083a2c  st.w r28,0x30[sp]
ram:00083a30  st.w r29,0x2c[sp]
ram:00083a34  mov r6,r29
ram:00083a36  mov 0x1,r28
ram:00083a38  ld.w 0x20[r29],r17
ram:00083a3c  cmp r0,r17
ram:00083a3e  bne 0x00083a5e
ram:00083a40  movea 0x4,sp,r6
ram:00083a44  mov 0xd285c,r7
ram:00083a4a  movea 0x291,r0,r8
ram:00083a4e  jarl 0x000b7532,lp
ram:00083a52  movea 0x4,sp,r6
ram:00083a56  jarl 0x0002e340,lp
ram:00083a5a  mov r28,r11
ram:00083a5c  br 0x00083a8c
ram:00083a5e  LAB_ram_00083a5e: movea 0x3,sp,r6
ram:00083a62  movea 0x2,sp,r7
ram:00083a66  ld.w 0x20[r29],r16
ram:00083a6a  mov 0x83a72,lp
ram:00083a70  jmp [r16]
ram:00083a72  ld.bu 0x3[sp],r15
ram:00083a76  st.b r15,0x0[r29]
ram:00083a7a  tst1 0x1,0x0[r29]
ram:00083a7e  bne 0x00083a8a
ram:00083a80  ld.bu 0x2[sp],r14
ram:00083a84  cmp 0x1,r14
ram:00083a86  bne 0x00083a8a
ram:00083a88  mov 0x0,r28
ram:00083a8a  LAB_ram_00083a8a: mov r28,r11
ram:00083a8c  LAB_ram_00083a8c: mov r11,r10
ram:00083a8e  ld.w 0x34[sp],lp
ram:00083a92  ld.w 0x2c[sp],r29
ram:00083a96  ld.w 0x30[sp],r28
ram:00083a9a  addi 0x38,sp,sp
ram:00083a9e  jmp [lp]
*/
