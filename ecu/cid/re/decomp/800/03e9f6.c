// did_02_stack_usage @ ram:0003e9f6  (196 bytes)

/* DID 02: stack use of 20 tasks; writing starts or stops the measurement */

undefined4 did_02_stack_usage(undefined4 param_1,char *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_4 == '\0') {
    memcpy(param_2 + 1,&DAT_ram_010d5537,0x28);
  }
  else if (*param_2 == '\x01') {
    if ((byte)param_2[1] < 0x65) {
      StackSup_Configure(1,param_2[1],CONCAT11(param_2[2],param_2[3]));
    }
    else {
      uVar1 = 0x22;
    }
  }
  else if (*param_2 == '\0') {
    StackSup_Configure(0,1,1);
  }
  else if (*param_2 == '\x02') {
    StackSup_Init();
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0003e9f6  add -0x8,sp
ram:0003e9f8  st.w lp,0x4[sp]
ram:0003e9fc  st.w r29,0x0[sp]
ram:0003ea00  mov r7,lp
ram:0003ea02  zxb r9
ram:0003ea04  mov 0x0,r29
ram:0003ea06  mov r9,r17
ram:0003ea08  cmp r0,r17
ram:0003ea0a  be 0x0003ea94
ram:0003ea0c  ld.bu 0x0[lp],r16
ram:0003ea10  cmp 0x1,r16
ram:0003ea12  bne 0x0003ea6c
ram:0003ea14  addi 0x1,lp,r15
ram:0003ea18  ld.bu 0x0[r15],r14
ram:0003ea1c  addi -0x65,r14,r0
ram:0003ea20  bc 0x0003ea66
ram:0003ea22  addi 0x2,lp,r13
ram:0003ea26  ld.bu 0x0[r13],r12
ram:0003ea2a  mov r12,r10
ram:0003ea2c  mov r10,r11
ram:0003ea2e  mov r11,r10
ram:0003ea30  shl 0x8,r10
ram:0003ea32  mov r10,r17
ram:0003ea34  zxh r17
ram:0003ea36  mov r17,r10
ram:0003ea38  mov r10,r16
ram:0003ea3a  addi 0x3,lp,r15
ram:0003ea3e  ld.bu 0x0[r15],r14
ram:0003ea42  mov r14,r13
ram:0003ea44  andi 0xff,r13,r12
ram:0003ea48  mov r12,r11
ram:0003ea4a  or r16,r11
ram:0003ea4c  mov r11,r10
ram:0003ea4e  zxh r10
ram:0003ea50  addi 0x1,lp,r17
ram:0003ea54  ld.bu 0x0[r17],r16
ram:0003ea58  mov r16,r7
ram:0003ea5a  mov r10,r15
ram:0003ea5c  mov r15,r8
ram:0003ea5e  mov 0x1,r6
ram:0003ea60  jarl 0x0003b752,lp
ram:0003ea64  br 0x0003eaa8
ram:0003ea66  LAB_ram_0003ea66: movea 0x22,r0,r29
ram:0003ea6a  br 0x0003eaa8
ram:0003ea6c  LAB_ram_0003ea6c: ld.bu 0x0[lp],r14
ram:0003ea70  cmp r0,r14
ram:0003ea72  bne 0x0003ea80
ram:0003ea74  mov 0x0,r6
ram:0003ea76  mov 0x1,r7
ram:0003ea78  mov 0x1,r8
ram:0003ea7a  jarl 0x0003b752,lp
ram:0003ea7e  br 0x0003eaa8
ram:0003ea80  LAB_ram_0003ea80: ld.bu 0x0[lp],r13
ram:0003ea84  cmp 0x2,r13
ram:0003ea86  bne 0x0003ea8e
ram:0003ea88  jarl 0x0003b6a8,lp
ram:0003ea8c  br 0x0003eaa8
ram:0003ea8e  LAB_ram_0003ea8e: movea 0x31,r0,r29
ram:0003ea92  br 0x0003eaa8
ram:0003ea94  LAB_ram_0003ea94: addi 0x1,lp,r12
ram:0003ea98  mov r12,r6
ram:0003ea9a  mov 0x10d5537,r7
ram:0003eaa0  movea 0x28,r0,r8
ram:0003eaa4  jarl 0x000a9e48,lp
ram:0003eaa8  LAB_ram_0003eaa8: mov r29,r11
ram:0003eaaa  zxb r11
ram:0003eaac  mov r11,r10
ram:0003eaae  ld.w 0x4[sp],lp
ram:0003eab2  ld.w 0x0[sp],r29
ram:0003eab6  add 0x8,sp
ram:0003eab8  jmp [lp]
*/
