// node_missing_elapsed @ ram:00024d92  (92 bytes)

/* (node) 3 s are over */

ushort node_missing_elapsed(void)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar3 = 1;
  do {
    if ((&DAT_ram_01083d38)[uVar3] == 0) {
      uVar1 = bit_mask(uVar3);
      uVar2 = uVar2 | uVar1;
    }
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 0x10);
  return uVar2;
}


/* ---- disassembly ----
ram:00024d92  add -0xc,sp
ram:00024d94  st.w lp,0x8[sp]
ram:00024d98  st.w r28,0x4[sp]
ram:00024d9c  st.w r29,0x0[sp]
ram:00024da0  mov 0x0,r28
ram:00024da2  mov 0x1,r29
ram:00024da4  LAB_ram_00024da4: mov r29,r16
ram:00024da6  shl 0x1,r16
ram:00024da8  mov r16,r17
ram:00024daa  mov 0x1083d38,r14
ram:00024db0  mov r17,r15
ram:00024db2  add r14,r15
ram:00024db4  ld.hu 0x0[r15],r13
ram:00024db8  cmp r0,r13
ram:00024dba  bne 0x00024dca
ram:00024dbc  mov r29,r12
ram:00024dbe  mov r12,r6
ram:00024dc0  jarl 0x00024dee,lp
ram:00024dc4  mov r10,r11
ram:00024dc6  or r11,r28
ram:00024dc8  zxh r28
ram:00024dca  LAB_ram_00024dca: add 0x1,r29
ram:00024dcc  zxb r29
ram:00024dce  mov r29,r11
ram:00024dd0  addi -0x10,r11,r0
ram:00024dd4  bnc 0x00024da4
ram:00024dd6  mov r28,r10
ram:00024dd8  mov r10,r11
ram:00024dda  zxh r11
ram:00024ddc  mov r11,r10
ram:00024dde  ld.w 0x8[sp],lp
ram:00024de2  ld.w 0x0[sp],r29
ram:00024de6  ld.w 0x4[sp],r28
ram:00024dea  add 0xc,sp
ram:00024dec  jmp [lp]
*/
