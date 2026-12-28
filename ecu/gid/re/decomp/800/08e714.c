// FUN_ram_0008e714 @ ram:0008e714  (198 bytes)

undefined1 FUN_ram_0008e714(int param_1,uint param_2,undefined4 param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 10) <= uVar4) {
      if ((param_2 & 0xff) < 0x1e) {
        uVar1 = FUN_ram_0008e6e0(param_1,param_3);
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
ram:0008e714  addi -0x14,sp,sp
ram:0008e718  st.w lp,0x10[sp]
ram:0008e71c  st.w r26,0xc[sp]
ram:0008e720  st.w r27,0x8[sp]
ram:0008e724  st.w r28,0x4[sp]
ram:0008e728  st.w r29,0x0[sp]
ram:0008e72c  mov r6,r28
ram:0008e72e  mov r7,r27
ram:0008e730  zxb r27
ram:0008e732  mov r8,r26
ram:0008e734  mov 0x0,r29
ram:0008e736  br 0x0008e79c
ram:0008e738  LAB_ram_0008e738: mov r29,r16
ram:0008e73a  shl 0x2,r16
ram:0008e73c  mov r16,r17
ram:0008e73e  movea 0x14,r28,r14
ram:0008e742  mov r17,r15
ram:0008e744  add r14,r15
ram:0008e746  ld.w 0x0[r15],r13
ram:0008e74a  ld.w 0x0[r13],r13
ram:0008e74e  addi 0x38,r13,r13
ram:0008e752  mov r29,r11
ram:0008e754  shl 0x2,r11
ram:0008e756  mov r11,r12
ram:0008e758  movea 0x14,r28,r17
ram:0008e75c  mov r12,r10
ram:0008e75e  add r17,r10
ram:0008e760  ld.h 0x0[r13],r15
ram:0008e764  ld.w 0x0[r10],r14
ram:0008e768  mov r15,r16
ram:0008e76a  add r14,r16
ram:0008e76c  mov r16,r6
ram:0008e76e  ld.w 0x4[r13],r13
ram:0008e772  mov 0x8e77a,lp
ram:0008e778  jmp [r13]
ram:0008e77a  mov r10,r11
ram:0008e77c  mov r27,r12
ram:0008e77e  cmp r12,r11
ram:0008e780  bne 0x0008e798
ram:0008e782  mov r29,r11
ram:0008e784  shl 0x2,r11
ram:0008e786  mov r11,r12
ram:0008e788  movea 0x14,r28,r17
ram:0008e78c  mov r12,r10
ram:0008e78e  add r17,r10
ram:0008e790  st.w r26,0x0[r10]
ram:0008e794  mov 0x1,r11
ram:0008e796  br 0x0008e7be
ram:0008e798  LAB_ram_0008e798: add 0x1,r29
ram:0008e79a  zxb r29
ram:0008e79c  LAB_ram_0008e79c: mov r29,r16
ram:0008e79e  ld.bu 0xa[r28],r15
ram:0008e7a2  cmp r15,r16
ram:0008e7a4  bc 0x0008e738
ram:0008e7a6  mov r27,r14
ram:0008e7a8  addi -0x1e,r14,r0
ram:0008e7ac  bc 0x0008e7bc
ram:0008e7ae  mov r28,r6
ram:0008e7b0  mov r26,r7
ram:0008e7b2  jarl 0x0008e6e0,lp
ram:0008e7b6  mov r10,r11
ram:0008e7b8  zxb r11
ram:0008e7ba  br 0x0008e7be
ram:0008e7bc  LAB_ram_0008e7bc: mov 0x0,r11
ram:0008e7be  LAB_ram_0008e7be: mov r11,r10
ram:0008e7c0  ld.w 0x10[sp],lp
ram:0008e7c4  ld.w 0x0[sp],r29
ram:0008e7c8  ld.w 0x4[sp],r28
ram:0008e7cc  ld.w 0x8[sp],r27
ram:0008e7d0  ld.w 0xc[sp],r26
ram:0008e7d4  addi 0x14,sp,sp
ram:0008e7d8  jmp [lp]
*/
