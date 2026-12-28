// CWodPage_OnLongPress @ ram:0008d4a0  (258 bytes)

/* Calls method 4 of the item; inferred: read in the code, not tried in the emulator */

undefined1 CWodPage_OnLongPress(int param_1,byte param_2,undefined4 param_3,undefined2 param_4)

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
  uVar1 = (**(code **)(iVar3 + 0x2c))
                    ((int)*(short *)(iVar3 + 0x28) + *(int *)(uVar4 * 4 + param_1 + 0x14),param_3,
                     param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:0008d4a0  addi -0x1c,sp,sp
ram:0008d4a4  st.w lp,0x18[sp]
ram:0008d4a8  st.w r24,0x14[sp]
ram:0008d4ac  st.w r25,0x10[sp]
ram:0008d4b0  st.w r26,0xc[sp]
ram:0008d4b4  st.w r27,0x8[sp]
ram:0008d4b8  st.w r28,0x4[sp]
ram:0008d4bc  st.w r29,0x0[sp]
ram:0008d4c0  mov r6,r28
ram:0008d4c2  mov r7,r27
ram:0008d4c4  zxb r27
ram:0008d4c6  mov r8,r25
ram:0008d4c8  mov r9,r26
ram:0008d4ca  zxh r26
ram:0008d4cc  mov 0x0,r29
ram:0008d4ce  mov 0x0,r29
ram:0008d4d0  br 0x0008d572
ram:0008d4d2  LAB_ram_0008d4d2: mov r29,r16
ram:0008d4d4  shl 0x2,r16
ram:0008d4d6  mov r16,r17
ram:0008d4d8  movea 0x14,r28,r14
ram:0008d4dc  mov r17,r15
ram:0008d4de  add r14,r15
ram:0008d4e0  ld.w 0x0[r15],r13
ram:0008d4e4  ld.w 0x0[r13],r13
ram:0008d4e8  addi 0x38,r13,r13
ram:0008d4ec  mov r27,r24
ram:0008d4ee  mov r29,r11
ram:0008d4f0  shl 0x2,r11
ram:0008d4f2  mov r11,r12
ram:0008d4f4  movea 0x14,r28,r17
ram:0008d4f8  mov r12,r10
ram:0008d4fa  add r17,r10
ram:0008d4fc  ld.h 0x0[r13],r15
ram:0008d500  ld.w 0x0[r10],r14
ram:0008d504  mov r15,r16
ram:0008d506  add r14,r16
ram:0008d508  mov r16,r6
ram:0008d50a  ld.w 0x4[r13],r13
ram:0008d50e  mov 0x8d516,lp
ram:0008d514  jmp [r13]
ram:0008d516  mov r10,r11
ram:0008d518  cmp r11,r24
ram:0008d51a  bne 0x0008d56e
ram:0008d51c  st.b r27,0xe[r28]
ram:0008d520  mov r29,r11
ram:0008d522  shl 0x2,r11
ram:0008d524  mov r11,r12
ram:0008d526  movea 0x14,r28,r17
ram:0008d52a  mov r12,r10
ram:0008d52c  add r17,r10
ram:0008d52e  ld.w 0x0[r10],r16
ram:0008d532  ld.w 0x0[r16],r9
ram:0008d536  addi 0x28,r9,r9
ram:0008d53a  mov r29,r14
ram:0008d53c  shl 0x2,r14
ram:0008d53e  mov r14,r15
ram:0008d540  movea 0x14,r28,r12
ram:0008d544  mov r15,r13
ram:0008d546  add r12,r13
ram:0008d548  ld.h 0x0[r9],r10
ram:0008d54c  ld.w 0x0[r13],r17
ram:0008d550  mov r10,r11
ram:0008d552  add r17,r11
ram:0008d554  mov r11,r6
ram:0008d556  mov r25,r7
ram:0008d558  mov r26,r16
ram:0008d55a  mov r16,r8
ram:0008d55c  ld.w 0x4[r9],r15
ram:0008d560  mov 0x8d568,lp
ram:0008d566  jmp [r15]
ram:0008d568  mov r10,r11
ram:0008d56a  zxb r11
ram:0008d56c  br 0x0008d57e
ram:0008d56e  LAB_ram_0008d56e: add 0x1,r29
ram:0008d570  zxb r29
ram:0008d572  LAB_ram_0008d572: mov r29,r14
ram:0008d574  ld.bu 0xa[r28],r13
ram:0008d578  cmp r13,r14
ram:0008d57a  bc 0x0008d4d2
ram:0008d57c  mov 0x0,r11
ram:0008d57e  LAB_ram_0008d57e: mov r11,r10
ram:0008d580  ld.w 0x18[sp],lp
ram:0008d584  ld.w 0x0[sp],r29
ram:0008d588  ld.w 0x4[sp],r28
ram:0008d58c  ld.w 0x8[sp],r27
ram:0008d590  ld.w 0xc[sp],r26
ram:0008d594  ld.w 0x10[sp],r25
ram:0008d598  ld.w 0x14[sp],r24
ram:0008d59c  addi 0x1c,sp,sp
ram:0008d5a0  jmp [lp]
*/
