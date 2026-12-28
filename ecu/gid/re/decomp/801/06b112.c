// FUN_ram_0006b112 @ ram:0006b112  (192 bytes)

void FUN_ram_0006b112(short param_1,undefined1 *param_2,short param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  
  uVar1 = FUN_ram_0006bd30(param_1);
  uVar2 = FUN_ram_0006bd30(param_3 + param_1);
  for (; uVar1 < uVar2; uVar1 = uVar1 + 1 & 0xffff) {
    puVar3 = param_2;
    if (((uVar1 & 0x1f) != 0x1e) && ((uVar1 & 0x1f) != 0x1f)) {
      if ((uVar1 & 1) == 0) {
        puVar3 = param_2 + 1;
        *param_2 = (&DAT_ram_03ffa174)[uVar1];
      }
      else {
        puVar3 = param_2 + 1;
        *param_2 = (&DAT_ram_03ffa174)[uVar1];
      }
    }
    param_2 = puVar3;
  }
  return;
}


/* ---- disassembly ----
ram:0006b112  addi -0x14,sp,sp
ram:0006b116  st.w lp,0x10[sp]
ram:0006b11a  st.w r26,0xc[sp]
ram:0006b11e  st.w r27,0x8[sp]
ram:0006b122  st.w r28,0x4[sp]
ram:0006b126  st.w r29,0x0[sp]
ram:0006b12a  mov r6,r28
ram:0006b12c  zxh r28
ram:0006b12e  mov r7,r29
ram:0006b130  mov r8,r27
ram:0006b132  zxh r27
ram:0006b134  mov r28,r17
ram:0006b136  mov r17,r6
ram:0006b138  jarl 0x0006bd30,lp
ram:0006b13c  mov r10,r26
ram:0006b13e  mov r28,r16
ram:0006b140  mov r27,r15
ram:0006b142  mov r15,r14
ram:0006b144  add r16,r14
ram:0006b146  mov r14,r13
ram:0006b148  zxh r13
ram:0006b14a  mov r13,r12
ram:0006b14c  mov r12,r6
ram:0006b14e  jarl 0x0006bd30,lp
ram:0006b152  mov r10,r8
ram:0006b154  mov r26,r9
ram:0006b156  br 0x0006b1b0
ram:0006b158  LAB_ram_0006b158: andi 0x1f,r9,r11
ram:0006b15c  mov r11,r10
ram:0006b15e  addi -0x1e,r10,r0
ram:0006b162  be 0x0006b1ac
ram:0006b164  andi 0x1f,r9,r17
ram:0006b168  mov r17,r16
ram:0006b16a  addi -0x1f,r16,r0
ram:0006b16e  be 0x0006b1ac
ram:0006b170  andi 0x1,r9,r15
ram:0006b174  mov r15,r14
ram:0006b176  cmp r0,r14
ram:0006b178  be 0x0006b194
ram:0006b17a  add 0x1,r29
ram:0006b17c  addi -0x1,r29,r13
ram:0006b180  mov 0x3ffa174,r11
ram:0006b186  mov r9,r12
ram:0006b188  add r11,r12
ram:0006b18a  ld.bu 0x0[r12],r10
ram:0006b18e  st.b r10,0x0[r13]
ram:0006b192  br 0x0006b1ac
ram:0006b194  LAB_ram_0006b194: add 0x1,r29
ram:0006b196  addi -0x1,r29,r17
ram:0006b19a  mov 0x3ffa174,r15
ram:0006b1a0  mov r9,r16
ram:0006b1a2  add r15,r16
ram:0006b1a4  ld.bu 0x0[r16],r14
ram:0006b1a8  st.b r14,0x0[r17]
ram:0006b1ac  LAB_ram_0006b1ac: add 0x1,r9
ram:0006b1ae  zxh r9
ram:0006b1b0  LAB_ram_0006b1b0: mov r9,r13
ram:0006b1b2  mov r8,r12
ram:0006b1b4  cmp r12,r13
ram:0006b1b6  bc 0x0006b158
ram:0006b1b8  ld.w 0x10[sp],lp
ram:0006b1bc  ld.w 0x0[sp],r29
ram:0006b1c0  ld.w 0x4[sp],r28
ram:0006b1c4  ld.w 0x8[sp],r27
ram:0006b1c8  ld.w 0xc[sp],r26
ram:0006b1cc  addi 0x14,sp,sp
ram:0006b1d0  jmp [lp]
*/
