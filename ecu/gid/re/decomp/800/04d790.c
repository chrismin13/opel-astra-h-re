// FUN_ram_0004d790 @ ram:0004d790  (128 bytes)

void FUN_ram_0004d790(int param_1,char param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if (((*(char *)(uVar2 * 0x84 + param_1 + 0x9ce8) != '\0') &&
        (iVar1 = uVar2 * 0x84 + param_1 + 0x9c68, param_2 == *(char *)(iVar1 + 0x7d))) &&
       (param_3 == *(char *)(iVar1 + 0x7c))) {
      FUN_ram_000684f4();
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x50);
  return;
}


/* ---- disassembly ----
ram:0004d790  addi -0x14,sp,sp
ram:0004d794  st.w lp,0x10[sp]
ram:0004d798  st.w r26,0xc[sp]
ram:0004d79c  st.w r27,0x8[sp]
ram:0004d7a0  st.w r28,0x4[sp]
ram:0004d7a4  st.w r29,0x0[sp]
ram:0004d7a8  mov r6,r26
ram:0004d7aa  mov r7,r28
ram:0004d7ac  zxb r28
ram:0004d7ae  mov r8,r27
ram:0004d7b0  zxb r27
ram:0004d7b2  mov 0x0,r29
ram:0004d7b4  LAB_ram_0004d7b4: mov r29,r6
ram:0004d7b6  mul 0x84,r6,r0
ram:0004d7ba  movhi 0x1,r26,r15
ram:0004d7be  movea -0x6398,r15,r15
ram:0004d7c2  mov r6,r16
ram:0004d7c4  add r15,r16
ram:0004d7c6  ld.bu 0x80[r16],r14
ram:0004d7ca  cmp r0,r14
ram:0004d7cc  be 0x0004d7ec
ram:0004d7ce  movhi 0x1,r26,r13
ram:0004d7d2  movea -0x6398,r13,r13
ram:0004d7d6  add r13,r6
ram:0004d7d8  ld.bu 0x7d[r6],r11
ram:0004d7dc  cmp r11,r28
ram:0004d7de  bne 0x0004d7ec
ram:0004d7e0  ld.bu 0x7c[r6],r17
ram:0004d7e4  cmp r17,r27
ram:0004d7e6  bne 0x0004d7ec
ram:0004d7e8  jarl 0x000684f4,lp
ram:0004d7ec  LAB_ram_0004d7ec: add 0x1,r29
ram:0004d7ee  zxh r29
ram:0004d7f0  addi -0x50,r29,r0
ram:0004d7f4  bnc 0x0004d7b4
ram:0004d7f6  ld.w 0xc[sp],r26
ram:0004d7fa  ld.w 0x8[sp],r27
ram:0004d7fe  ld.w 0x4[sp],r28
ram:0004d802  ld.w 0x0[sp],r29
ram:0004d806  ld.w 0x10[sp],lp
ram:0004d80a  addi 0x14,sp,sp
ram:0004d80e  jmp [lp]
*/
