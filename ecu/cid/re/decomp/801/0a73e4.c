// reset_reason_set @ ram:000a73e4  (58 bytes)

/* (reason) Clock RAM 0 = reason, 1 = inverted */

void reset_reason_set(ushort param_1)

{
  ushort uStack_6;
  
  uStack_6 = param_1 & 0xff | ~(param_1 & 0xff) << 8;
  rtc_ram_write_chip(0,&uStack_6,2);
  return;
}


/* ---- disassembly ----
ram:000a73e4  add -0x8,sp
ram:000a73e6  st.w lp,0x4[sp]
ram:000a73ea  mov r6,r10
ram:000a73ec  zxb r10
ram:000a73ee  mov r10,r17
ram:000a73f0  not r17,r16
ram:000a73f2  mov r16,r15
ram:000a73f4  zxb r15
ram:000a73f6  mov r15,r14
ram:000a73f8  mov r14,r13
ram:000a73fa  shl 0x8,r13
ram:000a73fc  mov r10,r12
ram:000a73fe  mov r12,r11
ram:000a7400  or r13,r11
ram:000a7402  mov r11,r10
ram:000a7404  zxh r10
ram:000a7406  st.h r10,0x2[sp]
ram:000a740a  movea 0x2,sp,r7
ram:000a740e  mov 0x0,r6
ram:000a7410  mov 0x2,r8
ram:000a7412  jarl 0x000a71be,lp
ram:000a7416  ld.w 0x4[sp],lp
ram:000a741a  add 0x8,sp
ram:000a741c  jmp [lp]
*/
