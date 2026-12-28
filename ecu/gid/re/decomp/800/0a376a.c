// FUN_ram_000a376a @ ram:000a376a  (108 bytes)

void FUN_ram_000a376a(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  local_1c = param_1;
  uStack_18 = param_2;
  uStack_14 = param_3;
  FUN_ram_0002ed06(DAT_ram_010414e0,8);
  log_printf("SendChangeNotification: Keygroup 0x%x changed from FU 0x%x to 0x%x",param_3,param_1,
             param_2);
  cs_post_message(0x2e,&local_1c,0xc);
  return;
}


/* ---- disassembly ----
ram:000a376a  addi -0x1c,sp,sp
ram:000a376e  st.w lp,0x18[sp]
ram:000a3772  st.w r27,0x14[sp]
ram:000a3776  st.w r28,0x10[sp]
ram:000a377a  st.w r29,0xc[sp]
ram:000a377e  mov r6,r28
ram:000a3780  mov r7,r27
ram:000a3782  mov r8,r29
ram:000a3784  zxb r29
ram:000a3786  st.w r28,0x0[sp]
ram:000a378a  st.w r27,0x4[sp]
ram:000a378e  st.b r29,0x8[sp]
ram:000a3792  movhi 0x104,r0,r6
ram:000a3796  ld.w 0x14e0[r6],r6
ram:000a379a  mov 0x8,r7
ram:000a379c  jarl 0x0002ed06,lp
ram:000a37a0  mov r29,r17
ram:000a37a2  mov r17,r7
ram:000a37a4  mov r28,r8
ram:000a37a6  mov r27,r9
ram:000a37a8  mov 0xdbd7c,r6
ram:000a37ae  jarl 0x0002ed62,lp
ram:000a37b2  movea 0x0,sp,r7
ram:000a37b6  movea 0x2e,r0,r6
ram:000a37ba  mov 0xc,r8
ram:000a37bc  jarl 0x0003a4e6,lp
ram:000a37c0  ld.w 0x18[sp],lp
ram:000a37c4  ld.w 0xc[sp],r29
ram:000a37c8  ld.w 0x10[sp],r28
ram:000a37cc  ld.w 0x14[sp],r27
ram:000a37d0  addi 0x1c,sp,sp
ram:000a37d4  jmp [lp]
*/
