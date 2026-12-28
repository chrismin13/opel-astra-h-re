// shell_feed_string @ ram:0002d61a  (84 bytes)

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
ram:0002d61a  add -0x10,sp
ram:0002d61c  st.w lp,0xc[sp]
ram:0002d620  st.w r27,0x8[sp]
ram:0002d624  st.w r28,0x4[sp]
ram:0002d628  st.w r29,0x0[sp]
ram:0002d62c  mov r6,r28
ram:0002d62e  mov r28,r6
ram:0002d630  jarl 0x000b8f12,lp
ram:0002d634  zxh r10
ram:0002d636  mov r10,r27
ram:0002d638  mov 0x0,r29
ram:0002d63a  br 0x0002d650
ram:0002d63c  LAB_ram_0002d63c: mov r29,r17
ram:0002d63e  add r28,r17
ram:0002d640  ld.bu 0x0[r17],r16
ram:0002d644  mov r16,r15
ram:0002d646  mov r15,r6
ram:0002d648  jarl 0x0002d66e,lp
ram:0002d64c  add 0x1,r29
ram:0002d64e  zxh r29
ram:0002d650  LAB_ram_0002d650: mov r29,r14
ram:0002d652  mov r27,r13
ram:0002d654  cmp r13,r14
ram:0002d656  bc 0x0002d63c
ram:0002d658  ld.w 0xc[sp],lp
ram:0002d65c  ld.w 0x0[sp],r29
ram:0002d660  ld.w 0x4[sp],r28
ram:0002d664  ld.w 0x8[sp],r27
ram:0002d668  addi 0x10,sp,sp
ram:0002d66c  jmp [lp]
*/
