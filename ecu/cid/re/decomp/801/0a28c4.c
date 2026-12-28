// Key_SendRequestResponse @ ram:000a28c4  (134 bytes)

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
  log_begin_module(DAT_ram_010c2400,8);
  log_printf("SendKeyGroupRequestResponse: Keygroup 0x%x response sent to FU 0x%x. Granted: 0x%x, isLocked: 0x%x"
             ,param_2,param_1,param_3,param_4);
  cs_call_subscribers(0x28,&uStack_1c,8);
  return;
}


/* ---- disassembly ----
ram:000a28c4  addi -0x20,sp,sp
ram:000a28c8  st.w lp,0x1c[sp]
ram:000a28cc  st.w r26,0x18[sp]
ram:000a28d0  st.w r27,0x14[sp]
ram:000a28d4  st.w r28,0x10[sp]
ram:000a28d8  st.w r29,0xc[sp]
ram:000a28dc  mov r6,r26
ram:000a28de  mov r7,r29
ram:000a28e0  zxb r29
ram:000a28e2  mov r8,r28
ram:000a28e4  zxb r28
ram:000a28e6  mov r9,r27
ram:000a28e8  zxb r27
ram:000a28ea  st.w r26,0x4[sp]
ram:000a28ee  st.b r29,0x8[sp]
ram:000a28f2  st.b r28,0x9[sp]
ram:000a28f6  st.b r27,0xa[sp]
ram:000a28fa  movhi 0x10c,r0,r6
ram:000a28fe  ld.w 0x2400[r6],r6
ram:000a2902  mov 0x8,r7
ram:000a2904  jarl 0x0002e1d4,lp
ram:000a2908  mov r29,r17
ram:000a290a  mov r17,r7
ram:000a290c  mov r26,r8
ram:000a290e  mov r28,r16
ram:000a2910  mov r16,r9
ram:000a2912  mov r27,r15
ram:000a2914  st.w r15,0x0[sp]
ram:000a2918  mov 0xd88c8,r6
ram:000a291e  jarl 0x0002e230,lp
ram:000a2922  movea 0x4,sp,r7
ram:000a2926  movea 0x28,r0,r6
ram:000a292a  mov 0x8,r8
ram:000a292c  jarl 0x00039aae,lp
ram:000a2930  ld.w 0x1c[sp],lp
ram:000a2934  ld.w 0xc[sp],r29
ram:000a2938  ld.w 0x10[sp],r28
ram:000a293c  ld.w 0x14[sp],r27
ram:000a2940  ld.w 0x18[sp],r26
ram:000a2944  addi 0x20,sp,sp
ram:000a2948  jmp [lp]
*/
