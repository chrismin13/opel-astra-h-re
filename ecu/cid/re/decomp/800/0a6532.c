// reset_reason_set @ ram:000a6532  (58 bytes)

/* (reason) Clock RAM 0 = reason, 1 = inverted */

void reset_reason_set(ushort param_1)

{
  ushort uStack_6;
  
  uStack_6 = param_1 & 0xff | ~(param_1 & 0xff) << 8;
  rtc_ram_write_chip(0,&uStack_6,2);
  return;
}


/* ---- disassembly ----
ram:000a6532  add -0x8,sp
ram:000a6534  st.w lp,0x4[sp]
ram:000a6538  mov r6,r10
ram:000a653a  zxb r10
ram:000a653c  mov r10,r17
ram:000a653e  not r17,r16
ram:000a6540  mov r16,r15
ram:000a6542  zxb r15
ram:000a6544  mov r15,r14
ram:000a6546  mov r14,r13
ram:000a6548  shl 0x8,r13
ram:000a654a  mov r10,r12
ram:000a654c  mov r12,r11
ram:000a654e  or r13,r11
ram:000a6550  mov r11,r10
ram:000a6552  zxh r10
ram:000a6554  st.h r10,0x2[sp]
ram:000a6558  movea 0x2,sp,r7
ram:000a655c  mov 0x0,r6
ram:000a655e  mov 0x2,r8
ram:000a6560  jarl 0x000a630c,lp
ram:000a6564  ld.w 0x4[sp],lp
ram:000a6568  add 0x8,sp
ram:000a656a  jmp [lp]
*/
