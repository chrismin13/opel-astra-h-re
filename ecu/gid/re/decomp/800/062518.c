// FUN_ram_00062518 @ ram:00062518  (142 bytes)

void FUN_ram_00062518(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    iVar1 = uVar3 * 0xdc;
    if (*(char *)(iVar1 + param_1 + 0x2cd0) != '\0') {
      *(undefined1 *)(iVar1 + param_1 + 0x2cd0) = 0;
      *(undefined1 *)(param_1 + iVar1 + 0x2ce0) = 0;
      FUN_ram_00061692(param_1 + iVar1 + 0x2ce4);
      iVar2 = *(int *)(iVar1 + param_1 + 0x2d10);
      (**(code **)(iVar2 + 0x5c))(param_1 + iVar1 + 0x2ce4 + (int)*(short *)(iVar2 + 0x58));
    }
    uVar3 = uVar3 + 1 & 0xffff;
  } while (uVar3 < 0x20);
  return;
}


/* ---- disassembly ----
ram:00062518  add -0x10,sp
ram:0006251a  st.w lp,0xc[sp]
ram:0006251e  st.w r27,0x8[sp]
ram:00062522  st.w r28,0x4[sp]
ram:00062526  st.w r29,0x0[sp]
ram:0006252a  mov r6,r27
ram:0006252c  mov 0x0,r28
ram:0006252e  LAB_ram_0006252e: mov r28,r29
ram:00062530  mul 0xdc,r29,r0
ram:00062534  mov r29,r16
ram:00062536  add r27,r16
ram:00062538  ld.bu 0x2cd0[r16],r14
ram:0006253c  cmp r0,r14
ram:0006253e  be 0x00062586
ram:00062540  mov r29,r13
ram:00062542  add r27,r13
ram:00062544  st.b r0,0x2cd0[r13]
ram:00062548  movea 0x2cd0,r27,r11
ram:0006254c  add r29,r11
ram:0006254e  st.b r0,0x10[r11]
ram:00062552  movea 0x2cd0,r27,r17
ram:00062556  add r29,r17
ram:00062558  movea 0x14,r17,r6
ram:0006255c  jarl 0x00061692,lp
ram:00062560  mov r29,r15
ram:00062562  add r27,r15
ram:00062564  ld.w 0x2d10[r15],r11
ram:00062568  movea 0x2cd0,r27,r14
ram:0006256c  mov r14,r13
ram:0006256e  add r29,r13
ram:00062570  ld.h 0x58[r11],r10
ram:00062574  ld.w 0x5c[r11],r16
ram:00062578  movea 0x14,r13,r6
ram:0006257c  mov 0x62586,lp
ram:00062582  add r10,r6
ram:00062584  jmp [r16]
ram:00062586  LAB_ram_00062586: add 0x1,r28
ram:00062588  zxh r28
ram:0006258a  addi -0x20,r28,r0
ram:0006258e  bnc 0x0006252e
ram:00062590  ld.w 0x8[sp],r27
ram:00062594  ld.w 0x4[sp],r28
ram:00062598  ld.w 0x0[sp],r29
ram:0006259c  ld.w 0xc[sp],lp
ram:000625a0  addi 0x10,sp,sp
ram:000625a4  jmp [lp]
*/
