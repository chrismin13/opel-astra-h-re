// alarm_start @ ram:00037e54  (250 bytes)

/* (task, alarm, ms) */

undefined4 alarm_start(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (*(int *)(param_2 + 0x10) == 0) {
    iVar1 = list_first(&cs_alarms + param_1 * 8);
    while ((iVar1 != 0 && (iVar2 = alarm_is_due(iVar1), iVar2 != 0))) {
      *(undefined4 *)(iVar1 + 0x10) = 2;
      uVar4 = 4;
      iVar1 = list_next(&cs_alarms + param_1 * 8,iVar1);
    }
    uVar3 = os_time_ms();
    *(undefined4 *)(param_2 + 8) = uVar3;
    *(uint *)(param_2 + 0xc) = (param_3 * 1000 + 999U) / 1000;
    *(undefined4 *)(param_2 + 0x10) = 1;
    iVar1 = alarm_insert(param_2,param_1);
    if (iVar1 != 0) {
      os_set_timer((param_3 * 1000 + 999U) / 1000,0);
    }
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}


/* ---- disassembly ----
ram:00037e54  addi -0x18,sp,sp
ram:00037e58  st.w lp,0x14[sp]
ram:00037e5c  st.w r25,0x10[sp]
ram:00037e60  st.w r26,0xc[sp]
ram:00037e64  st.w r27,0x8[sp]
ram:00037e68  st.w r28,0x4[sp]
ram:00037e6c  st.w r29,0x0[sp]
ram:00037e70  mov r6,r27
ram:00037e72  mov r7,r28
ram:00037e74  mov r8,r25
ram:00037e76  mov 0x0,r26
ram:00037e78  ld.w 0x10[r28],r17
ram:00037e7c  cmp r0,r17
ram:00037e7e  be 0x00037e84
ram:00037e80  mov 0x1,r11
ram:00037e82  br 0x00037f2e
ram:00037e84  LAB_ram_00037e84: mov r27,r15
ram:00037e86  shl 0x3,r15
ram:00037e88  mov r15,r16
ram:00037e8a  mov 0x10d4300,r13
ram:00037e90  mov r16,r14
ram:00037e92  add r13,r14
ram:00037e94  mov r14,r6
ram:00037e96  jarl 0x00037c46,lp
ram:00037e9a  mov r10,r29
ram:00037e9c  br 0x00037ec0
ram:00037e9e  LAB_ram_00037e9e: mov 0x2,r12
ram:00037ea0  st.w r12,0x10[r29]
ram:00037ea4  mov 0x4,r26
ram:00037ea6  mov r27,r10
ram:00037ea8  shl 0x3,r10
ram:00037eaa  mov r10,r11
ram:00037eac  mov 0x10d4300,r16
ram:00037eb2  mov r11,r17
ram:00037eb4  add r16,r17
ram:00037eb6  mov r17,r6
ram:00037eb8  mov r29,r7
ram:00037eba  jarl 0x00037c74,lp
ram:00037ebe  mov r10,r29
ram:00037ec0  LAB_ram_00037ec0: cmp r0,r29
ram:00037ec2  bne 0x00037ec6
ram:00037ec4  br 0x00037ed0
ram:00037ec6  LAB_ram_00037ec6: mov r29,r6
ram:00037ec8  jarl 0x00038398,lp
ram:00037ecc  cmp r0,r10
ram:00037ece  bne 0x00037e9e
ram:00037ed0  LAB_ram_00037ed0: jarl 0x000383d0,lp
ram:00037ed4  st.w r10,0x8[r28]
ram:00037ed8  movea 0x3e8,r0,r13
ram:00037edc  mov r13,r14
ram:00037ede  mulu r25,r14,r0
ram:00037ee2  mov r14,r15
ram:00037ee4  addi 0x3e7,r15,r12
ram:00037ee8  mov r12,r11
ram:00037eea  movea 0x3e8,r0,r10
ram:00037eee  divu r10,r11,r0
ram:00037ef2  st.w r11,0xc[r28]
ram:00037ef6  mov 0x1,r17
ram:00037ef8  st.w r17,0x10[r28]
ram:00037efc  mov r28,r6
ram:00037efe  mov r27,r7
ram:00037f00  jarl 0x0003829c,lp
ram:00037f04  mov r10,r11
ram:00037f06  cmp r0,r11
ram:00037f08  be 0x00037f2c
ram:00037f0a  movea 0x3e8,r0,r14
ram:00037f0e  mov r14,r15
ram:00037f10  mulu r25,r15,r0
ram:00037f14  mov r15,r16
ram:00037f16  addi 0x3e7,r16,r13
ram:00037f1a  mov r13,r12
ram:00037f1c  movea 0x3e8,r0,r11
ram:00037f20  divu r11,r12,r0
ram:00037f24  mov r12,r6
ram:00037f26  mov 0x0,r7
ram:00037f28  jarl 0x00008ee0,lp
ram:00037f2c  LAB_ram_00037f2c: mov r26,r11
ram:00037f2e  LAB_ram_00037f2e: mov r11,r10
ram:00037f30  ld.w 0x14[sp],lp
ram:00037f34  ld.w 0x0[sp],r29
ram:00037f38  ld.w 0x4[sp],r28
ram:00037f3c  ld.w 0x8[sp],r27
ram:00037f40  ld.w 0xc[sp],r26
ram:00037f44  ld.w 0x10[sp],r25
ram:00037f48  addi 0x18,sp,sp
ram:00037f4c  jmp [lp]
*/
