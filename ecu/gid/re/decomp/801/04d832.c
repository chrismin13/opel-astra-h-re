// FUN_ram_0004d832 @ ram:0004d832  (128 bytes)

void FUN_ram_0004d832(int param_1,char param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if (((*(char *)(uVar2 * 0xa0 + param_1 + 0xc644) != '\0') &&
        (iVar1 = uVar2 * 0xa0 + param_1 + 0xc5a8, param_2 == *(char *)(iVar1 + 0x99))) &&
       (param_3 == *(char *)(iVar1 + 0x98))) {
      FUN_ram_0006852e();
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 100);
  return;
}


/* ---- disassembly ----
ram:0004d832  addi -0x14,sp,sp
ram:0004d836  st.w lp,0x10[sp]
ram:0004d83a  st.w r26,0xc[sp]
ram:0004d83e  st.w r27,0x8[sp]
ram:0004d842  st.w r28,0x4[sp]
ram:0004d846  st.w r29,0x0[sp]
ram:0004d84a  mov r6,r26
ram:0004d84c  mov r7,r28
ram:0004d84e  zxb r28
ram:0004d850  mov r8,r27
ram:0004d852  zxb r27
ram:0004d854  mov 0x0,r29
ram:0004d856  LAB_ram_0004d856: mov r29,r6
ram:0004d858  mul 0xa0,r6,r0
ram:0004d85c  movhi 0x1,r26,r15
ram:0004d860  movea -0x3a58,r15,r15
ram:0004d864  mov r6,r16
ram:0004d866  add r15,r16
ram:0004d868  ld.bu 0x9c[r16],r14
ram:0004d86c  cmp r0,r14
ram:0004d86e  be 0x0004d88e
ram:0004d870  movhi 0x1,r26,r13
ram:0004d874  movea -0x3a58,r13,r13
ram:0004d878  add r13,r6
ram:0004d87a  ld.bu 0x99[r6],r11
ram:0004d87e  cmp r11,r28
ram:0004d880  bne 0x0004d88e
ram:0004d882  ld.bu 0x98[r6],r17
ram:0004d886  cmp r17,r27
ram:0004d888  bne 0x0004d88e
ram:0004d88a  jarl 0x0006852e,lp
ram:0004d88e  LAB_ram_0004d88e: add 0x1,r29
ram:0004d890  zxh r29
ram:0004d892  addi -0x64,r29,r0
ram:0004d896  bnc 0x0004d856
ram:0004d898  ld.w 0xc[sp],r26
ram:0004d89c  ld.w 0x8[sp],r27
ram:0004d8a0  ld.w 0x4[sp],r28
ram:0004d8a4  ld.w 0x0[sp],r29
ram:0004d8a8  ld.w 0x10[sp],lp
ram:0004d8ac  addi 0x14,sp,sp
ram:0004d8b0  jmp [lp]
*/
