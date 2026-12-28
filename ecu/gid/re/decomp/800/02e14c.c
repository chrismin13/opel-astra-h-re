// FUN_ram_0002e14c @ ram:0002e14c  (84 bytes)

void FUN_ram_0002e14c(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_ram_000bd5de(param_1);
  for (uVar2 = 0; uVar2 < (uVar1 & 0xffff); uVar2 = uVar2 + 1 & 0xffff) {
    shell_line_editor(*(undefined1 *)(uVar2 + param_1));
  }
  return;
}


/* ---- disassembly ----
ram:0002e14c  add -0x10,sp
ram:0002e14e  st.w lp,0xc[sp]
ram:0002e152  st.w r27,0x8[sp]
ram:0002e156  st.w r28,0x4[sp]
ram:0002e15a  st.w r29,0x0[sp]
ram:0002e15e  mov r6,r28
ram:0002e160  mov r28,r6
ram:0002e162  jarl 0x000bd5de,lp
ram:0002e166  zxh r10
ram:0002e168  mov r10,r27
ram:0002e16a  mov 0x0,r29
ram:0002e16c  br 0x0002e182
ram:0002e16e  LAB_ram_0002e16e: mov r29,r17
ram:0002e170  add r28,r17
ram:0002e172  ld.bu 0x0[r17],r16
ram:0002e176  mov r16,r15
ram:0002e178  mov r15,r6
ram:0002e17a  jarl 0x0002e1a0,lp
ram:0002e17e  add 0x1,r29
ram:0002e180  zxh r29
ram:0002e182  LAB_ram_0002e182: mov r29,r14
ram:0002e184  mov r27,r13
ram:0002e186  cmp r13,r14
ram:0002e188  bc 0x0002e16e
ram:0002e18a  ld.w 0xc[sp],lp
ram:0002e18e  ld.w 0x0[sp],r29
ram:0002e192  ld.w 0x4[sp],r28
ram:0002e196  ld.w 0x8[sp],r27
ram:0002e19a  addi 0x10,sp,sp
ram:0002e19e  jmp [lp]
*/
