// Key_SendTransferResponse @ ram:000a294a  (112 bytes)

/* Message 0x2C */

void Key_SendTransferResponse(undefined4 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 local_18;
  undefined1 uStack_14;
  undefined1 uStack_13;
  
  local_18 = param_1;
  uStack_14 = param_2;
  uStack_13 = param_3;
  log_begin_module(DAT_ram_010c2400,8);
  log_printf("SendKeyGroupTransferResponse: Keygroup 0x%x response sent to FU 0x%x. Granted: 0x%x",
             param_2,param_1,param_3);
  cs_call_subscribers(0x2c,&local_18,8);
  return;
}


/* ---- disassembly ----
ram:000a294a  addi -0x18,sp,sp
ram:000a294e  st.w lp,0x14[sp]
ram:000a2952  st.w r27,0x10[sp]
ram:000a2956  st.w r28,0xc[sp]
ram:000a295a  st.w r29,0x8[sp]
ram:000a295e  mov r6,r27
ram:000a2960  mov r7,r29
ram:000a2962  zxb r29
ram:000a2964  mov r8,r28
ram:000a2966  zxb r28
ram:000a2968  st.w r27,0x0[sp]
ram:000a296c  st.b r29,0x4[sp]
ram:000a2970  st.b r28,0x5[sp]
ram:000a2974  movhi 0x10c,r0,r6
ram:000a2978  ld.w 0x2400[r6],r6
ram:000a297c  mov 0x8,r7
ram:000a297e  jarl 0x0002e1d4,lp
ram:000a2982  mov r29,r17
ram:000a2984  mov r17,r7
ram:000a2986  mov r27,r8
ram:000a2988  mov r28,r16
ram:000a298a  mov r16,r9
ram:000a298c  mov 0xd892c,r6
ram:000a2992  jarl 0x0002e230,lp
ram:000a2996  movea 0x0,sp,r7
ram:000a299a  movea 0x2c,r0,r6
ram:000a299e  mov 0x8,r8
ram:000a29a0  jarl 0x00039aae,lp
ram:000a29a4  ld.w 0x14[sp],lp
ram:000a29a8  ld.w 0x8[sp],r29
ram:000a29ac  ld.w 0xc[sp],r28
ram:000a29b0  ld.w 0x10[sp],r27
ram:000a29b4  addi 0x18,sp,sp
ram:000a29b8  jmp [lp]
*/
