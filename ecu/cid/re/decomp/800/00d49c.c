// tx_100_pre @ ram:0000d49c  (82 bytes)

/* Before 0x100: transceiver to high-voltage wake-up mode */

undefined4 tx_100_pre(undefined4 param_1,uint param_2)

{
  byte bVar1;
  
  bVar1 = (&DAT_ram_000bb9a8)[param_2 & 0xffff];
  ls_transceiver_wakeup_mode((uint)bVar1);
  (&DAT_ram_0108386a)[(uint)bVar1 * 4] = (&DAT_ram_0108386a)[(uint)bVar1 * 4] | 0x80;
  return 0;
}


/* ---- disassembly ----
ram:0000d49c  addi -0x18,sp,sp
ram:0000d4a0  st.w r7,0xc[sp]
ram:0000d4a4  st.w r6,0x8[sp]
ram:0000d4a8  st.w lp,0x4[sp]
ram:0000d4ac  st.w r29,0x0[sp]
ram:0000d4b0  ld.hu 0xc[sp],r16
ram:0000d4b4  mov 0xbb9a8,r15
ram:0000d4ba  mov r16,r17
ram:0000d4bc  add r15,r17
ram:0000d4be  ld.bu 0x0[r17],r29
ram:0000d4c2  mov r29,r6
ram:0000d4c4  jarl 0x00023fc2,lp
ram:0000d4c8  mov r29,r13
ram:0000d4ca  shl 0x2,r13
ram:0000d4cc  mov r13,r14
ram:0000d4ce  mov 0x1083868,r11
ram:0000d4d4  mov r14,r12
ram:0000d4d6  add r11,r12
ram:0000d4d8  set1 0x7,0x2[r12]
ram:0000d4dc  mov 0x0,r11
ram:0000d4de  mov r11,r10
ram:0000d4e0  ld.w 0x4[sp],lp
ram:0000d4e4  ld.w 0x0[sp],r29
ram:0000d4e8  addi 0x18,sp,sp
ram:0000d4ec  jmp [lp]
*/
