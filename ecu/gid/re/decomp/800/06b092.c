// FUN_ram_0006b092 @ ram:0006b092  (192 bytes)

void FUN_ram_0006b092(short param_1,undefined1 *param_2,short param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  
  uVar1 = FUN_ram_0006bc8a(param_1);
  uVar2 = FUN_ram_0006bc8a(param_3 + param_1);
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
ram:0006b092  addi -0x14,sp,sp
ram:0006b096  st.w lp,0x10[sp]
ram:0006b09a  st.w r26,0xc[sp]
ram:0006b09e  st.w r27,0x8[sp]
ram:0006b0a2  st.w r28,0x4[sp]
ram:0006b0a6  st.w r29,0x0[sp]
ram:0006b0aa  mov r6,r28
ram:0006b0ac  zxh r28
ram:0006b0ae  mov r7,r29
ram:0006b0b0  mov r8,r27
ram:0006b0b2  zxh r27
ram:0006b0b4  mov r28,r17
ram:0006b0b6  mov r17,r6
ram:0006b0b8  jarl 0x0006bc8a,lp
ram:0006b0bc  mov r10,r26
ram:0006b0be  mov r28,r16
ram:0006b0c0  mov r27,r15
ram:0006b0c2  mov r15,r14
ram:0006b0c4  add r16,r14
ram:0006b0c6  mov r14,r13
ram:0006b0c8  zxh r13
ram:0006b0ca  mov r13,r12
ram:0006b0cc  mov r12,r6
ram:0006b0ce  jarl 0x0006bc8a,lp
ram:0006b0d2  mov r10,r8
ram:0006b0d4  mov r26,r9
ram:0006b0d6  br 0x0006b130
ram:0006b0d8  LAB_ram_0006b0d8: andi 0x1f,r9,r11
ram:0006b0dc  mov r11,r10
ram:0006b0de  addi -0x1e,r10,r0
ram:0006b0e2  be 0x0006b12c
ram:0006b0e4  andi 0x1f,r9,r17
ram:0006b0e8  mov r17,r16
ram:0006b0ea  addi -0x1f,r16,r0
ram:0006b0ee  be 0x0006b12c
ram:0006b0f0  andi 0x1,r9,r15
ram:0006b0f4  mov r15,r14
ram:0006b0f6  cmp r0,r14
ram:0006b0f8  be 0x0006b114
ram:0006b0fa  add 0x1,r29
ram:0006b0fc  addi -0x1,r29,r13
ram:0006b100  mov 0x3ffa174,r11
ram:0006b106  mov r9,r12
ram:0006b108  add r11,r12
ram:0006b10a  ld.bu 0x0[r12],r10
ram:0006b10e  st.b r10,0x0[r13]
ram:0006b112  br 0x0006b12c
ram:0006b114  LAB_ram_0006b114: add 0x1,r29
ram:0006b116  addi -0x1,r29,r17
ram:0006b11a  mov 0x3ffa174,r15
ram:0006b120  mov r9,r16
ram:0006b122  add r15,r16
ram:0006b124  ld.bu 0x0[r16],r14
ram:0006b128  st.b r14,0x0[r17]
ram:0006b12c  LAB_ram_0006b12c: add 0x1,r9
ram:0006b12e  zxh r9
ram:0006b130  LAB_ram_0006b130: mov r9,r13
ram:0006b132  mov r8,r12
ram:0006b134  cmp r12,r13
ram:0006b136  bc 0x0006b0d8
ram:0006b138  ld.w 0x10[sp],lp
ram:0006b13c  ld.w 0x0[sp],r29
ram:0006b140  ld.w 0x4[sp],r28
ram:0006b144  ld.w 0x8[sp],r27
ram:0006b148  ld.w 0xc[sp],r26
ram:0006b14c  addi 0x14,sp,sp
ram:0006b150  jmp [lp]
*/
