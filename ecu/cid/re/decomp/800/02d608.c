// shell_feed_string @ ram:0002d608  (84 bytes)

/* Types a whole string into the console; not called */

void shell_feed_string(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = strlen(param_1);
  for (uVar2 = 0; uVar2 < (uVar1 & 0xffff); uVar2 = uVar2 + 1 & 0xffff) {
    shell_line_editor(*(undefined1 *)(uVar2 + param_1));
  }
  return;
}


/* ---- disassembly ----
ram:0002d608  add -0x10,sp
ram:0002d60a  st.w lp,0xc[sp]
ram:0002d60e  st.w r27,0x8[sp]
ram:0002d612  st.w r28,0x4[sp]
ram:0002d616  st.w r29,0x0[sp]
ram:0002d61a  mov r6,r28
ram:0002d61c  mov r28,r6
ram:0002d61e  jarl 0x000b8062,lp
ram:0002d622  zxh r10
ram:0002d624  mov r10,r27
ram:0002d626  mov 0x0,r29
ram:0002d628  br 0x0002d63e
ram:0002d62a  LAB_ram_0002d62a: mov r29,r17
ram:0002d62c  add r28,r17
ram:0002d62e  ld.bu 0x0[r17],r16
ram:0002d632  mov r16,r15
ram:0002d634  mov r15,r6
ram:0002d636  jarl 0x0002d65c,lp
ram:0002d63a  add 0x1,r29
ram:0002d63c  zxh r29
ram:0002d63e  LAB_ram_0002d63e: mov r29,r14
ram:0002d640  mov r27,r13
ram:0002d642  cmp r13,r14
ram:0002d644  bc 0x0002d62a
ram:0002d646  ld.w 0xc[sp],lp
ram:0002d64a  ld.w 0x0[sp],r29
ram:0002d64e  ld.w 0x4[sp],r28
ram:0002d652  ld.w 0x8[sp],r27
ram:0002d656  addi 0x10,sp,sp
ram:0002d65a  jmp [lp]
*/
