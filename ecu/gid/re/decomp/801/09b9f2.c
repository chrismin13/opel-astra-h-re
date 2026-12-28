// FUN_ram_0009b9f2 @ ram:0009b9f2  (104 bytes)

void FUN_ram_0009b9f2(int param_1)

{
  undefined1 uStack_b;
  undefined1 uStack_a;
  byte bStack_9;
  
  if (*(int *)(param_1 + 0x8c) != 3) {
    FUN_ram_000abce4(&bStack_9,&uStack_a,&uStack_b);
    FUN_ram_0008cc38(param_1 + 0x768,uStack_b);
    FUN_ram_0008cc38(param_1 + 0x890,uStack_a);
    FUN_ram_0008cc38(param_1 + 0x9b8,bStack_9 + 2000);
  }
  return;
}


/* ---- disassembly ----
ram:0009b9f2  add -0xc,sp
ram:0009b9f4  st.w lp,0x8[sp]
ram:0009b9f8  st.w r29,0x4[sp]
ram:0009b9fc  mov r6,r29
ram:0009b9fe  ld.w 0x8c[r29],r17
ram:0009ba02  cmp 0x3,r17
ram:0009ba04  be 0x0009ba4e
ram:0009ba06  movea 0x3,sp,r6
ram:0009ba0a  movea 0x2,sp,r7
ram:0009ba0e  movea 0x1,sp,r8
ram:0009ba12  jarl 0x000abce4,lp
ram:0009ba16  movea 0x768,r29,r6
ram:0009ba1a  ld.bu 0x1[sp],r16
ram:0009ba1e  mov r16,r15
ram:0009ba20  mov r15,r7
ram:0009ba22  jarl 0x0008cc38,lp
ram:0009ba26  movea 0x890,r29,r6
ram:0009ba2a  ld.bu 0x2[sp],r14
ram:0009ba2e  mov r14,r13
ram:0009ba30  mov r13,r7
ram:0009ba32  jarl 0x0008cc38,lp
ram:0009ba36  movea 0x9b8,r29,r6
ram:0009ba3a  ld.bu 0x3[sp],r12
ram:0009ba3e  addi 0x7d0,r12,r11
ram:0009ba42  mov r11,r10
ram:0009ba44  zxh r10
ram:0009ba46  mov r10,r17
ram:0009ba48  mov r17,r7
ram:0009ba4a  jarl 0x0008cc38,lp
ram:0009ba4e  LAB_ram_0009ba4e: ld.w 0x8[sp],lp
ram:0009ba52  ld.w 0x4[sp],r29
ram:0009ba56  add 0xc,sp
ram:0009ba58  jmp [lp]
*/
