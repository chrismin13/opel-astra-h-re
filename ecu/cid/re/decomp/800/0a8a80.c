// clock_put_time @ ram:000a8a80  (142 bytes)

/* (h, m, s) */

void clock_put_time(uint param_1,uint param_2,uint param_3)

{
  irq_disable();
  DAT_ram_01082bd0 = (undefined1)((param_1 & 0xff) % 0x18);
  DAT_ram_01082bd1 = (undefined1)((param_2 & 0xff) % 0x3c);
  clock_ms = (((param_3 & 0xff) % 0x3c) * 60000) / 0x3c;
  irq_enable_if_task();
  return;
}


/* ---- disassembly ----
ram:000a8a80  add -0x10,sp
ram:000a8a82  st.w lp,0xc[sp]
ram:000a8a86  st.w r27,0x8[sp]
ram:000a8a8a  st.w r28,0x4[sp]
ram:000a8a8e  st.w r29,0x0[sp]
ram:000a8a92  mov r6,r29
ram:000a8a94  zxb r29
ram:000a8a96  mov r7,r28
ram:000a8a98  zxb r28
ram:000a8a9a  mov r8,r27
ram:000a8a9c  zxb r27
ram:000a8a9e  jarl 0x000aa4d8,lp
ram:000a8aa2  movea 0x18,r0,r16
ram:000a8aa6  mov r29,r15
ram:000a8aa8  divh r16,r15,r17
ram:000a8aac  mov r17,r14
ram:000a8aae  zxb r14
ram:000a8ab0  movhi 0x108,r0,r1
ram:000a8ab4  st.b r14,0x2bd0[r1]
ram:000a8ab8  movea 0x3c,r0,r12
ram:000a8abc  mov r28,r11
ram:000a8abe  divh r12,r11,r13
ram:000a8ac2  mov r13,r10
ram:000a8ac4  zxb r10
ram:000a8ac6  movhi 0x108,r0,r1
ram:000a8aca  st.b r10,0x2bd1[r1]
ram:000a8ace  movea 0x3c,r0,r16
ram:000a8ad2  mov r27,r15
ram:000a8ad4  divh r16,r15,r17
ram:000a8ad8  ori 0xea60,r0,r12
ram:000a8adc  mov r12,r13
ram:000a8ade  mul r17,r13,r0
ram:000a8ae2  mov r13,r14
ram:000a8ae4  movea 0x3c,r0,r10
ram:000a8ae8  mov r14,r11
ram:000a8aea  divh r10,r11
ram:000a8aec  movhi 0x108,r0,r1
ram:000a8af0  st.w r11,0x2bc8[r1]
ram:000a8af4  jarl 0x000aa4ee,lp
ram:000a8af8  ld.w 0xc[sp],lp
ram:000a8afc  ld.w 0x0[sp],r29
ram:000a8b00  ld.w 0x4[sp],r28
ram:000a8b04  ld.w 0x8[sp],r27
ram:000a8b08  addi 0x10,sp,sp
ram:000a8b0c  jmp [lp]
*/
