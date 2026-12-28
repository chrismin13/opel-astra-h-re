// FUN_ram_0007f004 @ ram:0007f004  (166 bytes)

void FUN_ram_0007f004(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_48 [64];
  
  FUN_ram_0008bf60(param_2,0,0);
  FUN_ram_0008c312(param_2,"RDS-Max-Diff:");
  FUN_ram_0008c466(param_2,0,0x14);
  uVar1 = FUN_ram_000365c8(&DAT_ram_01003f70);
  FUN_ram_000bd96e(auStack_48,"%.2dmin",uVar1);
  FUN_ram_0008c312(param_2,auStack_48);
  FUN_ram_0008c466(param_2,1,0x15);
  FUN_ram_0008c312(param_2,"PI-Prog:");
  FUN_ram_0008c612(param_2,0);
  uVar1 = FUN_ram_000365f8(&DAT_ram_01003f70);
  FUN_ram_000bd96e(auStack_48,&DAT_ram_000d6b7c,uVar1);
  FUN_ram_0008c312(param_2,auStack_48);
  return;
}


/* ---- disassembly ----
ram:0007f004  addi -0x48,sp,sp
ram:0007f008  st.w lp,0x44[sp]
ram:0007f00c  st.w r29,0x40[sp]
ram:0007f010  mov r7,r29
ram:0007f012  mov r29,r6
ram:0007f014  mov 0x0,r7
ram:0007f016  mov 0x0,r8
ram:0007f018  jarl 0x0008bf60,lp
ram:0007f01c  mov r29,r6
ram:0007f01e  mov 0xd6b84,r7
ram:0007f024  jarl 0x0008c312,lp
ram:0007f028  mov r29,r6
ram:0007f02a  mov 0x0,r7
ram:0007f02c  movea 0x14,r0,r8
ram:0007f030  jarl 0x0008c466,lp
ram:0007f034  mov 0x1003f70,r6
ram:0007f03a  jarl 0x000365c8,lp
ram:0007f03e  mov r10,r8
ram:0007f040  movea 0x0,sp,r6
ram:0007f044  mov 0xd6b74,r7
ram:0007f04a  jarl 0x000bd96e,lp
ram:0007f04e  mov r29,r6
ram:0007f050  movea 0x0,sp,r7
ram:0007f054  jarl 0x0008c312,lp
ram:0007f058  mov r29,r6
ram:0007f05a  mov 0x1,r7
ram:0007f05c  movea 0x15,r0,r8
ram:0007f060  jarl 0x0008c466,lp
ram:0007f064  mov r29,r6
ram:0007f066  mov 0xd6b94,r7
ram:0007f06c  jarl 0x0008c312,lp
ram:0007f070  mov r29,r6
ram:0007f072  mov 0x0,r7
ram:0007f074  jarl 0x0008c612,lp
ram:0007f078  mov 0x1003f70,r6
ram:0007f07e  jarl 0x000365f8,lp
ram:0007f082  mov r10,r8
ram:0007f084  movea 0x0,sp,r6
ram:0007f088  mov 0xd6b7c,r7
ram:0007f08e  jarl 0x000bd96e,lp
ram:0007f092  mov r29,r6
ram:0007f094  movea 0x0,sp,r7
ram:0007f098  jarl 0x0008c312,lp
ram:0007f09c  ld.w 0x44[sp],lp
ram:0007f0a0  ld.w 0x40[sp],r29
ram:0007f0a4  addi 0x48,sp,sp
ram:0007f0a8  jmp [lp]
*/
