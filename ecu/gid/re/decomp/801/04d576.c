// FUN_ram_0004d576 @ ram:0004d576  (32 bytes)

void FUN_ram_0004d576(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == uVar1 * 0x80 + param_1) {
      *(undefined1 *)(uVar1 * 0x80 + param_1 + 0x7c) = 0;
      return;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 3);
  return;
}


/* ---- disassembly ----
ram:0004d576  mov 0x0,r10
ram:0004d578  LAB_ram_0004d578: mov r10,r11
ram:0004d57a  shl 0x7,r11
ram:0004d57c  mov r11,r16
ram:0004d57e  add r6,r16
ram:0004d580  cmp r16,r7
ram:0004d582  bne 0x0004d58c
ram:0004d584  add r6,r11
ram:0004d586  st.b r0,0x7c[r11]
ram:0004d58a  br 0x0004d594
ram:0004d58c  LAB_ram_0004d58c: add 0x1,r10
ram:0004d58e  zxh r10
ram:0004d590  cmp 0x3,r10
ram:0004d592  bc 0x0004d578
ram:0004d594  LAB_ram_0004d594: jmp [lp]
*/
