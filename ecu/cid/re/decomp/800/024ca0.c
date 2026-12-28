// node_missing_stop @ ram:00024ca0  (150 bytes)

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
ram:00024ca0  add -0x10,sp
ram:00024ca2  st.w lp,0xc[sp]
ram:00024ca6  st.w r27,0x8[sp]
ram:00024caa  st.w r28,0x4[sp]
ram:00024cae  st.w r29,0x0[sp]
ram:00024cb2  mov r6,r28
ram:00024cb4  zxh r28
ram:00024cb6  mov 0x1,r29
ram:00024cb8  LAB_ram_00024cb8: mov r28,r27
ram:00024cba  mov r29,r17
ram:00024cbc  mov r17,r6
ram:00024cbe  jarl 0x00024dee,lp
ram:00024cc2  and r27,r10
ram:00024cc4  cmp r0,r10
ram:00024cc6  be 0x00024cfc
ram:00024cc8  mov r29,r15
ram:00024cca  shl 0x1,r15
ram:00024ccc  mov r15,r16
ram:00024cce  mov 0x1083d38,r13
ram:00024cd4  mov r16,r14
ram:00024cd6  add r13,r14
ram:00024cd8  ld.hu 0x0[r14],r12
ram:00024cdc  xori 0xffff,r12,r0
ram:00024ce0  bne 0x00024d14
ram:00024ce2  mov r29,r10
ram:00024ce4  shl 0x1,r10
ram:00024ce6  mov r10,r11
ram:00024ce8  mov 0x1083d38,r16
ram:00024cee  mov r11,r17
ram:00024cf0  add r16,r17
ram:00024cf2  movea 0x12c,r0,r15
ram:00024cf6  st.h r15,0x0[r17]
ram:00024cfa  br 0x00024d14
ram:00024cfc  LAB_ram_00024cfc: mov r29,r13
ram:00024cfe  shl 0x1,r13
ram:00024d00  mov r13,r14
ram:00024d02  mov 0x1083d38,r11
ram:00024d08  mov r14,r12
ram:00024d0a  add r11,r12
ram:00024d0c  ori 0xffff,r0,r10
ram:00024d10  st.h r10,0x0[r12]
ram:00024d14  LAB_ram_00024d14: add 0x1,r29
ram:00024d16  zxb r29
ram:00024d18  mov r29,r17
ram:00024d1a  addi -0x10,r17,r0
ram:00024d1e  bnc 0x00024cb8
ram:00024d20  ld.w 0xc[sp],lp
ram:00024d24  ld.w 0x0[sp],r29
ram:00024d28  ld.w 0x4[sp],r28
ram:00024d2c  ld.w 0x8[sp],r27
ram:00024d30  addi 0x10,sp,sp
ram:00024d34  jmp [lp]
*/
