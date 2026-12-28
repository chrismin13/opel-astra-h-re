// clock_get_time @ ram:000a8a10  (112 bytes)

/* (h, m, s) Software clock */

void clock_get_time(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  irq_disable();
  *param_1 = DAT_ram_01082bd0;
  *param_2 = DAT_ram_01082bd1;
  *param_3 = (char)((clock_ms * 0x3c) / 60000);
  irq_enable_if_task();
  return;
}


/* ---- disassembly ----
ram:000a8a10  add -0x10,sp
ram:000a8a12  st.w lp,0xc[sp]
ram:000a8a16  st.w r27,0x8[sp]
ram:000a8a1a  st.w r28,0x4[sp]
ram:000a8a1e  st.w r29,0x0[sp]
ram:000a8a22  mov r6,r29
ram:000a8a24  mov r7,r28
ram:000a8a26  mov r8,r27
ram:000a8a28  jarl 0x000aa4d8,lp
ram:000a8a2c  movhi 0x108,r0,r17
ram:000a8a30  ld.bu 0x2bd0[r17],r17
ram:000a8a34  st.b r17,0x0[r29]
ram:000a8a38  movhi 0x108,r0,r16
ram:000a8a3c  ld.bu 0x2bd1[r16],r16
ram:000a8a40  st.b r16,0x0[r28]
ram:000a8a44  movhi 0x108,r0,r13
ram:000a8a48  ld.w 0x2bc8[r13],r13
ram:000a8a4c  mov r13,r14
ram:000a8a4e  mul 0x3c,r14,r0
ram:000a8a52  mov r14,r15
ram:000a8a54  mov r15,r12
ram:000a8a56  ori 0xea60,r0,r11
ram:000a8a5a  div r11,r12,r0
ram:000a8a5e  mov r12,r10
ram:000a8a60  zxb r10
ram:000a8a62  st.b r10,0x0[r27]
ram:000a8a66  jarl 0x000aa4ee,lp
ram:000a8a6a  ld.w 0xc[sp],lp
ram:000a8a6e  ld.w 0x0[sp],r29
ram:000a8a72  ld.w 0x4[sp],r28
ram:000a8a76  ld.w 0x8[sp],r27
ram:000a8a7a  addi 0x10,sp,sp
ram:000a8a7e  jmp [lp]
*/
