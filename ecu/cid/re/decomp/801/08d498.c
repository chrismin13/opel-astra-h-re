// CWodMenu_OnValue @ ram:0008d498  (312 bytes)

/* Passes a value to the page */

undefined1
CWodMenu_OnValue(int param_1,uint param_2,undefined4 param_3,byte param_4,undefined4 param_5,
                undefined2 param_6)

{
  int iVar1;
  undefined1 uVar2;
  int *piVar3;
  uint uVar4;
  
  param_2 = param_2 & 0xff;
  uVar4 = (uint)param_4;
  if (param_2 == 0) {
    if (((uVar4 != 0) && (uVar4 < 7)) && (*(int *)(uVar4 * 4 + param_1 + 8) != 0)) {
      *(byte *)(param_1 + 10) = param_4;
      iVar1 = **(int **)(uVar4 * 4 + param_1 + 8);
      uVar2 = (**(code **)(iVar1 + 0x1c))
                        ((int)*(short *)(iVar1 + 0x18) + *(int *)(uVar4 * 4 + param_1 + 8));
      return uVar2;
    }
  }
  else if ((((param_2 != 0) && (param_2 < 7)) && (*(int *)(param_2 * 4 + param_1 + 8) != 0)) &&
          (piVar3 = *(int **)(*(int *)(param_2 * 4 + param_1 + 8) + 0x110), piVar3 != (int *)0x0)) {
    uVar2 = (**(code **)(*piVar3 + 0x24))
                      ((int)*(short *)(*piVar3 + 0x20) + (int)piVar3,uVar4,param_5,param_6);
    return uVar2;
  }
  return 0;
}


/* ---- disassembly ----
ram:0008d498  addi -0x14,sp,sp
ram:0008d49c  st.w lp,0x10[sp]
ram:0008d4a0  st.w r26,0xc[sp]
ram:0008d4a4  st.w r27,0x8[sp]
ram:0008d4a8  st.w r28,0x4[sp]
ram:0008d4ac  st.w r29,0x0[sp]
ram:0008d4b0  mov r6,r28
ram:0008d4b2  zxb r7
ram:0008d4b4  mov r9,r29
ram:0008d4b6  zxb r29
ram:0008d4b8  ld.w 0x14[sp],r27
ram:0008d4bc  ld.hu 0x18[sp],r26
ram:0008d4c0  mov r7,r17
ram:0008d4c2  cmp r0,r17
ram:0008d4c4  bne 0x0008d540
ram:0008d4c6  mov r29,r16
ram:0008d4c8  cmp r0,r16
ram:0008d4ca  bnh 0x0008d5b2
ram:0008d4cc  mov r29,r15
ram:0008d4ce  cmp 0x6,r15
ram:0008d4d0  bh 0x0008d5b2
ram:0008d4d2  movea 0xc,r28,r13
ram:0008d4d6  addi -0x4,r13,r14
ram:0008d4da  mov r29,r11
ram:0008d4dc  shl 0x2,r11
ram:0008d4de  mov r11,r12
ram:0008d4e0  mov r12,r10
ram:0008d4e2  add r14,r10
ram:0008d4e4  ld.w 0x0[r10],r17
ram:0008d4e8  cmp r0,r17
ram:0008d4ea  be 0x0008d5b2
ram:0008d4ec  st.b r29,0xa[r28]
ram:0008d4f0  movea 0xc,r28,r15
ram:0008d4f4  addi -0x4,r15,r16
ram:0008d4f8  mov r29,r13
ram:0008d4fa  shl 0x2,r13
ram:0008d4fc  mov r13,r14
ram:0008d4fe  mov r14,r12
ram:0008d500  add r16,r12
ram:0008d502  ld.w 0x0[r12],r11
ram:0008d506  ld.w 0x0[r11],r9
ram:0008d50a  addi 0x18,r9,r9
ram:0008d50e  movea 0xc,r28,r17
ram:0008d512  addi -0x4,r17,r10
ram:0008d516  mov r29,r15
ram:0008d518  shl 0x2,r15
ram:0008d51a  mov r15,r16
ram:0008d51c  mov r16,r14
ram:0008d51e  add r10,r14
ram:0008d520  ld.w 0x0[r14],r13
ram:0008d524  ld.h 0x0[r9],r11
ram:0008d528  mov r11,r12
ram:0008d52a  add r13,r12
ram:0008d52c  mov r12,r6
ram:0008d52e  ld.w 0x4[r9],r10
ram:0008d532  mov 0x8d53a,lp
ram:0008d538  jmp [r10]
ram:0008d53a  mov r10,r11
ram:0008d53c  zxb r11
ram:0008d53e  br 0x0008d5b4
ram:0008d540  LAB_ram_0008d540: mov r7,r17
ram:0008d542  cmp r0,r17
ram:0008d544  bnh 0x0008d5b2
ram:0008d546  mov r7,r16
ram:0008d548  cmp 0x7,r16
ram:0008d54a  bnc 0x0008d5b2
ram:0008d54c  movea 0xc,r28,r14
ram:0008d550  addi -0x4,r14,r15
ram:0008d554  mov r7,r12
ram:0008d556  shl 0x2,r12
ram:0008d558  mov r12,r13
ram:0008d55a  mov r13,r11
ram:0008d55c  add r15,r11
ram:0008d55e  ld.w 0x0[r11],r10
ram:0008d562  cmp r0,r10
ram:0008d564  be 0x0008d5b2
ram:0008d566  movea 0xc,r28,r16
ram:0008d56a  addi -0x4,r16,r17
ram:0008d56e  mov r7,r14
ram:0008d570  shl 0x2,r14
ram:0008d572  mov r14,r15
ram:0008d574  mov r15,r13
ram:0008d576  add r17,r13
ram:0008d578  ld.w 0x0[r13],r10
ram:0008d57c  ld.w 0x110[r10],r10
ram:0008d580  cmp r0,r10
ram:0008d582  be 0x0008d5b2
ram:0008d584  ld.w 0x0[r10],r13
ram:0008d588  addi 0x20,r13,r13
ram:0008d58c  ld.h 0x0[r13],r11
ram:0008d590  mov r11,r12
ram:0008d592  add r10,r12
ram:0008d594  mov r12,r6
ram:0008d596  mov r29,r10
ram:0008d598  mov r10,r7
ram:0008d59a  mov r27,r8
ram:0008d59c  mov r26,r17
ram:0008d59e  mov r17,r9
ram:0008d5a0  ld.w 0x4[r13],r16
ram:0008d5a4  mov 0x8d5ac,lp
ram:0008d5aa  jmp [r16]
ram:0008d5ac  mov r10,r11
ram:0008d5ae  zxb r11
ram:0008d5b0  br 0x0008d5b4
ram:0008d5b2  LAB_ram_0008d5b2: mov 0x0,r11
ram:0008d5b4  LAB_ram_0008d5b4: mov r11,r10
ram:0008d5b6  ld.w 0x10[sp],lp
ram:0008d5ba  ld.w 0x0[sp],r29
ram:0008d5be  ld.w 0x4[sp],r28
ram:0008d5c2  ld.w 0x8[sp],r27
ram:0008d5c6  ld.w 0xc[sp],r26
ram:0008d5ca  addi 0x14,sp,sp
ram:0008d5ce  jmp [lp]
*/
