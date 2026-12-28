// FUN_ram_0004d7b2 @ ram:0004d7b2  (128 bytes)

void FUN_ram_0004d7b2(int param_1,char param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if (((*(char *)(uVar2 * 0x84 + param_1 + 0x9ce8) != '\0') &&
        (iVar1 = uVar2 * 0x84 + param_1 + 0x9c68, param_2 == *(char *)(iVar1 + 0x7d))) &&
       (param_3 == *(char *)(iVar1 + 0x7c))) {
      FUN_ram_0006852e();
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x50);
  return;
}


/* ---- disassembly ----
ram:0004d7b2  addi -0x14,sp,sp
ram:0004d7b6  st.w lp,0x10[sp]
ram:0004d7ba  st.w r26,0xc[sp]
ram:0004d7be  st.w r27,0x8[sp]
ram:0004d7c2  st.w r28,0x4[sp]
ram:0004d7c6  st.w r29,0x0[sp]
ram:0004d7ca  mov r6,r26
ram:0004d7cc  mov r7,r28
ram:0004d7ce  zxb r28
ram:0004d7d0  mov r8,r27
ram:0004d7d2  zxb r27
ram:0004d7d4  mov 0x0,r29
ram:0004d7d6  LAB_ram_0004d7d6: mov r29,r6
ram:0004d7d8  mul 0x84,r6,r0
ram:0004d7dc  movhi 0x1,r26,r15
ram:0004d7e0  movea -0x6398,r15,r15
ram:0004d7e4  mov r6,r16
ram:0004d7e6  add r15,r16
ram:0004d7e8  ld.bu 0x80[r16],r14
ram:0004d7ec  cmp r0,r14
ram:0004d7ee  be 0x0004d80e
ram:0004d7f0  movhi 0x1,r26,r13
ram:0004d7f4  movea -0x6398,r13,r13
ram:0004d7f8  add r13,r6
ram:0004d7fa  ld.bu 0x7d[r6],r11
ram:0004d7fe  cmp r11,r28
ram:0004d800  bne 0x0004d80e
ram:0004d802  ld.bu 0x7c[r6],r17
ram:0004d806  cmp r17,r27
ram:0004d808  bne 0x0004d80e
ram:0004d80a  jarl 0x0006852e,lp
ram:0004d80e  LAB_ram_0004d80e: add 0x1,r29
ram:0004d810  zxh r29
ram:0004d812  addi -0x50,r29,r0
ram:0004d816  bnc 0x0004d7d6
ram:0004d818  ld.w 0xc[sp],r26
ram:0004d81c  ld.w 0x8[sp],r27
ram:0004d820  ld.w 0x4[sp],r28
ram:0004d824  ld.w 0x0[sp],r29
ram:0004d828  ld.w 0x10[sp],lp
ram:0004d82c  addi 0x14,sp,sp
ram:0004d830  jmp [lp]
*/
