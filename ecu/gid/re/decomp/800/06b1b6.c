// FUN_ram_0006b1b6 @ ram:0006b1b6  (100 bytes)

void FUN_ram_0006b1b6(uint param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  for (uVar1 = param_1 & 0xffff; uVar1 < (param_3 & 0xffff) + (param_1 & 0xffff);
      uVar1 = uVar1 + 1 & 0xffff) {
    if ((param_4 & 0xff & *(uint *)(&DAT_ram_010004c4 + uVar1 * 8)) != 0) {
      *param_2 = (&DAT_ram_010004c0)[uVar1 * 8];
    }
    param_2 = param_2 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:0006b1b6  add -0x4,sp
ram:0006b1b8  st.w r29,0x0[sp]
ram:0006b1bc  zxh r6
ram:0006b1be  zxh r8
ram:0006b1c0  mov r9,r29
ram:0006b1c2  zxb r29
ram:0006b1c4  mov r6,r9
ram:0006b1c6  br 0x0006b204
ram:0006b1c8  LAB_ram_0006b1c8: mov r9,r16
ram:0006b1ca  shl 0x3,r16
ram:0006b1cc  mov r16,r17
ram:0006b1ce  mov 0x10004c0,r14
ram:0006b1d4  mov r17,r15
ram:0006b1d6  add r14,r15
ram:0006b1d8  mov r29,r13
ram:0006b1da  ld.w 0x4[r15],r11
ram:0006b1de  mov r13,r12
ram:0006b1e0  and r11,r12
ram:0006b1e2  cmp r0,r12
ram:0006b1e4  be 0x0006b1fe
ram:0006b1e6  mov r9,r17
ram:0006b1e8  shl 0x3,r17
ram:0006b1ea  mov r17,r10
ram:0006b1ec  mov 0x10004c0,r15
ram:0006b1f2  mov r10,r16
ram:0006b1f4  add r15,r16
ram:0006b1f6  ld.bu 0x0[r16],r14
ram:0006b1fa  st.b r14,0x0[r7]
ram:0006b1fe  LAB_ram_0006b1fe: add 0x1,r7
ram:0006b200  add 0x1,r9
ram:0006b202  zxh r9
ram:0006b204  LAB_ram_0006b204: mov r9,r13
ram:0006b206  mov r6,r12
ram:0006b208  mov r8,r11
ram:0006b20a  mov r11,r10
ram:0006b20c  add r12,r10
ram:0006b20e  cmp r10,r13
ram:0006b210  blt 0x0006b1c8
ram:0006b212  ld.w 0x0[sp],r29
ram:0006b216  add 0x4,sp
ram:0006b218  jmp [lp]
*/
