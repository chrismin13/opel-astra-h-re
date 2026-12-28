// FUN_ram_0007eb62 @ ram:0007eb62  (166 bytes)

void FUN_ram_0007eb62(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_48 [64];
  
  FUN_ram_0008b59a(param_2,0,0);
  FUN_ram_0008b94c(param_2,"RDS-Max-Diff:");
  FUN_ram_0008baa0(param_2,0,0x14);
  uVar1 = FUN_ram_0003686a(&DAT_ram_01003f6c);
  FUN_ram_000bcaae(auStack_48,"%.2dmin",uVar1);
  FUN_ram_0008b94c(param_2,auStack_48);
  FUN_ram_0008baa0(param_2,1,0x15);
  FUN_ram_0008b94c(param_2,"PI-Prog:");
  FUN_ram_0008bc4c(param_2,0);
  uVar1 = FUN_ram_0003689a(&DAT_ram_01003f6c);
  FUN_ram_000bcaae(auStack_48,&DAT_ram_000d5a40,uVar1);
  FUN_ram_0008b94c(param_2,auStack_48);
  return;
}


/* ---- disassembly ----
ram:0007eb62  addi -0x48,sp,sp
ram:0007eb66  st.w lp,0x44[sp]
ram:0007eb6a  st.w r29,0x40[sp]
ram:0007eb6e  mov r7,r29
ram:0007eb70  mov r29,r6
ram:0007eb72  mov 0x0,r7
ram:0007eb74  mov 0x0,r8
ram:0007eb76  jarl 0x0008b59a,lp
ram:0007eb7a  mov r29,r6
ram:0007eb7c  mov 0xd5a48,r7
ram:0007eb82  jarl 0x0008b94c,lp
ram:0007eb86  mov r29,r6
ram:0007eb88  mov 0x0,r7
ram:0007eb8a  movea 0x14,r0,r8
ram:0007eb8e  jarl 0x0008baa0,lp
ram:0007eb92  mov 0x1003f6c,r6
ram:0007eb98  jarl 0x0003686a,lp
ram:0007eb9c  mov r10,r8
ram:0007eb9e  movea 0x0,sp,r6
ram:0007eba2  mov 0xd5a38,r7
ram:0007eba8  jarl 0x000bcaae,lp
ram:0007ebac  mov r29,r6
ram:0007ebae  movea 0x0,sp,r7
ram:0007ebb2  jarl 0x0008b94c,lp
ram:0007ebb6  mov r29,r6
ram:0007ebb8  mov 0x1,r7
ram:0007ebba  movea 0x15,r0,r8
ram:0007ebbe  jarl 0x0008baa0,lp
ram:0007ebc2  mov r29,r6
ram:0007ebc4  mov 0xd5a58,r7
ram:0007ebca  jarl 0x0008b94c,lp
ram:0007ebce  mov r29,r6
ram:0007ebd0  mov 0x0,r7
ram:0007ebd2  jarl 0x0008bc4c,lp
ram:0007ebd6  mov 0x1003f6c,r6
ram:0007ebdc  jarl 0x0003689a,lp
ram:0007ebe0  mov r10,r8
ram:0007ebe2  movea 0x0,sp,r6
ram:0007ebe6  mov 0xd5a40,r7
ram:0007ebec  jarl 0x000bcaae,lp
ram:0007ebf0  mov r29,r6
ram:0007ebf2  movea 0x0,sp,r7
ram:0007ebf6  jarl 0x0008b94c,lp
ram:0007ebfa  ld.w 0x44[sp],lp
ram:0007ebfe  ld.w 0x40[sp],r29
ram:0007ec02  addi 0x48,sp,sp
ram:0007ec06  jmp [lp]
*/
