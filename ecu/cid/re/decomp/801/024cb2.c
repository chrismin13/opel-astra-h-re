// node_missing_stop @ ram:00024cb2  (150 bytes)

/* (node) Stops it */

void node_missing_stop(ushort param_1)

{
  ushort uVar1;
  uint uVar2;
  
  uVar2 = 1;
  do {
    uVar1 = bit_mask(uVar2);
    if ((uVar1 & param_1) == 0) {
      (&DAT_ram_01083d38)[uVar2] = 0xffff;
    }
    else if ((&DAT_ram_01083d38)[uVar2] == -1) {
      (&DAT_ram_01083d38)[uVar2] = 300;
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x10);
  return;
}


/* ---- disassembly ----
ram:00024cb2  add -0x10,sp
ram:00024cb4  st.w lp,0xc[sp]
ram:00024cb8  st.w r27,0x8[sp]
ram:00024cbc  st.w r28,0x4[sp]
ram:00024cc0  st.w r29,0x0[sp]
ram:00024cc4  mov r6,r28
ram:00024cc6  zxh r28
ram:00024cc8  mov 0x1,r29
ram:00024cca  LAB_ram_00024cca: mov r28,r27
ram:00024ccc  mov r29,r17
ram:00024cce  mov r17,r6
ram:00024cd0  jarl 0x00024e00,lp
ram:00024cd4  and r27,r10
ram:00024cd6  cmp r0,r10
ram:00024cd8  be 0x00024d0e
ram:00024cda  mov r29,r15
ram:00024cdc  shl 0x1,r15
ram:00024cde  mov r15,r16
ram:00024ce0  mov 0x1083d38,r13
ram:00024ce6  mov r16,r14
ram:00024ce8  add r13,r14
ram:00024cea  ld.hu 0x0[r14],r12
ram:00024cee  xori 0xffff,r12,r0
ram:00024cf2  bne 0x00024d26
ram:00024cf4  mov r29,r10
ram:00024cf6  shl 0x1,r10
ram:00024cf8  mov r10,r11
ram:00024cfa  mov 0x1083d38,r16
ram:00024d00  mov r11,r17
ram:00024d02  add r16,r17
ram:00024d04  movea 0x12c,r0,r15
ram:00024d08  st.h r15,0x0[r17]
ram:00024d0c  br 0x00024d26
ram:00024d0e  LAB_ram_00024d0e: mov r29,r13
ram:00024d10  shl 0x1,r13
ram:00024d12  mov r13,r14
ram:00024d14  mov 0x1083d38,r11
ram:00024d1a  mov r14,r12
ram:00024d1c  add r11,r12
ram:00024d1e  ori 0xffff,r0,r10
ram:00024d22  st.h r10,0x0[r12]
ram:00024d26  LAB_ram_00024d26: add 0x1,r29
ram:00024d28  zxb r29
ram:00024d2a  mov r29,r17
ram:00024d2c  addi -0x10,r17,r0
ram:00024d30  bnc 0x00024cca
ram:00024d32  ld.w 0xc[sp],lp
ram:00024d36  ld.w 0x0[sp],r29
ram:00024d3a  ld.w 0x4[sp],r28
ram:00024d3e  ld.w 0x8[sp],r27
ram:00024d42  addi 0x10,sp,sp
ram:00024d46  jmp [lp]
*/
