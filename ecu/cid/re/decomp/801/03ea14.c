// did_02_stack_usage @ ram:0003ea14  (196 bytes)

/* DID 02: stack use of 20 tasks; writing starts or stops the measurement */

undefined4 did_02_stack_usage(undefined4 param_1,char *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_4 == '\0') {
    memcpy(param_2 + 1,&DAT_ram_010d5e5f,0x28);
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
ram:0003ea14  add -0x8,sp
ram:0003ea16  st.w lp,0x4[sp]
ram:0003ea1a  st.w r29,0x0[sp]
ram:0003ea1e  mov r7,lp
ram:0003ea20  zxb r9
ram:0003ea22  mov 0x0,r29
ram:0003ea24  mov r9,r17
ram:0003ea26  cmp r0,r17
ram:0003ea28  be 0x0003eab2
ram:0003ea2a  ld.bu 0x0[lp],r16
ram:0003ea2e  cmp 0x1,r16
ram:0003ea30  bne 0x0003ea8a
ram:0003ea32  addi 0x1,lp,r15
ram:0003ea36  ld.bu 0x0[r15],r14
ram:0003ea3a  addi -0x65,r14,r0
ram:0003ea3e  bc 0x0003ea84
ram:0003ea40  addi 0x2,lp,r13
ram:0003ea44  ld.bu 0x0[r13],r12
ram:0003ea48  mov r12,r10
ram:0003ea4a  mov r10,r11
ram:0003ea4c  mov r11,r10
ram:0003ea4e  shl 0x8,r10
ram:0003ea50  mov r10,r17
ram:0003ea52  zxh r17
ram:0003ea54  mov r17,r10
ram:0003ea56  mov r10,r16
ram:0003ea58  addi 0x3,lp,r15
ram:0003ea5c  ld.bu 0x0[r15],r14
ram:0003ea60  mov r14,r13
ram:0003ea62  andi 0xff,r13,r12
ram:0003ea66  mov r12,r11
ram:0003ea68  or r16,r11
ram:0003ea6a  mov r11,r10
ram:0003ea6c  zxh r10
ram:0003ea6e  addi 0x1,lp,r17
ram:0003ea72  ld.bu 0x0[r17],r16
ram:0003ea76  mov r16,r7
ram:0003ea78  mov r10,r15
ram:0003ea7a  mov r15,r8
ram:0003ea7c  mov 0x1,r6
ram:0003ea7e  jarl 0x0003b770,lp
ram:0003ea82  br 0x0003eac6
ram:0003ea84  LAB_ram_0003ea84: movea 0x22,r0,r29
ram:0003ea88  br 0x0003eac6
ram:0003ea8a  LAB_ram_0003ea8a: ld.bu 0x0[lp],r14
ram:0003ea8e  cmp r0,r14
ram:0003ea90  bne 0x0003ea9e
ram:0003ea92  mov 0x0,r6
ram:0003ea94  mov 0x1,r7
ram:0003ea96  mov 0x1,r8
ram:0003ea98  jarl 0x0003b770,lp
ram:0003ea9c  br 0x0003eac6
ram:0003ea9e  LAB_ram_0003ea9e: ld.bu 0x0[lp],r13
ram:0003eaa2  cmp 0x2,r13
ram:0003eaa4  bne 0x0003eaac
ram:0003eaa6  jarl 0x0003b6c6,lp
ram:0003eaaa  br 0x0003eac6
ram:0003eaac  LAB_ram_0003eaac: movea 0x31,r0,r29
ram:0003eab0  br 0x0003eac6
ram:0003eab2  LAB_ram_0003eab2: addi 0x1,lp,r12
ram:0003eab6  mov r12,r6
ram:0003eab8  mov 0x10d5e5f,r7
ram:0003eabe  movea 0x28,r0,r8
ram:0003eac2  jarl 0x000aacf8,lp
ram:0003eac6  LAB_ram_0003eac6: mov r29,r11
ram:0003eac8  zxb r11
ram:0003eaca  mov r11,r10
ram:0003eacc  ld.w 0x4[sp],lp
ram:0003ead0  ld.w 0x0[sp],r29
ram:0003ead4  add 0x8,sp
ram:0003ead6  jmp [lp]
*/
