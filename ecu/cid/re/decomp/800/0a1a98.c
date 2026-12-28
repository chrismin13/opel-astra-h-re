// Key_SendTransferResponse @ ram:000a1a98  (112 bytes)

/* Message 0x2C */

void Key_SendTransferResponse(undefined4 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 local_18;
  undefined1 uStack_14;
  undefined1 uStack_13;
  
  local_18 = param_1;
  uStack_14 = param_2;
  uStack_13 = param_3;
  log_begin_module(DAT_ram_010c1ad8,8);
  log_printf("SendKeyGroupTransferResponse: Keygroup 0x%x response sent to FU 0x%x. Granted: 0x%x",
             param_2,param_1,param_3);
  cs_call_subscribers(0x2c,&local_18,8);
  return;
}


/* ---- disassembly ----
ram:000a1a98  addi -0x18,sp,sp
ram:000a1a9c  st.w lp,0x14[sp]
ram:000a1aa0  st.w r27,0x10[sp]
ram:000a1aa4  st.w r28,0xc[sp]
ram:000a1aa8  st.w r29,0x8[sp]
ram:000a1aac  mov r6,r27
ram:000a1aae  mov r7,r29
ram:000a1ab0  zxb r29
ram:000a1ab2  mov r8,r28
ram:000a1ab4  zxb r28
ram:000a1ab6  st.w r27,0x0[sp]
ram:000a1aba  st.b r29,0x4[sp]
ram:000a1abe  st.b r28,0x5[sp]
ram:000a1ac2  movhi 0x10c,r0,r6
ram:000a1ac6  ld.w 0x1ad8[r6],r6
ram:000a1aca  mov 0x8,r7
ram:000a1acc  jarl 0x0002e1c2,lp
ram:000a1ad0  mov r29,r17
ram:000a1ad2  mov r17,r7
ram:000a1ad4  mov r27,r8
ram:000a1ad6  mov r28,r16
ram:000a1ad8  mov r16,r9
ram:000a1ada  mov 0xd779c,r6
ram:000a1ae0  jarl 0x0002e21e,lp
ram:000a1ae4  movea 0x0,sp,r7
ram:000a1ae8  movea 0x2c,r0,r6
ram:000a1aec  mov 0x8,r8
ram:000a1aee  jarl 0x00039a90,lp
ram:000a1af2  ld.w 0x14[sp],lp
ram:000a1af6  ld.w 0x8[sp],r29
ram:000a1afa  ld.w 0xc[sp],r28
ram:000a1afe  ld.w 0x10[sp],r27
ram:000a1b02  addi 0x18,sp,sp
ram:000a1b06  jmp [lp]
*/
