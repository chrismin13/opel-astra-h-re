// FUN_ram_00063da2 @ ram:00063da2  (90 bytes)

void FUN_ram_00063da2(int param_1)

{
  short *psVar1;
  uint uVar2;
  
  uVar2 = 0;
  for (psVar1 = (short *)get_string(&DAT_ram_010418a8,0x98); *psVar1 != 0; psVar1 = psVar1 + 1) {
    *(short *)(uVar2 * 2 + param_1 + 0x80) = *psVar1;
    uVar2 = uVar2 + 1 & 0xff;
  }
  *(char *)(param_1 + 0x7e) = (char)uVar2;
  *(undefined2 *)(uVar2 * 2 + param_1 + 0x80) = 0;
  return;
}


/* ---- disassembly ----
ram:00063da2  add -0xc,sp
ram:00063da4  st.w lp,0x8[sp]
ram:00063da8  st.w r28,0x4[sp]
ram:00063dac  st.w r29,0x0[sp]
ram:00063db0  mov r6,r28
ram:00063db2  mov 0x0,r29
ram:00063db4  mov 0x10418a8,r6
ram:00063dba  movea 0x98,r0,r7
ram:00063dbe  jarl 0x000a48be,lp
ram:00063dc2  br 0x00063dd4
ram:00063dc4  LAB_ram_00063dc4: mov r29,r17
ram:00063dc6  shl 0x1,r17
ram:00063dc8  add r28,r17
ram:00063dca  st.h r11,0x80[r17]
ram:00063dce  add 0x2,r10
ram:00063dd0  add 0x1,r29
ram:00063dd2  zxb r29
ram:00063dd4  LAB_ram_00063dd4: ld.hu 0x0[r10],r11
ram:00063dd8  cmp r0,r11
ram:00063dda  bne 0x00063dc4
ram:00063ddc  st.b r29,0x7e[r28]
ram:00063de0  andi 0xff,r29,r10
ram:00063de4  shl 0x1,r10
ram:00063de6  add r28,r10
ram:00063de8  st.h r0,0x80[r10]
ram:00063dec  ld.w 0x4[sp],r28
ram:00063df0  ld.w 0x0[sp],r29
ram:00063df4  ld.w 0x8[sp],lp
ram:00063df8  add 0xc,sp
ram:00063dfa  jmp [lp]
*/
