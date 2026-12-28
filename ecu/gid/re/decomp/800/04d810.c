// FUN_ram_0004d810 @ ram:0004d810  (128 bytes)

void FUN_ram_0004d810(int param_1,char param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if (((*(char *)(uVar2 * 0xa0 + param_1 + 0xc644) != '\0') &&
        (iVar1 = uVar2 * 0xa0 + param_1 + 0xc5a8, param_2 == *(char *)(iVar1 + 0x99))) &&
       (param_3 == *(char *)(iVar1 + 0x98))) {
      FUN_ram_000684f4();
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 100);
  return;
}


/* ---- disassembly ----
ram:0004d810  addi -0x14,sp,sp
ram:0004d814  st.w lp,0x10[sp]
ram:0004d818  st.w r26,0xc[sp]
ram:0004d81c  st.w r27,0x8[sp]
ram:0004d820  st.w r28,0x4[sp]
ram:0004d824  st.w r29,0x0[sp]
ram:0004d828  mov r6,r26
ram:0004d82a  mov r7,r28
ram:0004d82c  zxb r28
ram:0004d82e  mov r8,r27
ram:0004d830  zxb r27
ram:0004d832  mov 0x0,r29
ram:0004d834  LAB_ram_0004d834: mov r29,r6
ram:0004d836  mul 0xa0,r6,r0
ram:0004d83a  movhi 0x1,r26,r15
ram:0004d83e  movea -0x3a58,r15,r15
ram:0004d842  mov r6,r16
ram:0004d844  add r15,r16
ram:0004d846  ld.bu 0x9c[r16],r14
ram:0004d84a  cmp r0,r14
ram:0004d84c  be 0x0004d86c
ram:0004d84e  movhi 0x1,r26,r13
ram:0004d852  movea -0x3a58,r13,r13
ram:0004d856  add r13,r6
ram:0004d858  ld.bu 0x99[r6],r11
ram:0004d85c  cmp r11,r28
ram:0004d85e  bne 0x0004d86c
ram:0004d860  ld.bu 0x98[r6],r17
ram:0004d864  cmp r17,r27
ram:0004d866  bne 0x0004d86c
ram:0004d868  jarl 0x000684f4,lp
ram:0004d86c  LAB_ram_0004d86c: add 0x1,r29
ram:0004d86e  zxh r29
ram:0004d870  addi -0x64,r29,r0
ram:0004d874  bnc 0x0004d834
ram:0004d876  ld.w 0xc[sp],r26
ram:0004d87a  ld.w 0x8[sp],r27
ram:0004d87e  ld.w 0x4[sp],r28
ram:0004d882  ld.w 0x0[sp],r29
ram:0004d886  ld.w 0x10[sp],lp
ram:0004d88a  addi 0x14,sp,sp
ram:0004d88e  jmp [lp]
*/
