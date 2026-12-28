// FUN_ram_0008ec92 @ ram:0008ec92  (258 bytes)

undefined1 FUN_ram_0008ec92(int param_1,byte param_2,undefined4 param_3,undefined2 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 10) <= uVar4) {
      return 0;
    }
    iVar3 = **(int **)(uVar4 * 4 + param_1 + 0x14);
    uVar2 = (**(code **)(iVar3 + 0x3c))
                      ((int)*(short *)(iVar3 + 0x38) + *(int *)(uVar4 * 4 + param_1 + 0x14));
    if (param_2 == uVar2) break;
    uVar4 = uVar4 + 1 & 0xff;
  }
  *(byte *)(param_1 + 0xe) = param_2;
  iVar3 = **(int **)(uVar4 * 4 + param_1 + 0x14);
  uVar1 = (**(code **)(iVar3 + 0x24))
                    ((int)*(short *)(iVar3 + 0x20) + *(int *)(uVar4 * 4 + param_1 + 0x14),param_3,
                     param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:0008ec92  addi -0x1c,sp,sp
ram:0008ec96  st.w lp,0x18[sp]
ram:0008ec9a  st.w r24,0x14[sp]
ram:0008ec9e  st.w r25,0x10[sp]
ram:0008eca2  st.w r26,0xc[sp]
ram:0008eca6  st.w r27,0x8[sp]
ram:0008ecaa  st.w r28,0x4[sp]
ram:0008ecae  st.w r29,0x0[sp]
ram:0008ecb2  mov r6,r28
ram:0008ecb4  mov r7,r27
ram:0008ecb6  zxb r27
ram:0008ecb8  mov r8,r25
ram:0008ecba  mov r9,r26
ram:0008ecbc  zxh r26
ram:0008ecbe  mov 0x0,r29
ram:0008ecc0  mov 0x0,r29
ram:0008ecc2  br 0x0008ed64
ram:0008ecc4  LAB_ram_0008ecc4: mov r29,r16
ram:0008ecc6  shl 0x2,r16
ram:0008ecc8  mov r16,r17
ram:0008ecca  movea 0x14,r28,r14
ram:0008ecce  mov r17,r15
ram:0008ecd0  add r14,r15
ram:0008ecd2  ld.w 0x0[r15],r13
ram:0008ecd6  ld.w 0x0[r13],r13
ram:0008ecda  addi 0x38,r13,r13
ram:0008ecde  mov r27,r24
ram:0008ece0  mov r29,r11
ram:0008ece2  shl 0x2,r11
ram:0008ece4  mov r11,r12
ram:0008ece6  movea 0x14,r28,r17
ram:0008ecea  mov r12,r10
ram:0008ecec  add r17,r10
ram:0008ecee  ld.h 0x0[r13],r15
ram:0008ecf2  ld.w 0x0[r10],r14
ram:0008ecf6  mov r15,r16
ram:0008ecf8  add r14,r16
ram:0008ecfa  mov r16,r6
ram:0008ecfc  ld.w 0x4[r13],r13
ram:0008ed00  mov 0x8ed08,lp
ram:0008ed06  jmp [r13]
ram:0008ed08  mov r10,r11
ram:0008ed0a  cmp r11,r24
ram:0008ed0c  bne 0x0008ed60
ram:0008ed0e  st.b r27,0xe[r28]
ram:0008ed12  mov r29,r11
ram:0008ed14  shl 0x2,r11
ram:0008ed16  mov r11,r12
ram:0008ed18  movea 0x14,r28,r17
ram:0008ed1c  mov r12,r10
ram:0008ed1e  add r17,r10
ram:0008ed20  ld.w 0x0[r10],r16
ram:0008ed24  ld.w 0x0[r16],r9
ram:0008ed28  addi 0x20,r9,r9
ram:0008ed2c  mov r29,r14
ram:0008ed2e  shl 0x2,r14
ram:0008ed30  mov r14,r15
ram:0008ed32  movea 0x14,r28,r12
ram:0008ed36  mov r15,r13
ram:0008ed38  add r12,r13
ram:0008ed3a  ld.h 0x0[r9],r10
ram:0008ed3e  ld.w 0x0[r13],r17
ram:0008ed42  mov r10,r11
ram:0008ed44  add r17,r11
ram:0008ed46  mov r11,r6
ram:0008ed48  mov r25,r7
ram:0008ed4a  mov r26,r16
ram:0008ed4c  mov r16,r8
ram:0008ed4e  ld.w 0x4[r9],r15
ram:0008ed52  mov 0x8ed5a,lp
ram:0008ed58  jmp [r15]
ram:0008ed5a  mov r10,r11
ram:0008ed5c  zxb r11
ram:0008ed5e  br 0x0008ed70
ram:0008ed60  LAB_ram_0008ed60: add 0x1,r29
ram:0008ed62  zxb r29
ram:0008ed64  LAB_ram_0008ed64: mov r29,r14
ram:0008ed66  ld.bu 0xa[r28],r13
ram:0008ed6a  cmp r13,r14
ram:0008ed6c  bc 0x0008ecc4
ram:0008ed6e  mov 0x0,r11
ram:0008ed70  LAB_ram_0008ed70: mov r11,r10
ram:0008ed72  ld.w 0x18[sp],lp
ram:0008ed76  ld.w 0x0[sp],r29
ram:0008ed7a  ld.w 0x4[sp],r28
ram:0008ed7e  ld.w 0x8[sp],r27
ram:0008ed82  ld.w 0xc[sp],r26
ram:0008ed86  ld.w 0x10[sp],r25
ram:0008ed8a  ld.w 0x14[sp],r24
ram:0008ed8e  addi 0x1c,sp,sp
ram:0008ed92  jmp [lp]
*/
