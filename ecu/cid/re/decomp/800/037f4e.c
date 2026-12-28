// alarm_stop @ ram:00037f4e  (230 bytes)

/* (task, alarm) */

undefined4 alarm_stop(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = list_empty(&cs_alarms + param_1 * 8);
  if (iVar1 == 0) {
    list_unlink(&cs_alarms + param_1 * 8,param_2);
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0x10) = 0;
    iVar1 = list_first(&cs_alarms + param_1 * 8);
    while ((iVar1 != 0 && (iVar2 = alarm_is_due(iVar1), iVar2 != 0))) {
      *(undefined4 *)(iVar1 + 0x10) = 2;
      uVar3 = 4;
      iVar1 = list_next(&cs_alarms + param_1 * 8,iVar1);
    }
    if (iVar1 == 0) {
      os_clear_timer(param_1);
    }
    else {
      iVar2 = os_time_ms();
      os_set_timer(*(int *)(iVar1 + 0xc) - (iVar2 - *(int *)(iVar1 + 8)),0);
    }
  }
  else {
    uVar3 = 2;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00037f4e  add -0x10,sp
ram:00037f50  st.w lp,0xc[sp]
ram:00037f54  st.w r27,0x8[sp]
ram:00037f58  st.w r28,0x4[sp]
ram:00037f5c  st.w r29,0x0[sp]
ram:00037f60  mov r6,r28
ram:00037f62  mov r7,r29
ram:00037f64  mov 0x0,r27
ram:00037f66  mov r28,r16
ram:00037f68  shl 0x3,r16
ram:00037f6a  mov r16,r17
ram:00037f6c  mov 0x10d4300,r14
ram:00037f72  mov r17,r15
ram:00037f74  add r14,r15
ram:00037f76  mov r15,r6
ram:00037f78  jarl 0x00037ae6,lp
ram:00037f7c  mov r10,r11
ram:00037f7e  cmp r0,r11
ram:00037f80  be 0x00037f86
ram:00037f82  mov 0x2,r11
ram:00037f84  br 0x0003801c
ram:00037f86  LAB_ram_00037f86: mov r28,r12
ram:00037f88  shl 0x3,r12
ram:00037f8a  mov r12,r13
ram:00037f8c  mov 0x10d4300,r10
ram:00037f92  mov r13,r11
ram:00037f94  add r10,r11
ram:00037f96  mov r11,r6
ram:00037f98  mov r29,r7
ram:00037f9a  jarl 0x00037bfe,lp
ram:00037f9e  st.w r0,0xc[r29]
ram:00037fa2  st.w r0,0x8[r29]
ram:00037fa6  st.w r0,0x10[r29]
ram:00037faa  mov r28,r16
ram:00037fac  shl 0x3,r16
ram:00037fae  mov r16,r17
ram:00037fb0  mov 0x10d4300,r14
ram:00037fb6  mov r17,r15
ram:00037fb8  add r14,r15
ram:00037fba  mov r15,r6
ram:00037fbc  jarl 0x00037c46,lp
ram:00037fc0  mov r10,r29
ram:00037fc2  br 0x00037fe6
ram:00037fc4  LAB_ram_00037fc4: mov 0x2,r13
ram:00037fc6  st.w r13,0x10[r29]
ram:00037fca  mov 0x4,r27
ram:00037fcc  mov r28,r11
ram:00037fce  shl 0x3,r11
ram:00037fd0  mov r11,r12
ram:00037fd2  mov 0x10d4300,r17
ram:00037fd8  mov r12,r10
ram:00037fda  add r17,r10
ram:00037fdc  mov r10,r6
ram:00037fde  mov r29,r7
ram:00037fe0  jarl 0x00037c74,lp
ram:00037fe4  mov r10,r29
ram:00037fe6  LAB_ram_00037fe6: cmp r0,r29
ram:00037fe8  bne 0x00037fec
ram:00037fea  br 0x00037ff6
ram:00037fec  LAB_ram_00037fec: mov r29,r6
ram:00037fee  jarl 0x00038398,lp
ram:00037ff2  cmp r0,r10
ram:00037ff4  bne 0x00037fc4
ram:00037ff6  LAB_ram_00037ff6: cmp r0,r29
ram:00037ff8  be 0x00038014
ram:00037ffa  jarl 0x000383d0,lp
ram:00037ffe  ld.w 0x8[r29],r11
ram:00038002  sub r11,r10
ram:00038004  ld.w 0xc[r29],r11
ram:00038008  sub r10,r11
ram:0003800a  mov r11,r6
ram:0003800c  mov 0x0,r7
ram:0003800e  jarl 0x00008ee0,lp
ram:00038012  br 0x0003801a
ram:00038014  LAB_ram_00038014: mov r28,r6
ram:00038016  jarl 0x00008f5c,lp
ram:0003801a  LAB_ram_0003801a: mov r27,r11
ram:0003801c  LAB_ram_0003801c: mov r11,r10
ram:0003801e  ld.w 0xc[sp],lp
ram:00038022  ld.w 0x0[sp],r29
ram:00038026  ld.w 0x4[sp],r28
ram:0003802a  ld.w 0x8[sp],r27
ram:0003802e  addi 0x10,sp,sp
ram:00038032  jmp [lp]
*/
