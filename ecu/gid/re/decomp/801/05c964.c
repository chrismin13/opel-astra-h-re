// FUN_ram_0005c964 @ ram:0005c964  (70 bytes)

void FUN_ram_0005c964(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_1c [20];
  
  uVar1 = FUN_ram_0005c770(param_1 + 0x7c,(int)*(short *)(param_1 + 0x7e),auStack_1c,10);
  FUN_ram_00061500(param_1 + 0x24c,auStack_1c,uVar1);
  *(undefined4 *)(param_1 + 0x2b8) = *(undefined4 *)(param_1 + 0x6c);
  FUN_ram_0005c956(param_1);
  return;
}


/* ---- disassembly ----
ram:0005c964  addi -0x1c,sp,sp
ram:0005c968  st.w lp,0x18[sp]
ram:0005c96c  st.w r29,0x14[sp]
ram:0005c970  mov r6,r29
ram:0005c972  ld.h 0x7e[r29],r7
ram:0005c976  movea 0x7c,r29,r6
ram:0005c97a  mov sp,r8
ram:0005c97c  mov 0xa,r9
ram:0005c97e  jarl 0x0005c770,lp
ram:0005c982  movea 0x24c,r29,r6
ram:0005c986  mov r10,r8
ram:0005c988  mov sp,r7
ram:0005c98a  jarl 0x00061500,lp
ram:0005c98e  ld.w 0x6c[r29],r10
ram:0005c992  mov r29,r6
ram:0005c994  st.w r10,0x2b8[r29]
ram:0005c998  jarl 0x0005c956,lp
ram:0005c99c  ld.w 0x18[sp],lp
ram:0005c9a0  ld.w 0x14[sp],r29
ram:0005c9a4  addi 0x1c,sp,sp
ram:0005c9a8  jmp [lp]
*/
