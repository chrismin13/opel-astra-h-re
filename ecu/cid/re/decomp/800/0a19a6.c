// Key_NotifyGroupUser @ ram:000a19a6  (108 bytes)

/* Message 0x2E */

void Key_NotifyGroupUser(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  local_1c = param_1;
  uStack_18 = param_2;
  uStack_14 = param_3;
  log_begin_module(DAT_ram_010c1ad8,8);
  log_printf("SendChangeNotification: Keygroup 0x%x changed from FU 0x%x to 0x%x",param_3,param_1,
             param_2);
  cs_call_subscribers(0x2e,&local_1c,0xc);
  return;
}


/* ---- disassembly ----
ram:000a19a6  addi -0x1c,sp,sp
ram:000a19aa  st.w lp,0x18[sp]
ram:000a19ae  st.w r27,0x14[sp]
ram:000a19b2  st.w r28,0x10[sp]
ram:000a19b6  st.w r29,0xc[sp]
ram:000a19ba  mov r6,r28
ram:000a19bc  mov r7,r27
ram:000a19be  mov r8,r29
ram:000a19c0  zxb r29
ram:000a19c2  st.w r28,0x0[sp]
ram:000a19c6  st.w r27,0x4[sp]
ram:000a19ca  st.b r29,0x8[sp]
ram:000a19ce  movhi 0x10c,r0,r6
ram:000a19d2  ld.w 0x1ad8[r6],r6
ram:000a19d6  mov 0x8,r7
ram:000a19d8  jarl 0x0002e1c2,lp
ram:000a19dc  mov r29,r17
ram:000a19de  mov r17,r7
ram:000a19e0  mov r28,r8
ram:000a19e2  mov r27,r9
ram:000a19e4  mov 0xd76f4,r6
ram:000a19ea  jarl 0x0002e21e,lp
ram:000a19ee  movea 0x0,sp,r7
ram:000a19f2  movea 0x2e,r0,r6
ram:000a19f6  mov 0xc,r8
ram:000a19f8  jarl 0x00039a90,lp
ram:000a19fc  ld.w 0x18[sp],lp
ram:000a1a00  ld.w 0xc[sp],r29
ram:000a1a04  ld.w 0x10[sp],r28
ram:000a1a08  ld.w 0x14[sp],r27
ram:000a1a0c  addi 0x1c,sp,sp
ram:000a1a10  jmp [lp]
*/
