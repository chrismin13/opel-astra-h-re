// FUN_ram_000a4534 @ ram:000a4534  (108 bytes)

void FUN_ram_000a4534(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  local_1c = param_1;
  uStack_18 = param_2;
  uStack_14 = param_3;
  FUN_ram_0002ea64(DAT_ram_01041e08,8);
  log_printf("SendChangeNotification: Keygroup 0x%x changed from FU 0x%x to 0x%x",param_3,param_1,
             param_2);
  cs_post_message(0x2e,&local_1c,0xc);
  return;
}


/* ---- disassembly ----
ram:000a4534  addi -0x1c,sp,sp
ram:000a4538  st.w lp,0x18[sp]
ram:000a453c  st.w r27,0x14[sp]
ram:000a4540  st.w r28,0x10[sp]
ram:000a4544  st.w r29,0xc[sp]
ram:000a4548  mov r6,r28
ram:000a454a  mov r7,r27
ram:000a454c  mov r8,r29
ram:000a454e  zxb r29
ram:000a4550  st.w r28,0x0[sp]
ram:000a4554  st.w r27,0x4[sp]
ram:000a4558  st.b r29,0x8[sp]
ram:000a455c  movhi 0x104,r0,r6
ram:000a4560  ld.w 0x1e08[r6],r6
ram:000a4564  mov 0x8,r7
ram:000a4566  jarl 0x0002ea64,lp
ram:000a456a  mov r29,r17
ram:000a456c  mov r17,r7
ram:000a456e  mov r28,r8
ram:000a4570  mov r27,r9
ram:000a4572  mov 0xdcff4,r6
ram:000a4578  jarl 0x0002eac0,lp
ram:000a457c  movea 0x0,sp,r7
ram:000a4580  movea 0x2e,r0,r6
ram:000a4584  mov 0xc,r8
ram:000a4586  jarl 0x0003a250,lp
ram:000a458a  ld.w 0x18[sp],lp
ram:000a458e  ld.w 0xc[sp],r29
ram:000a4592  ld.w 0x10[sp],r28
ram:000a4596  ld.w 0x14[sp],r27
ram:000a459a  addi 0x1c,sp,sp
ram:000a459e  jmp [lp]
*/
