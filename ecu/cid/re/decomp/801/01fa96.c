// diag_ls_take_event @ ram:0001fa96  (76 bytes)

/* (n) Reads and clears an event */

undefined1 diag_ls_take_event(int param_1)

{
  undefined1 uVar1;
  
  irq_disable();
  uVar1 = (&DAT_ram_01083b55)[param_1];
  (&DAT_ram_01083b55)[param_1] = 0;
  irq_enable_if_task();
  return uVar1;
}


/* ---- disassembly ----
ram:0001fa96  add -0xc,sp
ram:0001fa98  st.w lp,0x8[sp]
ram:0001fa9c  st.w r28,0x4[sp]
ram:0001faa0  st.w r29,0x0[sp]
ram:0001faa4  mov r6,r29
ram:0001faa6  jarl 0x000ab388,lp
ram:0001faaa  mov 0x1083b55,r16
ram:0001fab0  mov r29,r17
ram:0001fab2  add r16,r17
ram:0001fab4  ld.bu 0x0[r17],r28
ram:0001fab8  mov 0x1083b55,r14
ram:0001fabe  mov r29,r15
ram:0001fac0  add r14,r15
ram:0001fac2  st.b r0,0x0[r15]
ram:0001fac6  jarl 0x000ab39e,lp
ram:0001faca  mov r28,r13
ram:0001facc  mov r13,r11
ram:0001face  zxb r11
ram:0001fad0  mov r11,r10
ram:0001fad2  ld.w 0x8[sp],lp
ram:0001fad6  ld.w 0x0[sp],r29
ram:0001fada  ld.w 0x4[sp],r28
ram:0001fade  add 0xc,sp
ram:0001fae0  jmp [lp]
*/
