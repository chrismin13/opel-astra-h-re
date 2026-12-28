// can_busoff_callback @ ram:0000c34e  (94 bytes)

/* (channel) If really bus-off, calls 0xC1340 */

void can_busoff_callback(int param_1)

{
  if ((*(ushort *)(*(int *)(&DAT_ram_000bb0a0 + param_1 * 4) + 0x10) & 0x800) != 0) {
    (&DAT_ram_010d3fe0)[param_1 * 4] = (&DAT_ram_010d3fe0)[param_1 * 4] | 2;
    (*(code *)(&PTR_can_on_busoff_ram_000bb9d8)[param_1])(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0000c34e  add -0x4,sp
ram:0000c350  st.w lp,0x0[sp]
ram:0000c354  mov r6,r9
ram:0000c356  mov r9,r16
ram:0000c358  shl 0x2,r16
ram:0000c35a  mov r16,r17
ram:0000c35c  mov 0xbb0a0,r14
ram:0000c362  mov r17,r15
ram:0000c364  add r14,r15
ram:0000c366  ld.w 0x0[r15],r13
ram:0000c36a  ld.hu 0x10[r13],r11
ram:0000c36e  andi 0x800,r11,r12
ram:0000c372  cmp r0,r12
ram:0000c374  be 0x0000c3a4
ram:0000c376  mov r9,r17
ram:0000c378  shl 0x2,r17
ram:0000c37a  mov r17,r10
ram:0000c37c  mov 0x10d3fe0,r15
ram:0000c382  mov r10,r16
ram:0000c384  add r15,r16
ram:0000c386  set1 0x1,0x0[r16]
ram:0000c38a  mov r9,r10
ram:0000c38c  shl 0x2,r10
ram:0000c38e  mov 0xbb9d8,r11
ram:0000c394  add r11,r10
ram:0000c396  mov r9,r6
ram:0000c398  ld.w 0x0[r10],r14
ram:0000c39c  mov 0xc3a4,lp
ram:0000c3a2  jmp [r14]
ram:0000c3a4  LAB_ram_0000c3a4: ld.w 0x0[sp],lp
ram:0000c3a8  add 0x4,sp
ram:0000c3aa  jmp [lp]
*/
