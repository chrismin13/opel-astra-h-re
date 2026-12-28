// FUN_ram_000a93f2 @ ram:000a93f2  (58 bytes)

void FUN_ram_000a93f2(ushort param_1)

{
  ushort uStack_6;
  
  uStack_6 = param_1 & 0xff | ~(param_1 & 0xff) << 8;
  FUN_ram_000a91cc(0,&uStack_6,2);
  return;
}


/* ---- disassembly ----
ram:000a93f2  add -0x8,sp
ram:000a93f4  st.w lp,0x4[sp]
ram:000a93f8  mov r6,r10
ram:000a93fa  zxb r10
ram:000a93fc  mov r10,r17
ram:000a93fe  not r17,r16
ram:000a9400  mov r16,r15
ram:000a9402  zxb r15
ram:000a9404  mov r15,r14
ram:000a9406  mov r14,r13
ram:000a9408  shl 0x8,r13
ram:000a940a  mov r10,r12
ram:000a940c  mov r12,r11
ram:000a940e  or r13,r11
ram:000a9410  mov r11,r10
ram:000a9412  zxh r10
ram:000a9414  st.h r10,0x2[sp]
ram:000a9418  movea 0x2,sp,r7
ram:000a941c  mov 0x0,r6
ram:000a941e  mov 0x2,r8
ram:000a9420  jarl 0x000a91cc,lp
ram:000a9424  ld.w 0x4[sp],lp
ram:000a9428  add 0x8,sp
ram:000a942a  jmp [lp]
*/
