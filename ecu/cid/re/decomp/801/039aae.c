// cs_call_subscribers @ ram:00039aae  (338 bytes)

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
ram:00039aae  addi -0x1c,sp,sp
ram:00039ab2  st.w lp,0x18[sp]
ram:00039ab6  st.w r24,0x14[sp]
ram:00039aba  st.w r25,0x10[sp]
ram:00039abe  st.w r26,0xc[sp]
ram:00039ac2  st.w r27,0x8[sp]
ram:00039ac6  st.w r28,0x4[sp]
ram:00039aca  st.w r29,0x0[sp]
ram:00039ace  mov r6,r27
ram:00039ad0  mov r7,r24
ram:00039ad2  mov r8,r25
ram:00039ad4  zxb r25
ram:00039ad6  mov 0x0,r28
ram:00039ad8  mov r27,r10
ram:00039ada  mov r10,r17
ram:00039adc  sar 0x1f,r17
ram:00039ade  andi 0xf,r17,r16
ram:00039ae2  mov r10,r15
ram:00039ae4  add r16,r15
ram:00039ae6  mov -0x10,r13
ram:00039ae8  mov r15,r14
ram:00039aea  and r13,r14
ram:00039aec  mov r10,r12
ram:00039aee  sub r14,r12
ram:00039af0  mov r12,r11
ram:00039af2  zxh r11
ram:00039af4  mov r11,r26
ram:00039af6  jarl 0x00008a92,lp
ram:00039afa  mov r10,r6
ram:00039afc  jarl 0x000395ea,lp
ram:00039b00  mov r10,r6
ram:00039b02  movea 0x40,r0,r7
ram:00039b06  jarl 0x0002e1e8,lp
ram:00039b0a  mov r27,r10
ram:00039b0c  zxh r10
ram:00039b0e  mov r10,r17
ram:00039b10  sxh r17
ram:00039b12  mulhi 0x32,r17,r16
ram:00039b16  mov 0xc17a0,r14
ram:00039b1c  mov r16,r15
ram:00039b1e  add r14,r15
ram:00039b20  mov r15,r7
ram:00039b22  mov 0xc15b8,r6
ram:00039b28  jarl 0x0002e230,lp
ram:00039b2c  mov 0x0,r29
ram:00039b2e  LAB_ram_00039b2e: mov r26,r13
ram:00039b30  sxh r13
ram:00039b32  mulhi 0x28,r13,r12
ram:00039b36  mov r29,r10
ram:00039b38  add r12,r10
ram:00039b3a  mov r10,r11
ram:00039b3c  mov r11,r17
ram:00039b3e  sxh r17
ram:00039b40  mulhi 0xc,r17,r16
ram:00039b44  mov 0x10848e4,r14
ram:00039b4a  mov r16,r15
ram:00039b4c  add r14,r15
ram:00039b4e  ld.w 0x0[r15],r13
ram:00039b52  cmp r27,r13
ram:00039b54  bne 0x00039b8a
ram:00039b56  mov r26,r10
ram:00039b58  sxh r10
ram:00039b5a  mulhi 0x28,r10,r11
ram:00039b5e  mov r29,r10
ram:00039b60  add r11,r10
ram:00039b62  sxh r10
ram:00039b64  mulhi 0xc,r10,r10
ram:00039b68  mov 0x10848e4,r11
ram:00039b6e  add r11,r10
ram:00039b70  mov r27,r6
ram:00039b72  mov r24,r7
ram:00039b74  mov r25,r12
ram:00039b76  mov r12,r8
ram:00039b78  ld.w 0x4[r10],r11
ram:00039b7c  mov 0x39b84,lp
ram:00039b82  jmp [r11]
ram:00039b84  add 0x1,r28
ram:00039b86  zxh r28
ram:00039b88  br 0x00039bb2
ram:00039b8a  LAB_ram_00039b8a: mov r26,r10
ram:00039b8c  sxh r10
ram:00039b8e  mulhi 0x28,r10,r17
ram:00039b92  mov r29,r15
ram:00039b94  add r17,r15
ram:00039b96  mov r15,r16
ram:00039b98  mov r16,r14
ram:00039b9a  sxh r14
ram:00039b9c  mulhi 0xc,r14,r13
ram:00039ba0  mov 0x10848e4,r11
ram:00039ba6  mov r13,r12
ram:00039ba8  add r11,r12
ram:00039baa  ld.w 0x0[r12],r10
ram:00039bae  cmp r0,r10
ram:00039bb0  be 0x00039bbe
ram:00039bb2  LAB_ram_00039bb2: add 0x1,r29
ram:00039bb4  zxh r29
ram:00039bb6  mov r29,r17
ram:00039bb8  addi -0x28,r17,r0
ram:00039bbc  bnc 0x00039b2e
ram:00039bbe  LAB_ram_00039bbe: mov r28,r16
ram:00039bc0  cmp r0,r16
ram:00039bc2  bne 0x00039bde
ram:00039bc4  movhi 0x108,r0,r6
ram:00039bc8  ld.w 0x48c0[r6],r6
ram:00039bcc  mov 0x2,r7
ram:00039bce  jarl 0x0002e1d4,lp
ram:00039bd2  mov r27,r7
ram:00039bd4  mov 0xc15cc,r6
ram:00039bda  jarl 0x0002e230,lp
ram:00039bde  LAB_ram_00039bde: ld.w 0x18[sp],lp
ram:00039be2  ld.w 0x0[sp],r29
ram:00039be6  ld.w 0x4[sp],r28
ram:00039bea  ld.w 0x8[sp],r27
ram:00039bee  ld.w 0xc[sp],r26
ram:00039bf2  ld.w 0x10[sp],r25
ram:00039bf6  ld.w 0x14[sp],r24
ram:00039bfa  addi 0x1c,sp,sp
ram:00039bfe  jmp [lp]
*/
