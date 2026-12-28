// alarm_stop @ ram:00037f60  (230 bytes)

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
ram:00037f60  add -0x10,sp
ram:00037f62  st.w lp,0xc[sp]
ram:00037f66  st.w r27,0x8[sp]
ram:00037f6a  st.w r28,0x4[sp]
ram:00037f6e  st.w r29,0x0[sp]
ram:00037f72  mov r6,r28
ram:00037f74  mov r7,r29
ram:00037f76  mov 0x0,r27
ram:00037f78  mov r28,r16
ram:00037f7a  shl 0x3,r16
ram:00037f7c  mov r16,r17
ram:00037f7e  mov 0x10d4c28,r14
ram:00037f84  mov r17,r15
ram:00037f86  add r14,r15
ram:00037f88  mov r15,r6
ram:00037f8a  jarl 0x00037af8,lp
ram:00037f8e  mov r10,r11
ram:00037f90  cmp r0,r11
ram:00037f92  be 0x00037f98
ram:00037f94  mov 0x2,r11
ram:00037f96  br 0x0003802e
ram:00037f98  LAB_ram_00037f98: mov r28,r12
ram:00037f9a  shl 0x3,r12
ram:00037f9c  mov r12,r13
ram:00037f9e  mov 0x10d4c28,r10
ram:00037fa4  mov r13,r11
ram:00037fa6  add r10,r11
ram:00037fa8  mov r11,r6
ram:00037faa  mov r29,r7
ram:00037fac  jarl 0x00037c10,lp
ram:00037fb0  st.w r0,0xc[r29]
ram:00037fb4  st.w r0,0x8[r29]
ram:00037fb8  st.w r0,0x10[r29]
ram:00037fbc  mov r28,r16
ram:00037fbe  shl 0x3,r16
ram:00037fc0  mov r16,r17
ram:00037fc2  mov 0x10d4c28,r14
ram:00037fc8  mov r17,r15
ram:00037fca  add r14,r15
ram:00037fcc  mov r15,r6
ram:00037fce  jarl 0x00037c58,lp
ram:00037fd2  mov r10,r29
ram:00037fd4  br 0x00037ff8
ram:00037fd6  LAB_ram_00037fd6: mov 0x2,r13
ram:00037fd8  st.w r13,0x10[r29]
ram:00037fdc  mov 0x4,r27
ram:00037fde  mov r28,r11
ram:00037fe0  shl 0x3,r11
ram:00037fe2  mov r11,r12
ram:00037fe4  mov 0x10d4c28,r17
ram:00037fea  mov r12,r10
ram:00037fec  add r17,r10
ram:00037fee  mov r10,r6
ram:00037ff0  mov r29,r7
ram:00037ff2  jarl 0x00037c86,lp
ram:00037ff6  mov r10,r29
ram:00037ff8  LAB_ram_00037ff8: cmp r0,r29
ram:00037ffa  bne 0x00037ffe
ram:00037ffc  br 0x00038008
ram:00037ffe  LAB_ram_00037ffe: mov r29,r6
ram:00038000  jarl 0x000383aa,lp
ram:00038004  cmp r0,r10
ram:00038006  bne 0x00037fd6
ram:00038008  LAB_ram_00038008: cmp r0,r29
ram:0003800a  be 0x00038026
ram:0003800c  jarl 0x000383e2,lp
ram:00038010  ld.w 0x8[r29],r11
ram:00038014  sub r11,r10
ram:00038016  ld.w 0xc[r29],r11
ram:0003801a  sub r10,r11
ram:0003801c  mov r11,r6
ram:0003801e  mov 0x0,r7
ram:00038020  jarl 0x00008ee0,lp
ram:00038024  br 0x0003802c
ram:00038026  LAB_ram_00038026: mov r28,r6
ram:00038028  jarl 0x00008f5c,lp
ram:0003802c  LAB_ram_0003802c: mov r27,r11
ram:0003802e  LAB_ram_0003802e: mov r11,r10
ram:00038030  ld.w 0xc[sp],lp
ram:00038034  ld.w 0x0[sp],r29
ram:00038038  ld.w 0x4[sp],r28
ram:0003803c  ld.w 0x8[sp],r27
ram:00038040  addi 0x10,sp,sp
ram:00038044  jmp [lp]
*/
