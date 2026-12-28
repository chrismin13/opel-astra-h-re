// DMA_Release @ ram:00067c3c  (76 bytes)

/* gives the object back to its pool */

void DMA_Release(undefined4 *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (&DAT_ram_01080880 + uVar1 * 2 == param_1) {
      DMA_IntDisable(uVar1);
      *(undefined1 *)(param_1 + 1) = 0;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  return;
}


/* ---- disassembly ----
ram:00067c3c  add -0xc,sp
ram:00067c3e  st.w lp,0x8[sp]
ram:00067c42  st.w r28,0x4[sp]
ram:00067c46  st.w r29,0x0[sp]
ram:00067c4a  mov r6,r28
ram:00067c4c  mov 0x0,r29
ram:00067c4e  LAB_ram_00067c4e: mov r29,r16
ram:00067c50  shl 0x3,r16
ram:00067c52  mov r16,r17
ram:00067c54  mov 0x1080880,r14
ram:00067c5a  mov r17,r15
ram:00067c5c  add r14,r15
ram:00067c5e  cmp r28,r15
ram:00067c60  bne 0x00067c6e
ram:00067c62  mov r29,r13
ram:00067c64  mov r13,r6
ram:00067c66  jarl 0x00067b36,lp
ram:00067c6a  st.b r0,0x4[r28]
ram:00067c6e  LAB_ram_00067c6e: add 0x1,r29
ram:00067c70  zxb r29
ram:00067c72  mov r29,r12
ram:00067c74  cmp 0x4,r12
ram:00067c76  bc 0x00067c4e
ram:00067c78  ld.w 0x8[sp],lp
ram:00067c7c  ld.w 0x0[sp],r29
ram:00067c80  ld.w 0x4[sp],r28
ram:00067c84  add 0xc,sp
ram:00067c86  jmp [lp]
*/
