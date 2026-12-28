// CTyreData_GetPressure @ ram:00084b28  (156 bytes)

/* Wheel 0 FL, 1 FR, 2 RL, 3 RR: raw byte x 4 = kPa */

uint CTyreData_GetPressure(undefined4 param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  byte bStack_32;
  undefined1 uStack_31;
  undefined1 auStack_30 [40];
  
  bStack_32 = 0;
  pcVar2 = (code *)0x0;
  if (param_2 == 0) {
    pcVar2 = sig_ls_530_b0_2;
  }
  else if (param_2 == 1) {
    pcVar2 = sig_ls_530_b0_3;
  }
  else if (param_2 < 3) {
    pcVar2 = sig_ls_530_b1_4;
  }
  else if (param_2 == 3) {
    pcVar2 = sig_ls_530_b1_5;
  }
  if (pcVar2 == (code *)0x0) {
    sprintf(auStack_30,"assert failed line %d \n ",0x3ef);
    log_critical(auStack_30);
    uVar1 = (uint)bStack_32;
  }
  else {
    (*pcVar2)(&uStack_31,&bStack_32);
    uVar1 = (uint)bStack_32 << 2;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00084b28  addi -0x34,sp,sp
ram:00084b2c  st.w lp,0x30[sp]
ram:00084b30  st.w r29,0x2c[sp]
ram:00084b34  st.b r0,0x2[sp]
ram:00084b38  mov 0x0,r29
ram:00084b3a  mov r7,r10
ram:00084b3c  cmp 0x1,r10
ram:00084b3e  bc 0x00084b4a
ram:00084b40  be 0x00084b52
ram:00084b42  cmp 0x3,r10
ram:00084b44  bc 0x00084b5a
ram:00084b46  be 0x00084b62
ram:00084b48  br 0x00084b68
ram:00084b4a  LAB_ram_00084b4a: mov 0x297be,r29
ram:00084b50  br 0x00084b68
ram:00084b52  LAB_ram_00084b52: mov 0x29a5e,r29
ram:00084b58  br 0x00084b68
ram:00084b5a  LAB_ram_00084b5a: mov 0x2990e,r29
ram:00084b60  br 0x00084b68
ram:00084b62  LAB_ram_00084b62: mov 0x29bae,r29
ram:00084b68  LAB_ram_00084b68: cmp r0,r29
ram:00084b6a  bne 0x00084b92
ram:00084b6c  movea 0x4,sp,r6
ram:00084b70  mov 0xd3a08,r7
ram:00084b76  movea 0x3ef,r0,r8
ram:00084b7a  jarl 0x000b83e2,lp
ram:00084b7e  movea 0x4,sp,r6
ram:00084b82  jarl 0x0002e352,lp
ram:00084b86  ld.bu 0x2[sp],r17
ram:00084b8a  mov r17,r16
ram:00084b8c  mov r16,r11
ram:00084b8e  zxh r11
ram:00084b90  br 0x00084bb4
ram:00084b92  LAB_ram_00084b92: movea 0x3,sp,r6
ram:00084b96  movea 0x2,sp,r7
ram:00084b9a  mov 0x84ba2,lp
ram:00084ba0  jmp [r29]
ram:00084ba2  ld.bu 0x2[sp],r13
ram:00084ba6  mov r13,r14
ram:00084ba8  shl 0x2,r14
ram:00084baa  mov r14,r15
ram:00084bac  mov r15,r12
ram:00084bae  zxh r12
ram:00084bb0  mov r12,r11
ram:00084bb2  zxh r11
ram:00084bb4  LAB_ram_00084bb4: mov r11,r10
ram:00084bb6  ld.w 0x30[sp],lp
ram:00084bba  ld.w 0x2c[sp],r29
ram:00084bbe  addi 0x34,sp,sp
ram:00084bc2  jmp [lp]
*/
