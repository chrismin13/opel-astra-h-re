// FUN_ram_0008f0da @ ram:0008f0da  (198 bytes)

undefined1 FUN_ram_0008f0da(int param_1,uint param_2,undefined4 param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 10) <= uVar4) {
      if ((param_2 & 0xff) < 0x1e) {
        uVar1 = FUN_ram_0008f0a6(param_1,param_3);
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
    iVar3 = **(int **)(uVar4 * 4 + param_1 + 0x14);
    uVar2 = (**(code **)(iVar3 + 0x3c))
                      ((int)*(short *)(iVar3 + 0x38) + *(int *)(uVar4 * 4 + param_1 + 0x14));
    if (uVar2 == (param_2 & 0xff)) break;
    uVar4 = uVar4 + 1 & 0xff;
  }
  *(undefined4 *)(uVar4 * 4 + param_1 + 0x14) = param_3;
  return 1;
}


/* ---- disassembly ----
ram:0008f0da  addi -0x14,sp,sp
ram:0008f0de  st.w lp,0x10[sp]
ram:0008f0e2  st.w r26,0xc[sp]
ram:0008f0e6  st.w r27,0x8[sp]
ram:0008f0ea  st.w r28,0x4[sp]
ram:0008f0ee  st.w r29,0x0[sp]
ram:0008f0f2  mov r6,r28
ram:0008f0f4  mov r7,r27
ram:0008f0f6  zxb r27
ram:0008f0f8  mov r8,r26
ram:0008f0fa  mov 0x0,r29
ram:0008f0fc  br 0x0008f162
ram:0008f0fe  LAB_ram_0008f0fe: mov r29,r16
ram:0008f100  shl 0x2,r16
ram:0008f102  mov r16,r17
ram:0008f104  movea 0x14,r28,r14
ram:0008f108  mov r17,r15
ram:0008f10a  add r14,r15
ram:0008f10c  ld.w 0x0[r15],r13
ram:0008f110  ld.w 0x0[r13],r13
ram:0008f114  addi 0x38,r13,r13
ram:0008f118  mov r29,r11
ram:0008f11a  shl 0x2,r11
ram:0008f11c  mov r11,r12
ram:0008f11e  movea 0x14,r28,r17
ram:0008f122  mov r12,r10
ram:0008f124  add r17,r10
ram:0008f126  ld.h 0x0[r13],r15
ram:0008f12a  ld.w 0x0[r10],r14
ram:0008f12e  mov r15,r16
ram:0008f130  add r14,r16
ram:0008f132  mov r16,r6
ram:0008f134  ld.w 0x4[r13],r13
ram:0008f138  mov 0x8f140,lp
ram:0008f13e  jmp [r13]
ram:0008f140  mov r10,r11
ram:0008f142  mov r27,r12
ram:0008f144  cmp r12,r11
ram:0008f146  bne 0x0008f15e
ram:0008f148  mov r29,r11
ram:0008f14a  shl 0x2,r11
ram:0008f14c  mov r11,r12
ram:0008f14e  movea 0x14,r28,r17
ram:0008f152  mov r12,r10
ram:0008f154  add r17,r10
ram:0008f156  st.w r26,0x0[r10]
ram:0008f15a  mov 0x1,r11
ram:0008f15c  br 0x0008f184
ram:0008f15e  LAB_ram_0008f15e: add 0x1,r29
ram:0008f160  zxb r29
ram:0008f162  LAB_ram_0008f162: mov r29,r16
ram:0008f164  ld.bu 0xa[r28],r15
ram:0008f168  cmp r15,r16
ram:0008f16a  bc 0x0008f0fe
ram:0008f16c  mov r27,r14
ram:0008f16e  addi -0x1e,r14,r0
ram:0008f172  bc 0x0008f182
ram:0008f174  mov r28,r6
ram:0008f176  mov r26,r7
ram:0008f178  jarl 0x0008f0a6,lp
ram:0008f17c  mov r10,r11
ram:0008f17e  zxb r11
ram:0008f180  br 0x0008f184
ram:0008f182  LAB_ram_0008f182: mov 0x0,r11
ram:0008f184  LAB_ram_0008f184: mov r11,r10
ram:0008f186  ld.w 0x10[sp],lp
ram:0008f18a  ld.w 0x0[sp],r29
ram:0008f18e  ld.w 0x4[sp],r28
ram:0008f192  ld.w 0x8[sp],r27
ram:0008f196  ld.w 0xc[sp],r26
ram:0008f19a  addi 0x14,sp,sp
ram:0008f19e  jmp [lp]
*/
