// CPriorityHandling_SendDisplayPriorityResponse @ ram:0003cb7e  (312 bytes)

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
ram:0003cb7e  addi -0x24,sp,sp
ram:0003cb82  st.w lp,0x20[sp]
ram:0003cb86  st.w r24,0x1c[sp]
ram:0003cb8a  st.w r25,0x18[sp]
ram:0003cb8e  st.w r26,0x14[sp]
ram:0003cb92  st.w r27,0x10[sp]
ram:0003cb96  st.w r28,0xc[sp]
ram:0003cb9a  st.w r29,0x8[sp]
ram:0003cb9e  mov r7,r29
ram:0003cba0  zxb r29
ram:0003cba2  mov r8,r28
ram:0003cba4  mov r9,r27
ram:0003cba6  ld.w 0x24[sp],r26
ram:0003cbaa  ld.bu 0x28[sp],r25
ram:0003cbae  ld.bu 0x2c[sp],r24
ram:0003cbb2  jarl 0x0003bd8a,lp
ram:0003cbb6  mov r10,r6
ram:0003cbb8  mov 0x8,r7
ram:0003cbba  jarl 0x0002e1c2,lp
ram:0003cbbe  mov 0xc489c,r6
ram:0003cbc4  jarl 0x0002e21e,lp
ram:0003cbc8  jarl 0x0003bd8a,lp
ram:0003cbcc  mov r10,r6
ram:0003cbce  mov 0x8,r7
ram:0003cbd0  jarl 0x0002e1c2,lp
ram:0003cbd4  mov r29,r17
ram:0003cbd6  mov r17,r7
ram:0003cbd8  mov 0xc4854,r6
ram:0003cbde  jarl 0x0002e21e,lp
ram:0003cbe2  jarl 0x0003bd8a,lp
ram:0003cbe6  mov r10,r6
ram:0003cbe8  mov 0x8,r7
ram:0003cbea  jarl 0x0002e1c2,lp
ram:0003cbee  mov r28,r7
ram:0003cbf0  mov 0xc48d0,r6
ram:0003cbf6  jarl 0x0002e21e,lp
ram:0003cbfa  jarl 0x0003bd8a,lp
ram:0003cbfe  mov r10,r6
ram:0003cc00  mov 0x8,r7
ram:0003cc02  jarl 0x0002e1c2,lp
ram:0003cc06  mov r27,r7
ram:0003cc08  mov 0xc4878,r6
ram:0003cc0e  jarl 0x0002e21e,lp
ram:0003cc12  jarl 0x0003bd8a,lp
ram:0003cc16  mov r10,r6
ram:0003cc18  mov 0x8,r7
ram:0003cc1a  jarl 0x0002e1c2,lp
ram:0003cc1e  mov r26,r7
ram:0003cc20  mov 0xc4888,r6
ram:0003cc26  jarl 0x0002e21e,lp
ram:0003cc2a  jarl 0x0003bd8a,lp
ram:0003cc2e  mov r10,r6
ram:0003cc30  mov 0x8,r7
ram:0003cc32  jarl 0x0002e1c2,lp
ram:0003cc36  mov r25,r16
ram:0003cc38  mov r16,r7
ram:0003cc3a  mov 0xc485c,r6
ram:0003cc40  jarl 0x0002e21e,lp
ram:0003cc44  jarl 0x0003bd8a,lp
ram:0003cc48  mov r10,r6
ram:0003cc4a  mov 0x8,r7
ram:0003cc4c  jarl 0x0002e1c2,lp
ram:0003cc50  mov r24,r15
ram:0003cc52  mov r15,r7
ram:0003cc54  mov 0xc48dc,r6
ram:0003cc5a  jarl 0x0002e21e,lp
ram:0003cc5e  st.b r29,0x0[sp]
ram:0003cc62  mov r27,r14
ram:0003cc64  zxb r14
ram:0003cc66  st.b r14,0x2[sp]
ram:0003cc6a  mov r26,r13
ram:0003cc6c  zxb r13
ram:0003cc6e  st.b r13,0x3[sp]
ram:0003cc72  mov r28,r12
ram:0003cc74  zxb r12
ram:0003cc76  st.b r12,0x1[sp]
ram:0003cc7a  st.b r25,0x5[sp]
ram:0003cc7e  st.b r24,0x4[sp]
ram:0003cc82  st.b r0,0x6[sp]
ram:0003cc86  movea 0x0,sp,r7
ram:0003cc8a  movea 0x79,r0,r6
ram:0003cc8e  mov 0x7,r8
ram:0003cc90  jarl 0x00039a90,lp
ram:0003cc94  ld.w 0x20[sp],lp
ram:0003cc98  ld.w 0x8[sp],r29
ram:0003cc9c  ld.w 0xc[sp],r28
ram:0003cca0  ld.w 0x10[sp],r27
ram:0003cca4  ld.w 0x14[sp],r26
ram:0003cca8  ld.w 0x18[sp],r25
ram:0003ccac  ld.w 0x1c[sp],r24
ram:0003ccb0  addi 0x24,sp,sp
ram:0003ccb4  jmp [lp]
*/
