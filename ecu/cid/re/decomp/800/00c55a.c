// can_stop @ ram:0000c55a  (130 bytes)

/* (channel) Controller off */

undefined4 can_stop(int param_1)

{
  uint uVar1;
  
  uVar1 = cpu_get_psw();
  __disable_irq();
  (&DAT_ram_010d3fe0)[param_1 * 4] = (&DAT_ram_010d3fe0)[param_1 * 4] | 1;
  if ((uVar1 & 0x20) == 0) {
    __enable_irq();
  }
  *(undefined2 *)(*(int *)(&DAT_ram_000bb0a0 + param_1 * 4) + 0x10) = 0x100;
  do {
  } while ((*(ushort *)(*(int *)(&DAT_ram_000bb0a0 + param_1 * 4) + 0x10) & 0x100) == 0);
  return 1;
}


/* ---- disassembly ----
ram:0000c55a  add -0x8,sp
ram:0000c55c  st.w lp,0x4[sp]
ram:0000c560  st.w r29,0x0[sp]
ram:0000c564  mov r6,r29
ram:0000c566  jarl 0x0000a30c,lp
ram:0000c56a  mov r10,r11
ram:0000c56c  di
ram:0000c570  mov r29,r16
ram:0000c572  shl 0x2,r16
ram:0000c574  mov r16,r17
ram:0000c576  mov 0x10d3fe0,r14
ram:0000c57c  mov r17,r15
ram:0000c57e  add r14,r15
ram:0000c580  set1 0x0,0x0[r15]
ram:0000c584  andi 0x20,r11,r13
ram:0000c588  cmp r0,r13
ram:0000c58a  bne 0x0000c590
ram:0000c58c  ei
ram:0000c590  LAB_ram_0000c590: mov r29,r11
ram:0000c592  shl 0x2,r11
ram:0000c594  mov r11,r12
ram:0000c596  mov 0xbb0a0,r17
ram:0000c59c  mov r12,r10
ram:0000c59e  add r17,r10
ram:0000c5a0  ld.w 0x0[r10],r16
ram:0000c5a4  movea 0x100,r0,r15
ram:0000c5a8  st.h r15,0x10[r16]
ram:0000c5ac  LAB_ram_0000c5ac: mov r29,r13
ram:0000c5ae  shl 0x2,r13
ram:0000c5b0  mov r13,r14
ram:0000c5b2  mov 0xbb0a0,r11
ram:0000c5b8  mov r14,r12
ram:0000c5ba  add r11,r12
ram:0000c5bc  ld.w 0x0[r12],r10
ram:0000c5c0  ld.hu 0x10[r10],r16
ram:0000c5c4  andi 0x100,r16,r17
ram:0000c5c8  cmp r0,r17
ram:0000c5ca  be 0x0000c5ac
ram:0000c5cc  mov 0x1,r11
ram:0000c5ce  mov r11,r10
ram:0000c5d0  ld.w 0x4[sp],lp
ram:0000c5d4  ld.w 0x0[sp],r29
ram:0000c5d8  add 0x8,sp
ram:0000c5da  jmp [lp]
*/
