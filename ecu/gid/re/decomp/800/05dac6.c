// FUN_ram_0005dac6 @ ram:0005dac6  (54 bytes)

void FUN_ram_0005dac6(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_1c [20];
  
  uVar1 = FUN_ram_0005c736(param_1 + 0xd8,(int)*(short *)(param_1 + 0xda),auStack_1c,10);
  FUN_ram_000614c6(param_1,auStack_1c,uVar1);
  return;
}


/* ---- disassembly ----
ram:0005dac6  addi -0x1c,sp,sp
ram:0005daca  st.w lp,0x18[sp]
ram:0005dace  st.w r29,0x14[sp]
ram:0005dad2  mov r6,r29
ram:0005dad4  ld.h 0xda[r29],r7
ram:0005dad8  movea 0xd8,r29,r6
ram:0005dadc  mov sp,r8
ram:0005dade  mov 0xa,r9
ram:0005dae0  jarl 0x0005c736,lp
ram:0005dae4  mov r29,r6
ram:0005dae6  mov r10,r8
ram:0005dae8  mov sp,r7
ram:0005daea  jarl 0x000614c6,lp
ram:0005daee  ld.w 0x14[sp],r29
ram:0005daf2  ld.w 0x18[sp],lp
ram:0005daf6  addi 0x1c,sp,sp
ram:0005dafa  jmp [lp]
*/
