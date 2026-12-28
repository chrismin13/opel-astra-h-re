// FUN_ram_0005c92a @ ram:0005c92a  (70 bytes)

void FUN_ram_0005c92a(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_1c [20];
  
  uVar1 = FUN_ram_0005c736(param_1 + 0x7c,(int)*(short *)(param_1 + 0x7e),auStack_1c,10);
  FUN_ram_000614c6(param_1 + 0x24c,auStack_1c,uVar1);
  *(undefined4 *)(param_1 + 0x2b8) = *(undefined4 *)(param_1 + 0x6c);
  FUN_ram_0005c91c(param_1);
  return;
}


/* ---- disassembly ----
ram:0005c92a  addi -0x1c,sp,sp
ram:0005c92e  st.w lp,0x18[sp]
ram:0005c932  st.w r29,0x14[sp]
ram:0005c936  mov r6,r29
ram:0005c938  ld.h 0x7e[r29],r7
ram:0005c93c  movea 0x7c,r29,r6
ram:0005c940  mov sp,r8
ram:0005c942  mov 0xa,r9
ram:0005c944  jarl 0x0005c736,lp
ram:0005c948  movea 0x24c,r29,r6
ram:0005c94c  mov r10,r8
ram:0005c94e  mov sp,r7
ram:0005c950  jarl 0x000614c6,lp
ram:0005c954  ld.w 0x6c[r29],r10
ram:0005c958  mov r29,r6
ram:0005c95a  st.w r10,0x2b8[r29]
ram:0005c95e  jarl 0x0005c91c,lp
ram:0005c962  ld.w 0x18[sp],lp
ram:0005c966  ld.w 0x14[sp],r29
ram:0005c96a  addi 0x1c,sp,sp
ram:0005c96e  jmp [lp]
*/
