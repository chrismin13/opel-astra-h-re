// clock_get_time @ ram:000a98c2  (112 bytes)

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
ram:000a98c2  add -0x10,sp
ram:000a98c4  st.w lp,0xc[sp]
ram:000a98c8  st.w r27,0x8[sp]
ram:000a98cc  st.w r28,0x4[sp]
ram:000a98d0  st.w r29,0x0[sp]
ram:000a98d4  mov r6,r29
ram:000a98d6  mov r7,r28
ram:000a98d8  mov r8,r27
ram:000a98da  jarl 0x000ab388,lp
ram:000a98de  movhi 0x108,r0,r17
ram:000a98e2  ld.bu 0x2bd0[r17],r17
ram:000a98e6  st.b r17,0x0[r29]
ram:000a98ea  movhi 0x108,r0,r16
ram:000a98ee  ld.bu 0x2bd1[r16],r16
ram:000a98f2  st.b r16,0x0[r28]
ram:000a98f6  movhi 0x108,r0,r13
ram:000a98fa  ld.w 0x2bc8[r13],r13
ram:000a98fe  mov r13,r14
ram:000a9900  mul 0x3c,r14,r0
ram:000a9904  mov r14,r15
ram:000a9906  mov r15,r12
ram:000a9908  ori 0xea60,r0,r11
ram:000a990c  div r11,r12,r0
ram:000a9910  mov r12,r10
ram:000a9912  zxb r10
ram:000a9914  st.b r10,0x0[r27]
ram:000a9918  jarl 0x000ab39e,lp
ram:000a991c  ld.w 0xc[sp],lp
ram:000a9920  ld.w 0x0[sp],r29
ram:000a9924  ld.w 0x4[sp],r28
ram:000a9928  ld.w 0x8[sp],r27
ram:000a992c  addi 0x10,sp,sp
ram:000a9930  jmp [lp]
*/
