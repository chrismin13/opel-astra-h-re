// FUN_ram_0006b1d2 @ ram:0006b1d2  (100 bytes)

void FUN_ram_0006b1d2(uint param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  for (uVar1 = param_1 & 0xffff; uVar1 < (param_3 & 0xffff) + (param_1 & 0xffff);
      uVar1 = uVar1 + 1 & 0xffff) {
    if ((param_4 & 0xff & *(uint *)(&DAT_ram_010005c8 + uVar1 * 8)) != 0) {
      *param_2 = (&DAT_ram_010005c4)[uVar1 * 8];
    }
    param_2 = param_2 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:0006b1d2  add -0x4,sp
ram:0006b1d4  st.w r29,0x0[sp]
ram:0006b1d8  zxh r6
ram:0006b1da  zxh r8
ram:0006b1dc  mov r9,r29
ram:0006b1de  zxb r29
ram:0006b1e0  mov r6,r9
ram:0006b1e2  br 0x0006b220
ram:0006b1e4  LAB_ram_0006b1e4: mov r9,r16
ram:0006b1e6  shl 0x3,r16
ram:0006b1e8  mov r16,r17
ram:0006b1ea  mov 0x10005c4,r14
ram:0006b1f0  mov r17,r15
ram:0006b1f2  add r14,r15
ram:0006b1f4  mov r29,r13
ram:0006b1f6  ld.w 0x4[r15],r11
ram:0006b1fa  mov r13,r12
ram:0006b1fc  and r11,r12
ram:0006b1fe  cmp r0,r12
ram:0006b200  be 0x0006b21a
ram:0006b202  mov r9,r17
ram:0006b204  shl 0x3,r17
ram:0006b206  mov r17,r10
ram:0006b208  mov 0x10005c4,r15
ram:0006b20e  mov r10,r16
ram:0006b210  add r15,r16
ram:0006b212  ld.bu 0x0[r16],r14
ram:0006b216  st.b r14,0x0[r7]
ram:0006b21a  LAB_ram_0006b21a: add 0x1,r7
ram:0006b21c  add 0x1,r9
ram:0006b21e  zxh r9
ram:0006b220  LAB_ram_0006b220: mov r9,r13
ram:0006b222  mov r6,r12
ram:0006b224  mov r8,r11
ram:0006b226  mov r11,r10
ram:0006b228  add r12,r10
ram:0006b22a  cmp r10,r13
ram:0006b22c  blt 0x0006b1e4
ram:0006b22e  ld.w 0x0[sp],r29
ram:0006b232  add 0x4,sp
ram:0006b234  jmp [lp]
*/
