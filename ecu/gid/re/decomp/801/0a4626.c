// FUN_ram_000a4626 @ ram:000a4626  (112 bytes)

void FUN_ram_000a4626(undefined4 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 local_18;
  undefined1 uStack_14;
  undefined1 uStack_13;
  
  local_18 = param_1;
  uStack_14 = param_2;
  uStack_13 = param_3;
  FUN_ram_0002ea64(DAT_ram_01041e08,8);
  log_printf("SendKeyGroupTransferResponse: Keygroup 0x%x response sent to FU 0x%x. Granted: 0x%x",
             param_2,param_1,param_3);
  cs_post_message(0x2c,&local_18,8);
  return;
}


/* ---- disassembly ----
ram:000a4626  addi -0x18,sp,sp
ram:000a462a  st.w lp,0x14[sp]
ram:000a462e  st.w r27,0x10[sp]
ram:000a4632  st.w r28,0xc[sp]
ram:000a4636  st.w r29,0x8[sp]
ram:000a463a  mov r6,r27
ram:000a463c  mov r7,r29
ram:000a463e  zxb r29
ram:000a4640  mov r8,r28
ram:000a4642  zxb r28
ram:000a4644  st.w r27,0x0[sp]
ram:000a4648  st.b r29,0x4[sp]
ram:000a464c  st.b r28,0x5[sp]
ram:000a4650  movhi 0x104,r0,r6
ram:000a4654  ld.w 0x1e08[r6],r6
ram:000a4658  mov 0x8,r7
ram:000a465a  jarl 0x0002ea64,lp
ram:000a465e  mov r29,r17
ram:000a4660  mov r17,r7
ram:000a4662  mov r27,r8
ram:000a4664  mov r28,r16
ram:000a4666  mov r16,r9
ram:000a4668  mov 0xdd09c,r6
ram:000a466e  jarl 0x0002eac0,lp
ram:000a4672  movea 0x0,sp,r7
ram:000a4676  movea 0x2c,r0,r6
ram:000a467a  mov 0x8,r8
ram:000a467c  jarl 0x0003a250,lp
ram:000a4680  ld.w 0x14[sp],lp
ram:000a4684  ld.w 0x8[sp],r29
ram:000a4688  ld.w 0xc[sp],r28
ram:000a468c  ld.w 0x10[sp],r27
ram:000a4690  addi 0x18,sp,sp
ram:000a4694  jmp [lp]
*/
