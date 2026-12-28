// cs_call_subscribers @ ram:00039a90  (338 bytes)

/* (message, data, length) Calls all subscribers at once, for use where mail is not possible */

void cs_call_subscribers(int param_1,undefined4 param_2,undefined1 param_3)

{
  short sVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  
  sVar4 = 0;
  sVar1 = (short)param_1;
  sVar3 = sVar1 - (sVar1 + ((ushort)(param_1 >> 0x1f) & 0xf) & 0xfff0);
  uVar2 = os_current_task();
  uVar2 = task_log_module(uVar2);
  log_begin(uVar2,0x40);
  log_printf("Sending msg: \'%s\'.","MSG_INVALID" + sVar1 * 0x32);
  uVar5 = 0;
  do {
    if (*(int *)(&cs_subscribers + (short)(uVar5 + sVar3 * 0x28) * 0xc) == param_1) {
      (**(code **)(&DAT_ram_010848e8 + (short)(uVar5 + sVar3 * 0x28) * 0xc))
                (param_1,param_2,param_3);
      sVar4 = sVar4 + 1;
    }
    else if (*(int *)(&cs_subscribers + (short)(uVar5 + sVar3 * 0x28) * 0xc) == 0) break;
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x28);
  if (sVar4 == 0) {
    log_begin_module(DAT_ram_010848c0,2);
    log_printf("No subscribers for message %0x%x!\n",param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00039a90  addi -0x1c,sp,sp
ram:00039a94  st.w lp,0x18[sp]
ram:00039a98  st.w r24,0x14[sp]
ram:00039a9c  st.w r25,0x10[sp]
ram:00039aa0  st.w r26,0xc[sp]
ram:00039aa4  st.w r27,0x8[sp]
ram:00039aa8  st.w r28,0x4[sp]
ram:00039aac  st.w r29,0x0[sp]
ram:00039ab0  mov r6,r27
ram:00039ab2  mov r7,r24
ram:00039ab4  mov r8,r25
ram:00039ab6  zxb r25
ram:00039ab8  mov 0x0,r28
ram:00039aba  mov r27,r10
ram:00039abc  mov r10,r17
ram:00039abe  sar 0x1f,r17
ram:00039ac0  andi 0xf,r17,r16
ram:00039ac4  mov r10,r15
ram:00039ac6  add r16,r15
ram:00039ac8  mov -0x10,r13
ram:00039aca  mov r15,r14
ram:00039acc  and r13,r14
ram:00039ace  mov r10,r12
ram:00039ad0  sub r14,r12
ram:00039ad2  mov r12,r11
ram:00039ad4  zxh r11
ram:00039ad6  mov r11,r26
ram:00039ad8  jarl 0x00008a92,lp
ram:00039adc  mov r10,r6
ram:00039ade  jarl 0x000395cc,lp
ram:00039ae2  mov r10,r6
ram:00039ae4  movea 0x40,r0,r7
ram:00039ae8  jarl 0x0002e1d6,lp
ram:00039aec  mov r27,r10
ram:00039aee  zxh r10
ram:00039af0  mov r10,r17
ram:00039af2  sxh r17
ram:00039af4  mulhi 0x32,r17,r16
ram:00039af8  mov 0xc08d4,r14
ram:00039afe  mov r16,r15
ram:00039b00  add r14,r15
ram:00039b02  mov r15,r7
ram:00039b04  mov 0xc06ec,r6
ram:00039b0a  jarl 0x0002e21e,lp
ram:00039b0e  mov 0x0,r29
ram:00039b10  LAB_ram_00039b10: mov r26,r13
ram:00039b12  sxh r13
ram:00039b14  mulhi 0x28,r13,r12
ram:00039b18  mov r29,r10
ram:00039b1a  add r12,r10
ram:00039b1c  mov r10,r11
ram:00039b1e  mov r11,r17
ram:00039b20  sxh r17
ram:00039b22  mulhi 0xc,r17,r16
ram:00039b26  mov 0x10848e4,r14
ram:00039b2c  mov r16,r15
ram:00039b2e  add r14,r15
ram:00039b30  ld.w 0x0[r15],r13
ram:00039b34  cmp r27,r13
ram:00039b36  bne 0x00039b6c
ram:00039b38  mov r26,r10
ram:00039b3a  sxh r10
ram:00039b3c  mulhi 0x28,r10,r11
ram:00039b40  mov r29,r10
ram:00039b42  add r11,r10
ram:00039b44  sxh r10
ram:00039b46  mulhi 0xc,r10,r10
ram:00039b4a  mov 0x10848e4,r11
ram:00039b50  add r11,r10
ram:00039b52  mov r27,r6
ram:00039b54  mov r24,r7
ram:00039b56  mov r25,r12
ram:00039b58  mov r12,r8
ram:00039b5a  ld.w 0x4[r10],r11
ram:00039b5e  mov 0x39b66,lp
ram:00039b64  jmp [r11]
ram:00039b66  add 0x1,r28
ram:00039b68  zxh r28
ram:00039b6a  br 0x00039b94
ram:00039b6c  LAB_ram_00039b6c: mov r26,r10
ram:00039b6e  sxh r10
ram:00039b70  mulhi 0x28,r10,r17
ram:00039b74  mov r29,r15
ram:00039b76  add r17,r15
ram:00039b78  mov r15,r16
ram:00039b7a  mov r16,r14
ram:00039b7c  sxh r14
ram:00039b7e  mulhi 0xc,r14,r13
ram:00039b82  mov 0x10848e4,r11
ram:00039b88  mov r13,r12
ram:00039b8a  add r11,r12
ram:00039b8c  ld.w 0x0[r12],r10
ram:00039b90  cmp r0,r10
ram:00039b92  be 0x00039ba0
ram:00039b94  LAB_ram_00039b94: add 0x1,r29
ram:00039b96  zxh r29
ram:00039b98  mov r29,r17
ram:00039b9a  addi -0x28,r17,r0
ram:00039b9e  bnc 0x00039b10
ram:00039ba0  LAB_ram_00039ba0: mov r28,r16
ram:00039ba2  cmp r0,r16
ram:00039ba4  bne 0x00039bc0
ram:00039ba6  movhi 0x108,r0,r6
ram:00039baa  ld.w 0x48c0[r6],r6
ram:00039bae  mov 0x2,r7
ram:00039bb0  jarl 0x0002e1c2,lp
ram:00039bb4  mov r27,r7
ram:00039bb6  mov 0xc0700,r6
ram:00039bbc  jarl 0x0002e21e,lp
ram:00039bc0  LAB_ram_00039bc0: ld.w 0x18[sp],lp
ram:00039bc4  ld.w 0x0[sp],r29
ram:00039bc8  ld.w 0x4[sp],r28
ram:00039bcc  ld.w 0x8[sp],r27
ram:00039bd0  ld.w 0xc[sp],r26
ram:00039bd4  ld.w 0x10[sp],r25
ram:00039bd8  ld.w 0x14[sp],r24
ram:00039bdc  addi 0x1c,sp,sp
ram:00039be0  jmp [lp]
*/
