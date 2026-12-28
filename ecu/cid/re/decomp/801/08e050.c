// CWodPage_OnListRequest @ ram:0008e050  (164 bytes)

/* Asks each item */

undefined4
CWodPage_OnListRequest(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 10) <= uVar2) {
      return 0;
    }
    iVar1 = **(int **)(uVar2 * 4 + param_1 + 0x14);
    iVar1 = (**(code **)(iVar1 + 0x34))
                      ((int)*(short *)(iVar1 + 0x30) + *(int *)(uVar2 * 4 + param_1 + 0x14),param_3,
                       param_4);
    if (iVar1 != 0) break;
    uVar2 = uVar2 + 1 & 0xff;
  }
  return 1;
}


/* ---- disassembly ----
ram:0008e050  addi -0x14,sp,sp
ram:0008e054  st.w lp,0x10[sp]
ram:0008e058  st.w r26,0xc[sp]
ram:0008e05c  st.w r27,0x8[sp]
ram:0008e060  st.w r28,0x4[sp]
ram:0008e064  st.w r29,0x0[sp]
ram:0008e068  mov r6,r28
ram:0008e06a  mov r8,r26
ram:0008e06c  mov r9,r27
ram:0008e06e  zxh r27
ram:0008e070  mov 0x0,r29
ram:0008e072  mov 0x0,r29
ram:0008e074  br 0x0008e0cc
ram:0008e076  LAB_ram_0008e076: mov r29,r16
ram:0008e078  shl 0x2,r16
ram:0008e07a  mov r16,r17
ram:0008e07c  movea 0x14,r28,r14
ram:0008e080  mov r17,r15
ram:0008e082  add r14,r15
ram:0008e084  ld.w 0x0[r15],r13
ram:0008e088  ld.w 0x0[r13],r9
ram:0008e08c  addi 0x30,r9,r9
ram:0008e090  mov r29,r11
ram:0008e092  shl 0x2,r11
ram:0008e094  mov r11,r12
ram:0008e096  movea 0x14,r28,r17
ram:0008e09a  mov r12,r10
ram:0008e09c  add r17,r10
ram:0008e09e  ld.h 0x0[r9],r15
ram:0008e0a2  ld.w 0x0[r10],r14
ram:0008e0a6  mov r15,r16
ram:0008e0a8  add r14,r16
ram:0008e0aa  mov r16,r6
ram:0008e0ac  mov r26,r7
ram:0008e0ae  mov r27,r13
ram:0008e0b0  mov r13,r8
ram:0008e0b2  ld.w 0x4[r9],r12
ram:0008e0b6  mov 0x8e0be,lp
ram:0008e0bc  jmp [r12]
ram:0008e0be  mov r10,r11
ram:0008e0c0  cmp r0,r11
ram:0008e0c2  be 0x0008e0c8
ram:0008e0c4  mov 0x1,r11
ram:0008e0c6  br 0x0008e0d8
ram:0008e0c8  LAB_ram_0008e0c8: add 0x1,r29
ram:0008e0ca  zxb r29
ram:0008e0cc  LAB_ram_0008e0cc: mov r29,r11
ram:0008e0ce  ld.bu 0xa[r28],r10
ram:0008e0d2  cmp r10,r11
ram:0008e0d4  bc 0x0008e076
ram:0008e0d6  mov 0x0,r11
ram:0008e0d8  LAB_ram_0008e0d8: mov r11,r10
ram:0008e0da  ld.w 0x10[sp],lp
ram:0008e0de  ld.w 0x0[sp],r29
ram:0008e0e2  ld.w 0x4[sp],r28
ram:0008e0e6  ld.w 0x8[sp],r27
ram:0008e0ea  ld.w 0xc[sp],r26
ram:0008e0ee  addi 0x14,sp,sp
ram:0008e0f2  jmp [lp]
*/
