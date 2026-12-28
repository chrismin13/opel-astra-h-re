// alarm_start @ ram:00037e66  (250 bytes)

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
ram:00037e66  addi -0x18,sp,sp
ram:00037e6a  st.w lp,0x14[sp]
ram:00037e6e  st.w r25,0x10[sp]
ram:00037e72  st.w r26,0xc[sp]
ram:00037e76  st.w r27,0x8[sp]
ram:00037e7a  st.w r28,0x4[sp]
ram:00037e7e  st.w r29,0x0[sp]
ram:00037e82  mov r6,r27
ram:00037e84  mov r7,r28
ram:00037e86  mov r8,r25
ram:00037e88  mov 0x0,r26
ram:00037e8a  ld.w 0x10[r28],r17
ram:00037e8e  cmp r0,r17
ram:00037e90  be 0x00037e96
ram:00037e92  mov 0x1,r11
ram:00037e94  br 0x00037f40
ram:00037e96  LAB_ram_00037e96: mov r27,r15
ram:00037e98  shl 0x3,r15
ram:00037e9a  mov r15,r16
ram:00037e9c  mov 0x10d4c28,r13
ram:00037ea2  mov r16,r14
ram:00037ea4  add r13,r14
ram:00037ea6  mov r14,r6
ram:00037ea8  jarl 0x00037c58,lp
ram:00037eac  mov r10,r29
ram:00037eae  br 0x00037ed2
ram:00037eb0  LAB_ram_00037eb0: mov 0x2,r12
ram:00037eb2  st.w r12,0x10[r29]
ram:00037eb6  mov 0x4,r26
ram:00037eb8  mov r27,r10
ram:00037eba  shl 0x3,r10
ram:00037ebc  mov r10,r11
ram:00037ebe  mov 0x10d4c28,r16
ram:00037ec4  mov r11,r17
ram:00037ec6  add r16,r17
ram:00037ec8  mov r17,r6
ram:00037eca  mov r29,r7
ram:00037ecc  jarl 0x00037c86,lp
ram:00037ed0  mov r10,r29
ram:00037ed2  LAB_ram_00037ed2: cmp r0,r29
ram:00037ed4  bne 0x00037ed8
ram:00037ed6  br 0x00037ee2
ram:00037ed8  LAB_ram_00037ed8: mov r29,r6
ram:00037eda  jarl 0x000383aa,lp
ram:00037ede  cmp r0,r10
ram:00037ee0  bne 0x00037eb0
ram:00037ee2  LAB_ram_00037ee2: jarl 0x000383e2,lp
ram:00037ee6  st.w r10,0x8[r28]
ram:00037eea  movea 0x3e8,r0,r13
ram:00037eee  mov r13,r14
ram:00037ef0  mulu r25,r14,r0
ram:00037ef4  mov r14,r15
ram:00037ef6  addi 0x3e7,r15,r12
ram:00037efa  mov r12,r11
ram:00037efc  movea 0x3e8,r0,r10
ram:00037f00  divu r10,r11,r0
ram:00037f04  st.w r11,0xc[r28]
ram:00037f08  mov 0x1,r17
ram:00037f0a  st.w r17,0x10[r28]
ram:00037f0e  mov r28,r6
ram:00037f10  mov r27,r7
ram:00037f12  jarl 0x000382ae,lp
ram:00037f16  mov r10,r11
ram:00037f18  cmp r0,r11
ram:00037f1a  be 0x00037f3e
ram:00037f1c  movea 0x3e8,r0,r14
ram:00037f20  mov r14,r15
ram:00037f22  mulu r25,r15,r0
ram:00037f26  mov r15,r16
ram:00037f28  addi 0x3e7,r16,r13
ram:00037f2c  mov r13,r12
ram:00037f2e  movea 0x3e8,r0,r11
ram:00037f32  divu r11,r12,r0
ram:00037f36  mov r12,r6
ram:00037f38  mov 0x0,r7
ram:00037f3a  jarl 0x00008ee0,lp
ram:00037f3e  LAB_ram_00037f3e: mov r26,r11
ram:00037f40  LAB_ram_00037f40: mov r11,r10
ram:00037f42  ld.w 0x14[sp],lp
ram:00037f46  ld.w 0x0[sp],r29
ram:00037f4a  ld.w 0x4[sp],r28
ram:00037f4e  ld.w 0x8[sp],r27
ram:00037f52  ld.w 0xc[sp],r26
ram:00037f56  ld.w 0x10[sp],r25
ram:00037f5a  addi 0x18,sp,sp
ram:00037f5e  jmp [lp]
*/
