// FUN_ram_0007e6a6 @ ram:0007e6a6  (216 bytes)

void FUN_ram_0007e6a6(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 uStack_53;
  undefined2 uStack_52;
  undefined1 auStack_50 [64];
  
  FUN_ram_0008bf60(param_2,0,0);
  FUN_ram_0008c312(param_2,"Inj-RC:");
  FUN_ram_0008c466(param_2,0,0x12);
  uStack_53 = 0;
  uStack_52 = 0;
  FUN_ram_0007e77e(param_1,&uStack_53,&uStack_52);
  FUN_ram_000bd96e(auStack_50,"%2d.%03d%s",uStack_53,uStack_52,&DAT_ram_000d6974);
  FUN_ram_0008c312(param_2,auStack_50);
  FUN_ram_0008c466(param_2,1,0x14);
  FUN_ram_0008c312(param_2,"Range:");
  FUN_ram_0008c612(param_2,0);
  uVar1 = FUN_ram_00073590();
  uVar1 = FUN_ram_00074bfe(uVar1);
  uVar1 = FUN_ram_00080a3e(uVar1);
  FUN_ram_0008c388(param_2,uVar1);
  FUN_ram_0008c312(param_2,&DAT_ram_000d6984);
  return;
}


/* ---- disassembly ----
ram:0007e6a6  addi -0x58,sp,sp
ram:0007e6aa  st.w lp,0x54[sp]
ram:0007e6ae  st.w r27,0x50[sp]
ram:0007e6b2  st.w r28,0x4c[sp]
ram:0007e6b6  st.w r29,0x48[sp]
ram:0007e6ba  mov r6,r27
ram:0007e6bc  mov r7,r29
ram:0007e6be  movea 0x8,sp,r28
ram:0007e6c2  mov r29,r6
ram:0007e6c4  mov 0x0,r7
ram:0007e6c6  mov 0x0,r8
ram:0007e6c8  jarl 0x0008bf60,lp
ram:0007e6cc  mov r29,r6
ram:0007e6ce  mov 0xd696c,r7
ram:0007e6d4  jarl 0x0008c312,lp
ram:0007e6d8  mov r29,r6
ram:0007e6da  mov 0x0,r7
ram:0007e6dc  movea 0x12,r0,r8
ram:0007e6e0  jarl 0x0008c466,lp
ram:0007e6e4  st.b r0,0x5[sp]
ram:0007e6e8  st.h r0,0x6[sp]
ram:0007e6ec  mov r27,r6
ram:0007e6ee  movea 0x5,sp,r7
ram:0007e6f2  movea 0x6,sp,r8
ram:0007e6f6  jarl 0x0007e77e,lp
ram:0007e6fa  mov r28,r6
ram:0007e6fc  ld.bu 0x5[sp],r17
ram:0007e700  mov r17,r8
ram:0007e702  ld.hu 0x6[sp],r16
ram:0007e706  mov r16,r9
ram:0007e708  mov 0xd6974,r15
ram:0007e70e  st.w r15,0x0[sp]
ram:0007e712  mov 0xd6988,r7
ram:0007e718  jarl 0x000bd96e,lp
ram:0007e71c  mov r29,r6
ram:0007e71e  mov r28,r7
ram:0007e720  jarl 0x0008c312,lp
ram:0007e724  mov r29,r6
ram:0007e726  mov 0x1,r7
ram:0007e728  movea 0x14,r0,r8
ram:0007e72c  jarl 0x0008c466,lp
ram:0007e730  mov r29,r6
ram:0007e732  mov 0xd697c,r7
ram:0007e738  jarl 0x0008c312,lp
ram:0007e73c  mov r29,r6
ram:0007e73e  mov 0x0,r7
ram:0007e740  jarl 0x0008c612,lp
ram:0007e744  jarl 0x00073590,lp
ram:0007e748  mov r10,r6
ram:0007e74a  jarl 0x00074bfe,lp
ram:0007e74e  mov r10,r6
ram:0007e750  jarl 0x00080a3e,lp
ram:0007e754  mov r29,r6
ram:0007e756  mov r10,r7
ram:0007e758  jarl 0x0008c388,lp
ram:0007e75c  mov r29,r6
ram:0007e75e  mov 0xd6984,r7
ram:0007e764  jarl 0x0008c312,lp
ram:0007e768  ld.w 0x54[sp],lp
ram:0007e76c  ld.w 0x48[sp],r29
ram:0007e770  ld.w 0x4c[sp],r28
ram:0007e774  ld.w 0x50[sp],r27
ram:0007e778  addi 0x58,sp,sp
ram:0007e77c  jmp [lp]
*/
