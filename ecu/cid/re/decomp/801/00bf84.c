// can_find_rx_buffer @ ram:0000bf84  (88 bytes)

/* Next hardware buffer with new data */

uint can_find_rx_buffer(ushort param_1,short param_2,int param_3)

{
  uint uVar1;
  
  *(ushort *)(DAT_ram_000bbf5c + 10) = param_2 + (((param_1 & 0xff) + 1) * 0x100 | 0x800);
  uVar1 = *(ushort *)(DAT_ram_000bbf5c + 10) & 0xff;
  if (((*(ushort *)(DAT_ram_000bbf5c + 10) & 0x100) == 0) || (param_3 <= (int)uVar1)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0000bf84  movhi 0xc,r0,r17
ram:0000bf88  ld.w -0x40a4[r17],r17
ram:0000bf8c  mov r6,r16
ram:0000bf8e  zxb r16
ram:0000bf90  mov r16,r15
ram:0000bf92  addi 0x1,r15,r14
ram:0000bf96  mov r14,r13
ram:0000bf98  shl 0x8,r13
ram:0000bf9a  ori 0x800,r13,r12
ram:0000bf9e  mov r7,r11
ram:0000bfa0  mov r11,r10
ram:0000bfa2  add r12,r10
ram:0000bfa4  mov r10,r16
ram:0000bfa6  zxh r16
ram:0000bfa8  st.h r16,0xa[r17]
ram:0000bfac  movhi 0xc,r0,r15
ram:0000bfb0  ld.w -0x40a4[r15],r15
ram:0000bfb4  ld.hu 0xa[r15],r14
ram:0000bfb8  andi 0xff,r14,r10
ram:0000bfbc  movhi 0xc,r0,r13
ram:0000bfc0  ld.w -0x40a4[r13],r13
ram:0000bfc4  ld.hu 0xa[r13],r11
ram:0000bfc8  andi 0x100,r11,r12
ram:0000bfcc  cmp r0,r12
ram:0000bfce  be 0x0000bfd4
ram:0000bfd0  cmp r8,r10
ram:0000bfd2  blt 0x0000bfd6
ram:0000bfd4  LAB_ram_0000bfd4: mov 0x0,r10
ram:0000bfd6  LAB_ram_0000bfd6: mov r10,r11
ram:0000bfd8  mov r11,r10
ram:0000bfda  jmp [lp]
*/
