// CPriorityHandling_SendDisplayPriorityResponse @ ram:0003cb9c  (312 bytes)

/* Message 0x79 to the requester: grant and reason */

void CPriorityHandling_SendDisplayPriorityResponse
               (undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined1 param_6,undefined1 param_7)

{
  undefined4 uVar1;
  undefined1 local_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  
  uVar1 = Dah_GetLog();
  log_begin_module(uVar1,8);
  log_printf("CPriorityHandling::SendDisplayPriorityResponse:\n");
  uVar1 = Dah_GetLog();
  log_begin_module(uVar1,8);
  log_printf("FU: %d\n",param_2);
  uVar1 = Dah_GetLog();
  log_begin_module(uVar1,8);
  log_printf("rrType:%d\n",param_3);
  uVar1 = Dah_GetLog();
  log_begin_module(uVar1,8);
  log_printf("grantType:%d\n",param_4);
  uVar1 = Dah_GetLog();
  log_begin_module(uVar1,8);
  log_printf("refusalReason:%d\n",param_5);
  uVar1 = Dah_GetLog();
  log_begin_module(uVar1,8);
  log_printf("priorityInformationNew: %d\n",param_6);
  uVar1 = Dah_GetLog();
  log_begin_module(uVar1,8);
  log_printf("priorityInformationOld:%d\n",param_7);
  uStack_22 = (undefined1)param_4;
  uStack_21 = (undefined1)param_5;
  uStack_23 = (undefined1)param_3;
  uStack_1f = param_6;
  uStack_20 = param_7;
  uStack_1e = 0;
  local_24 = param_2;
  cs_call_subscribers(0x79,&local_24,7);
  return;
}


/* ---- disassembly ----
ram:0003cb9c  addi -0x24,sp,sp
ram:0003cba0  st.w lp,0x20[sp]
ram:0003cba4  st.w r24,0x1c[sp]
ram:0003cba8  st.w r25,0x18[sp]
ram:0003cbac  st.w r26,0x14[sp]
ram:0003cbb0  st.w r27,0x10[sp]
ram:0003cbb4  st.w r28,0xc[sp]
ram:0003cbb8  st.w r29,0x8[sp]
ram:0003cbbc  mov r7,r29
ram:0003cbbe  zxb r29
ram:0003cbc0  mov r8,r28
ram:0003cbc2  mov r9,r27
ram:0003cbc4  ld.w 0x24[sp],r26
ram:0003cbc8  ld.bu 0x28[sp],r25
ram:0003cbcc  ld.bu 0x2c[sp],r24
ram:0003cbd0  jarl 0x0003bda8,lp
ram:0003cbd4  mov r10,r6
ram:0003cbd6  mov 0x8,r7
ram:0003cbd8  jarl 0x0002e1d4,lp
ram:0003cbdc  mov 0xc5768,r6
ram:0003cbe2  jarl 0x0002e230,lp
ram:0003cbe6  jarl 0x0003bda8,lp
ram:0003cbea  mov r10,r6
ram:0003cbec  mov 0x8,r7
ram:0003cbee  jarl 0x0002e1d4,lp
ram:0003cbf2  mov r29,r17
ram:0003cbf4  mov r17,r7
ram:0003cbf6  mov 0xc5720,r6
ram:0003cbfc  jarl 0x0002e230,lp
ram:0003cc00  jarl 0x0003bda8,lp
ram:0003cc04  mov r10,r6
ram:0003cc06  mov 0x8,r7
ram:0003cc08  jarl 0x0002e1d4,lp
ram:0003cc0c  mov r28,r7
ram:0003cc0e  mov 0xc579c,r6
ram:0003cc14  jarl 0x0002e230,lp
ram:0003cc18  jarl 0x0003bda8,lp
ram:0003cc1c  mov r10,r6
ram:0003cc1e  mov 0x8,r7
ram:0003cc20  jarl 0x0002e1d4,lp
ram:0003cc24  mov r27,r7
ram:0003cc26  mov 0xc5744,r6
ram:0003cc2c  jarl 0x0002e230,lp
ram:0003cc30  jarl 0x0003bda8,lp
ram:0003cc34  mov r10,r6
ram:0003cc36  mov 0x8,r7
ram:0003cc38  jarl 0x0002e1d4,lp
ram:0003cc3c  mov r26,r7
ram:0003cc3e  mov 0xc5754,r6
ram:0003cc44  jarl 0x0002e230,lp
ram:0003cc48  jarl 0x0003bda8,lp
ram:0003cc4c  mov r10,r6
ram:0003cc4e  mov 0x8,r7
ram:0003cc50  jarl 0x0002e1d4,lp
ram:0003cc54  mov r25,r16
ram:0003cc56  mov r16,r7
ram:0003cc58  mov 0xc5728,r6
ram:0003cc5e  jarl 0x0002e230,lp
ram:0003cc62  jarl 0x0003bda8,lp
ram:0003cc66  mov r10,r6
ram:0003cc68  mov 0x8,r7
ram:0003cc6a  jarl 0x0002e1d4,lp
ram:0003cc6e  mov r24,r15
ram:0003cc70  mov r15,r7
ram:0003cc72  mov 0xc57a8,r6
ram:0003cc78  jarl 0x0002e230,lp
ram:0003cc7c  st.b r29,0x0[sp]
ram:0003cc80  mov r27,r14
ram:0003cc82  zxb r14
ram:0003cc84  st.b r14,0x2[sp]
ram:0003cc88  mov r26,r13
ram:0003cc8a  zxb r13
ram:0003cc8c  st.b r13,0x3[sp]
ram:0003cc90  mov r28,r12
ram:0003cc92  zxb r12
ram:0003cc94  st.b r12,0x1[sp]
ram:0003cc98  st.b r25,0x5[sp]
ram:0003cc9c  st.b r24,0x4[sp]
ram:0003cca0  st.b r0,0x6[sp]
ram:0003cca4  movea 0x0,sp,r7
ram:0003cca8  movea 0x79,r0,r6
ram:0003ccac  mov 0x7,r8
ram:0003ccae  jarl 0x00039aae,lp
ram:0003ccb2  ld.w 0x20[sp],lp
ram:0003ccb6  ld.w 0x8[sp],r29
ram:0003ccba  ld.w 0xc[sp],r28
ram:0003ccbe  ld.w 0x10[sp],r27
ram:0003ccc2  ld.w 0x14[sp],r26
ram:0003ccc6  ld.w 0x18[sp],r25
ram:0003ccca  ld.w 0x1c[sp],r24
ram:0003ccce  addi 0x24,sp,sp
ram:0003ccd2  jmp [lp]
*/
