// clock_put_time @ ram:000a9932  (142 bytes)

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
ram:000a9932  add -0x10,sp
ram:000a9934  st.w lp,0xc[sp]
ram:000a9938  st.w r27,0x8[sp]
ram:000a993c  st.w r28,0x4[sp]
ram:000a9940  st.w r29,0x0[sp]
ram:000a9944  mov r6,r29
ram:000a9946  zxb r29
ram:000a9948  mov r7,r28
ram:000a994a  zxb r28
ram:000a994c  mov r8,r27
ram:000a994e  zxb r27
ram:000a9950  jarl 0x000ab388,lp
ram:000a9954  movea 0x18,r0,r16
ram:000a9958  mov r29,r15
ram:000a995a  divh r16,r15,r17
ram:000a995e  mov r17,r14
ram:000a9960  zxb r14
ram:000a9962  movhi 0x108,r0,r1
ram:000a9966  st.b r14,0x2bd0[r1]
ram:000a996a  movea 0x3c,r0,r12
ram:000a996e  mov r28,r11
ram:000a9970  divh r12,r11,r13
ram:000a9974  mov r13,r10
ram:000a9976  zxb r10
ram:000a9978  movhi 0x108,r0,r1
ram:000a997c  st.b r10,0x2bd1[r1]
ram:000a9980  movea 0x3c,r0,r16
ram:000a9984  mov r27,r15
ram:000a9986  divh r16,r15,r17
ram:000a998a  ori 0xea60,r0,r12
ram:000a998e  mov r12,r13
ram:000a9990  mul r17,r13,r0
ram:000a9994  mov r13,r14
ram:000a9996  movea 0x3c,r0,r10
ram:000a999a  mov r14,r11
ram:000a999c  divh r10,r11
ram:000a999e  movhi 0x108,r0,r1
ram:000a99a2  st.w r11,0x2bc8[r1]
ram:000a99a6  jarl 0x000ab39e,lp
ram:000a99aa  ld.w 0xc[sp],lp
ram:000a99ae  ld.w 0x0[sp],r29
ram:000a99b2  ld.w 0x4[sp],r28
ram:000a99b6  ld.w 0x8[sp],r27
ram:000a99ba  addi 0x10,sp,sp
ram:000a99be  jmp [lp]
*/
