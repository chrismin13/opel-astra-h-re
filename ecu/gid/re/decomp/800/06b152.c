// FUN_ram_0006b152 @ ram:0006b152  (100 bytes)

void FUN_ram_0006b152(uint param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  for (uVar1 = param_1 & 0xffff; uVar1 < (param_3 & 0xffff) + (param_1 & 0xffff);
      uVar1 = uVar1 + 1 & 0xffff) {
    if ((param_4 & 0xff & *(uint *)(&DAT_ram_010005c4 + uVar1 * 8)) != 0) {
      *param_2 = (&DAT_ram_010005c0)[uVar1 * 8];
    }
    param_2 = param_2 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:0006b152  add -0x4,sp
ram:0006b154  st.w r29,0x0[sp]
ram:0006b158  zxh r6
ram:0006b15a  zxh r8
ram:0006b15c  mov r9,r29
ram:0006b15e  zxb r29
ram:0006b160  mov r6,r9
ram:0006b162  br 0x0006b1a0
ram:0006b164  LAB_ram_0006b164: mov r9,r16
ram:0006b166  shl 0x3,r16
ram:0006b168  mov r16,r17
ram:0006b16a  mov 0x10005c0,r14
ram:0006b170  mov r17,r15
ram:0006b172  add r14,r15
ram:0006b174  mov r29,r13
ram:0006b176  ld.w 0x4[r15],r11
ram:0006b17a  mov r13,r12
ram:0006b17c  and r11,r12
ram:0006b17e  cmp r0,r12
ram:0006b180  be 0x0006b19a
ram:0006b182  mov r9,r17
ram:0006b184  shl 0x3,r17
ram:0006b186  mov r17,r10
ram:0006b188  mov 0x10005c0,r15
ram:0006b18e  mov r10,r16
ram:0006b190  add r15,r16
ram:0006b192  ld.bu 0x0[r16],r14
ram:0006b196  st.b r14,0x0[r7]
ram:0006b19a  LAB_ram_0006b19a: add 0x1,r7
ram:0006b19c  add 0x1,r9
ram:0006b19e  zxh r9
ram:0006b1a0  LAB_ram_0006b1a0: mov r9,r13
ram:0006b1a2  mov r6,r12
ram:0006b1a4  mov r8,r11
ram:0006b1a6  mov r11,r10
ram:0006b1a8  add r12,r10
ram:0006b1aa  cmp r10,r13
ram:0006b1ac  blt 0x0006b164
ram:0006b1ae  ld.w 0x0[sp],r29
ram:0006b1b2  add 0x4,sp
ram:0006b1b4  jmp [lp]
*/
