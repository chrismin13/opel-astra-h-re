// FUN_ram_0006b236 @ ram:0006b236  (100 bytes)

void FUN_ram_0006b236(uint param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  for (uVar1 = param_1 & 0xffff; uVar1 < (param_3 & 0xffff) + (param_1 & 0xffff);
      uVar1 = uVar1 + 1 & 0xffff) {
    if ((param_4 & 0xff & *(uint *)(&DAT_ram_010004c8 + uVar1 * 8)) != 0) {
      *param_2 = (&DAT_ram_010004c4)[uVar1 * 8];
    }
    param_2 = param_2 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:0006b236  add -0x4,sp
ram:0006b238  st.w r29,0x0[sp]
ram:0006b23c  zxh r6
ram:0006b23e  zxh r8
ram:0006b240  mov r9,r29
ram:0006b242  zxb r29
ram:0006b244  mov r6,r9
ram:0006b246  br 0x0006b284
ram:0006b248  LAB_ram_0006b248: mov r9,r16
ram:0006b24a  shl 0x3,r16
ram:0006b24c  mov r16,r17
ram:0006b24e  mov 0x10004c4,r14
ram:0006b254  mov r17,r15
ram:0006b256  add r14,r15
ram:0006b258  mov r29,r13
ram:0006b25a  ld.w 0x4[r15],r11
ram:0006b25e  mov r13,r12
ram:0006b260  and r11,r12
ram:0006b262  cmp r0,r12
ram:0006b264  be 0x0006b27e
ram:0006b266  mov r9,r17
ram:0006b268  shl 0x3,r17
ram:0006b26a  mov r17,r10
ram:0006b26c  mov 0x10004c4,r15
ram:0006b272  mov r10,r16
ram:0006b274  add r15,r16
ram:0006b276  ld.bu 0x0[r16],r14
ram:0006b27a  st.b r14,0x0[r7]
ram:0006b27e  LAB_ram_0006b27e: add 0x1,r7
ram:0006b280  add 0x1,r9
ram:0006b282  zxh r9
ram:0006b284  LAB_ram_0006b284: mov r9,r13
ram:0006b286  mov r6,r12
ram:0006b288  mov r8,r11
ram:0006b28a  mov r11,r10
ram:0006b28c  add r12,r10
ram:0006b28e  cmp r10,r13
ram:0006b290  blt 0x0006b248
ram:0006b292  ld.w 0x0[sp],r29
ram:0006b296  add 0x4,sp
ram:0006b298  jmp [lp]
*/
