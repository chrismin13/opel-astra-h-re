// Key_SendRequestResponse @ ram:000a1a12  (134 bytes)

/* Message 0x28 */

void Key_SendRequestResponse
               (undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  
  uStack_1c = param_1;
  uStack_18 = param_2;
  uStack_17 = param_3;
  uStack_16 = param_4;
  log_begin_module(DAT_ram_010c1ad8,8);
  log_printf("SendKeyGroupRequestResponse: Keygroup 0x%x response sent to FU 0x%x. Granted: 0x%x, isLocked: 0x%x"
             ,param_2,param_1,param_3,param_4);
  cs_call_subscribers(0x28,&uStack_1c,8);
  return;
}


/* ---- disassembly ----
ram:000a1a12  addi -0x20,sp,sp
ram:000a1a16  st.w lp,0x1c[sp]
ram:000a1a1a  st.w r26,0x18[sp]
ram:000a1a1e  st.w r27,0x14[sp]
ram:000a1a22  st.w r28,0x10[sp]
ram:000a1a26  st.w r29,0xc[sp]
ram:000a1a2a  mov r6,r26
ram:000a1a2c  mov r7,r29
ram:000a1a2e  zxb r29
ram:000a1a30  mov r8,r28
ram:000a1a32  zxb r28
ram:000a1a34  mov r9,r27
ram:000a1a36  zxb r27
ram:000a1a38  st.w r26,0x4[sp]
ram:000a1a3c  st.b r29,0x8[sp]
ram:000a1a40  st.b r28,0x9[sp]
ram:000a1a44  st.b r27,0xa[sp]
ram:000a1a48  movhi 0x10c,r0,r6
ram:000a1a4c  ld.w 0x1ad8[r6],r6
ram:000a1a50  mov 0x8,r7
ram:000a1a52  jarl 0x0002e1c2,lp
ram:000a1a56  mov r29,r17
ram:000a1a58  mov r17,r7
ram:000a1a5a  mov r26,r8
ram:000a1a5c  mov r28,r16
ram:000a1a5e  mov r16,r9
ram:000a1a60  mov r27,r15
ram:000a1a62  st.w r15,0x0[sp]
ram:000a1a66  mov 0xd7738,r6
ram:000a1a6c  jarl 0x0002e21e,lp
ram:000a1a70  movea 0x4,sp,r7
ram:000a1a74  movea 0x28,r0,r6
ram:000a1a78  mov 0x8,r8
ram:000a1a7a  jarl 0x00039a90,lp
ram:000a1a7e  ld.w 0x1c[sp],lp
ram:000a1a82  ld.w 0xc[sp],r29
ram:000a1a86  ld.w 0x10[sp],r28
ram:000a1a8a  ld.w 0x14[sp],r27
ram:000a1a8e  ld.w 0x18[sp],r26
ram:000a1a92  addi 0x20,sp,sp
ram:000a1a96  jmp [lp]
*/
