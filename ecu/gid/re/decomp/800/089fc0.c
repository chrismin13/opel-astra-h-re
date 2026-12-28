// FUN_ram_00089fc0 @ ram:00089fc0  (340 bytes)

void FUN_ram_00089fc0(int param_1,char param_2)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  
  if ((*(char *)(param_1 + 0x5ad) != '\0') || (param_2 != '\0')) {
    uVar3 = 0;
    do {
      if ((*(int *)(uVar3 * 0x18 + param_1 + 0x5bc) != 0) &&
         (*(int *)(uVar3 * 0x18 + param_1 + 0x5b8) != 0)) {
        FUN_ram_00084aa4(*(undefined4 *)(uVar3 * 0x18 + param_1 + 0x5bc));
        *(undefined1 *)(uVar3 * 0x18 + param_1 + 0x5b0) = 0;
        *(undefined4 *)(uVar3 * 0x18 + param_1 + 0x5b4) = 0;
        if (param_2 == '\0') {
          uVar2 = *(undefined1 *)(*(int *)(uVar3 * 0x18 + param_1 + 0x5bc) + 0x18);
        }
        else {
          uVar2 = 1;
        }
        iVar1 = *(int *)(*(int *)(uVar3 * 0x18 + param_1 + 0x5b8) + 0x14);
        (**(code **)(iVar1 + 0x14))
                  ((int)*(short *)(iVar1 + 0x10) + *(int *)(uVar3 * 0x18 + param_1 + 0x5b8),uVar2);
        iVar1 = *(int *)(*(int *)(uVar3 * 0x18 + param_1 + 0x5bc) + 0x1c);
        (**(code **)(iVar1 + 0x3c))
                  ((int)*(short *)(iVar1 + 0x38) + *(int *)(uVar3 * 0x18 + param_1 + 0x5bc));
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 0x2e);
  }
  return;
}


/* ---- disassembly ----
ram:00089fc0  add -0x10,sp
ram:00089fc2  st.w lp,0xc[sp]
ram:00089fc6  st.w r27,0x8[sp]
ram:00089fca  st.w r28,0x4[sp]
ram:00089fce  st.w r29,0x0[sp]
ram:00089fd2  mov r6,r28
ram:00089fd4  mov r7,r27
ram:00089fd6  zxb r27
ram:00089fd8  ld.bu 0x5ad[r28],r17
ram:00089fdc  cmp r0,r17
ram:00089fde  bne 0x00089fea
ram:00089fe0  mov r27,r16
ram:00089fe2  cmp r0,r16
ram:00089fe4  bne 0x00089fea
ram:00089fe6  jr 0x0008a0fe
ram:00089fea  LAB_ram_00089fea: mov 0x0,r29
ram:00089fec  LAB_ram_00089fec: mulhi 0x18,r29,r15
ram:00089ff0  movea 0x5b0,r28,r13
ram:00089ff4  mov r15,r14
ram:00089ff6  add r13,r14
ram:00089ff8  ld.w 0xc[r14],r12
ram:00089ffc  cmp r0,r12
ram:00089ffe  be 0x0008a0ee
ram:0008a000  mulhi 0x18,r29,r11
ram:0008a004  movea 0x5b0,r28,r17
ram:0008a008  mov r11,r10
ram:0008a00a  add r17,r10
ram:0008a00c  ld.w 0x8[r10],r16
ram:0008a010  cmp r0,r16
ram:0008a012  be 0x0008a0ee
ram:0008a014  mulhi 0x18,r29,r15
ram:0008a018  movea 0x5b0,r28,r13
ram:0008a01c  mov r15,r14
ram:0008a01e  add r13,r14
ram:0008a020  ld.w 0xc[r14],r6
ram:0008a024  jarl 0x00084aa4,lp
ram:0008a028  mulhi 0x18,r29,r12
ram:0008a02c  movea 0x5b0,r28,r10
ram:0008a030  mov r12,r11
ram:0008a032  add r10,r11
ram:0008a034  st.b r0,0x0[r11]
ram:0008a038  mulhi 0x18,r29,r17
ram:0008a03c  movea 0x5b0,r28,r15
ram:0008a040  mov r17,r16
ram:0008a042  add r15,r16
ram:0008a044  st.w r0,0x4[r16]
ram:0008a048  mov r27,r14
ram:0008a04a  cmp r0,r14
ram:0008a04c  be 0x0008a052
ram:0008a04e  mov 0x1,r10
ram:0008a050  br 0x0008a06c
ram:0008a052  LAB_ram_0008a052: mulhi 0x18,r29,r13
ram:0008a056  movea 0x5b0,r28,r11
ram:0008a05a  mov r13,r12
ram:0008a05c  add r11,r12
ram:0008a05e  ld.w 0xc[r12],r10
ram:0008a062  ld.bu 0x18[r10],r10
ram:0008a066  mov r10,r17
ram:0008a068  zxb r17
ram:0008a06a  mov r17,r10
ram:0008a06c  LAB_ram_0008a06c: mov r10,r8
ram:0008a06e  mulhi 0x18,r29,r16
ram:0008a072  movea 0x5b0,r28,r14
ram:0008a076  mov r16,r15
ram:0008a078  add r14,r15
ram:0008a07a  ld.w 0x8[r15],r13
ram:0008a07e  ld.w 0x14[r13],r9
ram:0008a082  addi 0x10,r9,r9
ram:0008a086  mulhi 0x18,r29,r12
ram:0008a08a  movea 0x5b0,r28,r10
ram:0008a08e  mov r12,r11
ram:0008a090  add r10,r11
ram:0008a092  ld.h 0x0[r9],r16
ram:0008a096  ld.w 0x8[r11],r15
ram:0008a09a  mov r16,r17
ram:0008a09c  add r15,r17
ram:0008a09e  mov r17,r6
ram:0008a0a0  mov r8,r14
ram:0008a0a2  mov r14,r7
ram:0008a0a4  ld.w 0x4[r9],r13
ram:0008a0a8  mov 0x8a0b0,lp
ram:0008a0ae  jmp [r13]
ram:0008a0b0  mulhi 0x18,r29,r12
ram:0008a0b4  movea 0x5b0,r28,r10
ram:0008a0b8  mov r12,r11
ram:0008a0ba  add r10,r11
ram:0008a0bc  ld.w 0xc[r11],r17
ram:0008a0c0  ld.w 0x1c[r17],r9
ram:0008a0c4  addi 0x38,r9,r9
ram:0008a0c8  mulhi 0x18,r29,r16
ram:0008a0cc  movea 0x5b0,r28,r14
ram:0008a0d0  mov r16,r15
ram:0008a0d2  add r14,r15
ram:0008a0d4  ld.h 0x0[r9],r12
ram:0008a0d8  ld.w 0xc[r15],r11
ram:0008a0dc  mov r12,r13
ram:0008a0de  add r11,r13
ram:0008a0e0  mov r13,r6
ram:0008a0e2  ld.w 0x4[r9],r10
ram:0008a0e6  mov 0x8a0ee,lp
ram:0008a0ec  jmp [r10]
ram:0008a0ee  LAB_ram_0008a0ee: add 0x1,r29
ram:0008a0f0  zxb r29
ram:0008a0f2  mov r29,r17
ram:0008a0f4  addi -0x2e,r17,r0
ram:0008a0f8  bc 0x0008a0fe
ram:0008a0fa  jr 0x00089fec
ram:0008a0fe  LAB_ram_0008a0fe: ld.w 0xc[sp],lp
ram:0008a102  ld.w 0x0[sp],r29
ram:0008a106  ld.w 0x4[sp],r28
ram:0008a10a  ld.w 0x8[sp],r27
ram:0008a10e  addi 0x10,sp,sp
ram:0008a112  jmp [lp]
*/
