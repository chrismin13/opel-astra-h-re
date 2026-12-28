// diag_take_event @ ram:0001d348  (76 bytes)

/* (n) Reads and clears an event: 1 request or sent, 2 UUDT sent */

undefined1 diag_take_event(int param_1)

{
  undefined1 uVar1;
  
  irq_disable();
  uVar1 = (&DAT_ram_01083976)[param_1];
  (&DAT_ram_01083976)[param_1] = 0;
  irq_enable_if_task();
  return uVar1;
}


/* ---- disassembly ----
ram:0001d348  add -0xc,sp
ram:0001d34a  st.w lp,0x8[sp]
ram:0001d34e  st.w r28,0x4[sp]
ram:0001d352  st.w r29,0x0[sp]
ram:0001d356  mov r6,r29
ram:0001d358  jarl 0x000aa4d8,lp
ram:0001d35c  mov 0x1083976,r16
ram:0001d362  mov r29,r17
ram:0001d364  add r16,r17
ram:0001d366  ld.bu 0x0[r17],r28
ram:0001d36a  mov 0x1083976,r14
ram:0001d370  mov r29,r15
ram:0001d372  add r14,r15
ram:0001d374  st.b r0,0x0[r15]
ram:0001d378  jarl 0x000aa4ee,lp
ram:0001d37c  mov r28,r13
ram:0001d37e  mov r13,r11
ram:0001d380  zxb r11
ram:0001d382  mov r11,r10
ram:0001d384  ld.w 0x8[sp],lp
ram:0001d388  ld.w 0x0[sp],r29
ram:0001d38c  ld.w 0x4[sp],r28
ram:0001d390  add 0xc,sp
ram:0001d392  jmp [lp]
*/
