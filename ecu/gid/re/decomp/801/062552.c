// FUN_ram_00062552 @ ram:00062552  (142 bytes)

void FUN_ram_00062552(int param_1)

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
      FUN_ram_000616cc(param_1 + iVar1 + 0x2ce4);
      iVar2 = *(int *)(iVar1 + param_1 + 0x2d10);
      (**(code **)(iVar2 + 0x5c))(param_1 + iVar1 + 0x2ce4 + (int)*(short *)(iVar2 + 0x58));
    }
    uVar3 = uVar3 + 1 & 0xffff;
  } while (uVar3 < 0x20);
  return;
}


/* ---- disassembly ----
ram:00062552  add -0x10,sp
ram:00062554  st.w lp,0xc[sp]
ram:00062558  st.w r27,0x8[sp]
ram:0006255c  st.w r28,0x4[sp]
ram:00062560  st.w r29,0x0[sp]
ram:00062564  mov r6,r27
ram:00062566  mov 0x0,r28
ram:00062568  LAB_ram_00062568: mov r28,r29
ram:0006256a  mul 0xdc,r29,r0
ram:0006256e  mov r29,r16
ram:00062570  add r27,r16
ram:00062572  ld.bu 0x2cd0[r16],r14
ram:00062576  cmp r0,r14
ram:00062578  be 0x000625c0
ram:0006257a  mov r29,r13
ram:0006257c  add r27,r13
ram:0006257e  st.b r0,0x2cd0[r13]
ram:00062582  movea 0x2cd0,r27,r11
ram:00062586  add r29,r11
ram:00062588  st.b r0,0x10[r11]
ram:0006258c  movea 0x2cd0,r27,r17
ram:00062590  add r29,r17
ram:00062592  movea 0x14,r17,r6
ram:00062596  jarl 0x000616cc,lp
ram:0006259a  mov r29,r15
ram:0006259c  add r27,r15
ram:0006259e  ld.w 0x2d10[r15],r11
ram:000625a2  movea 0x2cd0,r27,r14
ram:000625a6  mov r14,r13
ram:000625a8  add r29,r13
ram:000625aa  ld.h 0x58[r11],r10
ram:000625ae  ld.w 0x5c[r11],r16
ram:000625b2  movea 0x14,r13,r6
ram:000625b6  mov 0x625c0,lp
ram:000625bc  add r10,r6
ram:000625be  jmp [r16]
ram:000625c0  LAB_ram_000625c0: add 0x1,r28
ram:000625c2  zxh r28
ram:000625c4  addi -0x20,r28,r0
ram:000625c8  bnc 0x00062568
ram:000625ca  ld.w 0x8[sp],r27
ram:000625ce  ld.w 0x4[sp],r28
ram:000625d2  ld.w 0x0[sp],r29
ram:000625d6  ld.w 0xc[sp],lp
ram:000625da  addi 0x10,sp,sp
ram:000625de  jmp [lp]
*/
