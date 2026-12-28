// FUN_ram_0000c3e0 @ ram:0000c3e0  (120 bytes)

void FUN_ram_0000c3e0(short param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = (uint)(byte)(&DAT_ram_000c2223)[param_1 * 0x98] +
          ((param_2 & 0xffff) - (uint)*(ushort *)(&DAT_ram_000c225c + param_1 * 0x98)) & 0xff;
  *(undefined2 *)(uVar1 * 0x20 + DAT_ram_000c18c4 + 0x16) = 1;
  do {
  } while ((*(byte *)(uVar1 * 0x20 + DAT_ram_000c18c4 + 0x15) & 1) != 0);
  return;
}


/* ---- disassembly ----
ram:0000c3e0  zxh r7
ram:0000c3e2  mov r7,r17
ram:0000c3e4  mov r6,r16
ram:0000c3e6  sxh r16
ram:0000c3e8  mulhi 0x98,r16,r15
ram:0000c3ec  mov 0xc2208,r13
ram:0000c3f2  mov r15,r14
ram:0000c3f4  add r13,r14
ram:0000c3f6  ld.hu 0x54[r14],r12
ram:0000c3fa  mov r17,r11
ram:0000c3fc  sub r12,r11
ram:0000c3fe  mov r6,r10
ram:0000c400  sxh r10
ram:0000c402  mulhi 0x98,r10,r17
ram:0000c406  mov 0xc2208,r15
ram:0000c40c  mov r17,r16
ram:0000c40e  add r15,r16
ram:0000c410  ld.bu 0x1b[r16],r14
ram:0000c414  mov r14,r13
ram:0000c416  mov r13,r12
ram:0000c418  add r11,r12
ram:0000c41a  mov r12,r10
ram:0000c41c  zxb r10
ram:0000c41e  mov r10,r9
ram:0000c420  mov r9,r16
ram:0000c422  shl 0x5,r16
ram:0000c424  mov r16,r17
ram:0000c426  movhi 0xc,r0,r14
ram:0000c42a  ld.w 0x18c4[r14],r14
ram:0000c42e  mov r17,r15
ram:0000c430  add r14,r15
ram:0000c432  mov 0x1,r13
ram:0000c434  st.h r13,0x16[r15]
ram:0000c438  LAB_ram_0000c438: mov r9,r11
ram:0000c43a  shl 0x5,r11
ram:0000c43c  mov r11,r12
ram:0000c43e  movhi 0xc,r0,r17
ram:0000c442  ld.w 0x18c4[r17],r17
ram:0000c446  mov r12,r10
ram:0000c448  add r17,r10
ram:0000c44a  ld.bu 0x15[r10],r15
ram:0000c44e  andi 0x1,r15,r16
ram:0000c452  cmp r0,r16
ram:0000c454  bne 0x0000c438
ram:0000c456  jmp [lp]
*/
