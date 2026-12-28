// raw_ls_145_b2_3_set @ ram:0001aa78  (86 bytes)

/* Writes frame LS 145 byte 2, 3 with interrupts off: b2 = b2 & 0xfe | param_2 & 1 b3 = param_1 */

void raw_ls_145_b2_3_set(undefined1 param_1,byte param_2)

{
  can_global_irq_disable();
  DAT_ram_010d4b32 = DAT_ram_010d4b32 & 0xfe | param_2 & 1;
  DAT_ram_010d4b33 = param_1;
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0001aa78  add -0xc,sp
ram:0001aa7a  st.w lp,0x8[sp]
ram:0001aa7e  st.w r28,0x4[sp]
ram:0001aa82  st.w r29,0x0[sp]
ram:0001aa86  mov r6,r29
ram:0001aa88  zxb r29
ram:0001aa8a  mov r7,r28
ram:0001aa8c  zxb r28
ram:0001aa8e  jarl 0x0000a600,lp
ram:0001aa92  mov r28,r17
ram:0001aa94  movhi 0x10d,r0,r16
ram:0001aa98  ld.b 0x4b32[r16],r16
ram:0001aa9c  movea 0xfe,r0,r18
ram:0001aaa0  and r18,r16
ram:0001aaa2  andi 0x1,r17,r15
ram:0001aaa6  or r15,r16
ram:0001aaa8  movhi 0x10d,r0,r1
ram:0001aaac  st.b r16,0x4b32[r1]
ram:0001aab0  mov r29,r14
ram:0001aab2  movhi 0x10d,r0,r1
ram:0001aab6  st.b r14,0x4b33[r1]
ram:0001aaba  jarl 0x0000a5ce,lp
ram:0001aabe  ld.w 0x8[sp],lp
ram:0001aac2  ld.w 0x0[sp],r29
ram:0001aac6  ld.w 0x4[sp],r28
ram:0001aaca  add 0xc,sp
ram:0001aacc  jmp [lp]
*/
