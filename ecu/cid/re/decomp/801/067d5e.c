// DMA_Release @ ram:00067d5e  (76 bytes)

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
ram:00067d5e  add -0xc,sp
ram:00067d60  st.w lp,0x8[sp]
ram:00067d64  st.w r28,0x4[sp]
ram:00067d68  st.w r29,0x0[sp]
ram:00067d6c  mov r6,r28
ram:00067d6e  mov 0x0,r29
ram:00067d70  LAB_ram_00067d70: mov r29,r16
ram:00067d72  shl 0x3,r16
ram:00067d74  mov r16,r17
ram:00067d76  mov 0x1080880,r14
ram:00067d7c  mov r17,r15
ram:00067d7e  add r14,r15
ram:00067d80  cmp r28,r15
ram:00067d82  bne 0x00067d90
ram:00067d84  mov r29,r13
ram:00067d86  mov r13,r6
ram:00067d88  jarl 0x00067c58,lp
ram:00067d8c  st.b r0,0x4[r28]
ram:00067d90  LAB_ram_00067d90: add 0x1,r29
ram:00067d92  zxb r29
ram:00067d94  mov r29,r12
ram:00067d96  cmp 0x4,r12
ram:00067d98  bc 0x00067d70
ram:00067d9a  ld.w 0x8[sp],lp
ram:00067d9e  ld.w 0x0[sp],r29
ram:00067da2  ld.w 0x4[sp],r28
ram:00067da6  add 0xc,sp
ram:00067da8  jmp [lp]
*/
