// FUN_ram_0009abd8 @ ram:0009abd8  (80 bytes)

void FUN_ram_0009abd8(int param_1)

{
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  
  if (*(int *)(param_1 + 0x8c) != 2) {
    FUN_ram_000aaa22(&uStack_a,&uStack_9,&uStack_b);
    FUN_ram_0008c272(param_1 + 0x628,uStack_a);
    FUN_ram_0008c272(param_1 + 0x750,uStack_9);
  }
  return;
}


/* ---- disassembly ----
ram:0009abd8  add -0xc,sp
ram:0009abda  st.w lp,0x8[sp]
ram:0009abde  st.w r29,0x4[sp]
ram:0009abe2  mov r6,r29
ram:0009abe4  ld.w 0x8c[r29],r17
ram:0009abe8  cmp 0x2,r17
ram:0009abea  be 0x0009ac1c
ram:0009abec  movea 0x2,sp,r6
ram:0009abf0  movea 0x3,sp,r7
ram:0009abf4  movea 0x1,sp,r8
ram:0009abf8  jarl 0x000aaa22,lp
ram:0009abfc  movea 0x628,r29,r6
ram:0009ac00  ld.bu 0x2[sp],r16
ram:0009ac04  mov r16,r15
ram:0009ac06  mov r15,r7
ram:0009ac08  jarl 0x0008c272,lp
ram:0009ac0c  movea 0x750,r29,r6
ram:0009ac10  ld.bu 0x3[sp],r14
ram:0009ac14  mov r14,r13
ram:0009ac16  mov r13,r7
ram:0009ac18  jarl 0x0008c272,lp
ram:0009ac1c  LAB_ram_0009ac1c: ld.w 0x8[sp],lp
ram:0009ac20  ld.w 0x4[sp],r29
ram:0009ac24  add 0xc,sp
ram:0009ac26  jmp [lp]
*/
