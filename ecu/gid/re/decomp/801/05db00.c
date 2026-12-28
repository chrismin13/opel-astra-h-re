// FUN_ram_0005db00 @ ram:0005db00  (54 bytes)

void FUN_ram_0005db00(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_1c [20];
  
  uVar1 = FUN_ram_0005c770(param_1 + 0xd8,(int)*(short *)(param_1 + 0xda),auStack_1c,10);
  FUN_ram_00061500(param_1,auStack_1c,uVar1);
  return;
}


/* ---- disassembly ----
ram:0005db00  addi -0x1c,sp,sp
ram:0005db04  st.w lp,0x18[sp]
ram:0005db08  st.w r29,0x14[sp]
ram:0005db0c  mov r6,r29
ram:0005db0e  ld.h 0xda[r29],r7
ram:0005db12  movea 0xd8,r29,r6
ram:0005db16  mov sp,r8
ram:0005db18  mov 0xa,r9
ram:0005db1a  jarl 0x0005c770,lp
ram:0005db1e  mov r29,r6
ram:0005db20  mov r10,r8
ram:0005db22  mov sp,r7
ram:0005db24  jarl 0x00061500,lp
ram:0005db28  ld.w 0x14[sp],r29
ram:0005db2c  ld.w 0x18[sp],lp
ram:0005db30  addi 0x1c,sp,sp
ram:0005db34  jmp [lp]
*/
