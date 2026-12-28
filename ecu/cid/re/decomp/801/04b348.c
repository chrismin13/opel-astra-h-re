// FUN_ram_0004b348 @ ram:0004b348  (128 bytes)

void FUN_ram_0004b348(int param_1,char param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if (((*(char *)(uVar2 * 0x84 + param_1 + 0x9ce8) != '\0') &&
        (iVar1 = uVar2 * 0x84 + param_1 + 0x9c68, param_2 == *(char *)(iVar1 + 0x7d))) &&
       (param_3 == *(char *)(iVar1 + 0x7c))) {
      CWnd_Invalidate();
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x50);
  return;
}


/* ---- disassembly ----
ram:0004b348  addi -0x14,sp,sp
ram:0004b34c  st.w lp,0x10[sp]
ram:0004b350  st.w r26,0xc[sp]
ram:0004b354  st.w r27,0x8[sp]
ram:0004b358  st.w r28,0x4[sp]
ram:0004b35c  st.w r29,0x0[sp]
ram:0004b360  mov r6,r26
ram:0004b362  mov r7,r28
ram:0004b364  zxb r28
ram:0004b366  mov r8,r27
ram:0004b368  zxb r27
ram:0004b36a  mov 0x0,r29
ram:0004b36c  LAB_ram_0004b36c: mov r29,r6
ram:0004b36e  mul 0x84,r6,r0
ram:0004b372  movhi 0x1,r26,r15
ram:0004b376  movea -0x6398,r15,r15
ram:0004b37a  mov r6,r16
ram:0004b37c  add r15,r16
ram:0004b37e  ld.bu 0x80[r16],r14
ram:0004b382  cmp r0,r14
ram:0004b384  be 0x0004b3a4
ram:0004b386  movhi 0x1,r26,r13
ram:0004b38a  movea -0x6398,r13,r13
ram:0004b38e  add r13,r6
ram:0004b390  ld.bu 0x7d[r6],r11
ram:0004b394  cmp r11,r28
ram:0004b396  bne 0x0004b3a4
ram:0004b398  ld.bu 0x7c[r6],r17
ram:0004b39c  cmp r17,r27
ram:0004b39e  bne 0x0004b3a4
ram:0004b3a0  jarl 0x00066f8a,lp
ram:0004b3a4  LAB_ram_0004b3a4: add 0x1,r29
ram:0004b3a6  zxh r29
ram:0004b3a8  addi -0x50,r29,r0
ram:0004b3ac  bnc 0x0004b36c
ram:0004b3ae  ld.w 0xc[sp],r26
ram:0004b3b2  ld.w 0x8[sp],r27
ram:0004b3b6  ld.w 0x4[sp],r28
ram:0004b3ba  ld.w 0x0[sp],r29
ram:0004b3be  ld.w 0x10[sp],lp
ram:0004b3c2  addi 0x14,sp,sp
ram:0004b3c6  jmp [lp]
*/
