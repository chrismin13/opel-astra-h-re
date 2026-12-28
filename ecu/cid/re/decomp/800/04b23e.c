// FUN_ram_0004b23e @ ram:0004b23e  (128 bytes)

void FUN_ram_0004b23e(int param_1,char param_2,char param_3)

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
ram:0004b23e  addi -0x14,sp,sp
ram:0004b242  st.w lp,0x10[sp]
ram:0004b246  st.w r26,0xc[sp]
ram:0004b24a  st.w r27,0x8[sp]
ram:0004b24e  st.w r28,0x4[sp]
ram:0004b252  st.w r29,0x0[sp]
ram:0004b256  mov r6,r26
ram:0004b258  mov r7,r28
ram:0004b25a  zxb r28
ram:0004b25c  mov r8,r27
ram:0004b25e  zxb r27
ram:0004b260  mov 0x0,r29
ram:0004b262  LAB_ram_0004b262: mov r29,r6
ram:0004b264  mul 0x84,r6,r0
ram:0004b268  movhi 0x1,r26,r15
ram:0004b26c  movea -0x6398,r15,r15
ram:0004b270  mov r6,r16
ram:0004b272  add r15,r16
ram:0004b274  ld.bu 0x80[r16],r14
ram:0004b278  cmp r0,r14
ram:0004b27a  be 0x0004b29a
ram:0004b27c  movhi 0x1,r26,r13
ram:0004b280  movea -0x6398,r13,r13
ram:0004b284  add r13,r6
ram:0004b286  ld.bu 0x7d[r6],r11
ram:0004b28a  cmp r11,r28
ram:0004b28c  bne 0x0004b29a
ram:0004b28e  ld.bu 0x7c[r6],r17
ram:0004b292  cmp r17,r27
ram:0004b294  bne 0x0004b29a
ram:0004b296  jarl 0x00066e68,lp
ram:0004b29a  LAB_ram_0004b29a: add 0x1,r29
ram:0004b29c  zxh r29
ram:0004b29e  addi -0x50,r29,r0
ram:0004b2a2  bnc 0x0004b262
ram:0004b2a4  ld.w 0xc[sp],r26
ram:0004b2a8  ld.w 0x8[sp],r27
ram:0004b2ac  ld.w 0x4[sp],r28
ram:0004b2b0  ld.w 0x0[sp],r29
ram:0004b2b4  ld.w 0x10[sp],lp
ram:0004b2b8  addi 0x14,sp,sp
ram:0004b2bc  jmp [lp]
*/
