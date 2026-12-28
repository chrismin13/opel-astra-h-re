// FUN_ram_0007ea92 @ ram:0007ea92  (314 bytes)

void FUN_ram_0007ea92(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cStack_1a;
  char cStack_19;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  
  FUN_ram_0008bf60(param_2,0,0);
  iVar1 = FUN_ram_0007ebcc(param_1);
  if (iVar1 == 0) {
    FUN_ram_000be44a(auStack_18,&DAT_ram_000d6a2c,4);
  }
  else {
    FUN_ram_000be44a(auStack_18,&DAT_ram_000d6a28,4);
  }
  cStack_1a = '\0';
  uVar2 = FUN_ram_00073590();
  uVar2 = FUN_ram_00074bfe(uVar2);
  FUN_ram_00081c22(uVar2,&cStack_1a,0,6);
  if (cStack_1a == '\0') {
    FUN_ram_000be44a(auStack_14,&DAT_ram_000d6a2c,4);
  }
  else {
    FUN_ram_000be44a(auStack_14,&DAT_ram_000d6a28,4);
  }
  cStack_19 = '\0';
  uVar2 = FUN_ram_00073590();
  uVar2 = FUN_ram_00074bfe(uVar2);
  FUN_ram_00081c22(uVar2,&cStack_19,0,7);
  if (cStack_19 == '\0') {
    FUN_ram_000be44a(auStack_10,&DAT_ram_000d6a2c,4);
  }
  else {
    FUN_ram_000be44a(auStack_10,&DAT_ram_000d6a28,4);
  }
  FUN_ram_0008c312(param_2,&DAT_ram_000d6a30);
  FUN_ram_0008c312(param_2,auStack_18);
  FUN_ram_0008c612(param_2,2);
  FUN_ram_0008c312(param_2,&DAT_ram_000d6a38);
  FUN_ram_0008c312(param_2,auStack_14);
  FUN_ram_0008c612(param_2,0);
  FUN_ram_0008c312(param_2,&DAT_ram_000d6a40);
  FUN_ram_0008c312(param_2,auStack_10);
  return;
}


/* ---- disassembly ----
ram:0007ea92  addi -0x1c,sp,sp
ram:0007ea96  st.w lp,0x18[sp]
ram:0007ea9a  st.w r28,0x14[sp]
ram:0007ea9e  st.w r29,0x10[sp]
ram:0007eaa2  mov r6,r28
ram:0007eaa4  mov r7,r29
ram:0007eaa6  mov r29,r6
ram:0007eaa8  mov 0x0,r7
ram:0007eaaa  mov 0x0,r8
ram:0007eaac  jarl 0x0008bf60,lp
ram:0007eab0  mov r28,r6
ram:0007eab2  jarl 0x0007ebcc,lp
ram:0007eab6  cmp r0,r10
ram:0007eab8  be 0x0007eacc
ram:0007eaba  movea 0x4,sp,r6
ram:0007eabe  mov 0xd6a28,r7
ram:0007eac4  mov 0x4,r8
ram:0007eac6  jarl 0x000be44a,lp
ram:0007eaca  br 0x0007eadc
ram:0007eacc  LAB_ram_0007eacc: movea 0x4,sp,r6
ram:0007ead0  mov 0xd6a2c,r7
ram:0007ead6  mov 0x4,r8
ram:0007ead8  jarl 0x000be44a,lp
ram:0007eadc  LAB_ram_0007eadc: st.b r0,0x2[sp]
ram:0007eae0  jarl 0x00073590,lp
ram:0007eae4  mov r10,r6
ram:0007eae6  jarl 0x00074bfe,lp
ram:0007eaea  mov r10,r6
ram:0007eaec  movea 0x2,sp,r7
ram:0007eaf0  mov 0x0,r8
ram:0007eaf2  mov 0x6,r9
ram:0007eaf4  jarl 0x00081c22,lp
ram:0007eaf8  ld.bu 0x2[sp],r17
ram:0007eafc  cmp r0,r17
ram:0007eafe  bnh 0x0007eb12
ram:0007eb00  movea 0x8,sp,r6
ram:0007eb04  mov 0xd6a28,r7
ram:0007eb0a  mov 0x4,r8
ram:0007eb0c  jarl 0x000be44a,lp
ram:0007eb10  br 0x0007eb22
ram:0007eb12  LAB_ram_0007eb12: movea 0x8,sp,r6
ram:0007eb16  mov 0xd6a2c,r7
ram:0007eb1c  mov 0x4,r8
ram:0007eb1e  jarl 0x000be44a,lp
ram:0007eb22  LAB_ram_0007eb22: st.b r0,0x3[sp]
ram:0007eb26  jarl 0x00073590,lp
ram:0007eb2a  mov r10,r6
ram:0007eb2c  jarl 0x00074bfe,lp
ram:0007eb30  mov r10,r6
ram:0007eb32  movea 0x3,sp,r7
ram:0007eb36  mov 0x0,r8
ram:0007eb38  mov 0x7,r9
ram:0007eb3a  jarl 0x00081c22,lp
ram:0007eb3e  ld.bu 0x3[sp],r16
ram:0007eb42  cmp r0,r16
ram:0007eb44  bnh 0x0007eb58
ram:0007eb46  movea 0xc,sp,r6
ram:0007eb4a  mov 0xd6a28,r7
ram:0007eb50  mov 0x4,r8
ram:0007eb52  jarl 0x000be44a,lp
ram:0007eb56  br 0x0007eb68
ram:0007eb58  LAB_ram_0007eb58: movea 0xc,sp,r6
ram:0007eb5c  mov 0xd6a2c,r7
ram:0007eb62  mov 0x4,r8
ram:0007eb64  jarl 0x000be44a,lp
ram:0007eb68  LAB_ram_0007eb68: mov r29,r6
ram:0007eb6a  mov 0xd6a30,r7
ram:0007eb70  jarl 0x0008c312,lp
ram:0007eb74  mov r29,r6
ram:0007eb76  movea 0x4,sp,r7
ram:0007eb7a  jarl 0x0008c312,lp
ram:0007eb7e  mov r29,r6
ram:0007eb80  mov 0x2,r7
ram:0007eb82  jarl 0x0008c612,lp
ram:0007eb86  mov r29,r6
ram:0007eb88  mov 0xd6a38,r7
ram:0007eb8e  jarl 0x0008c312,lp
ram:0007eb92  mov r29,r6
ram:0007eb94  movea 0x8,sp,r7
ram:0007eb98  jarl 0x0008c312,lp
ram:0007eb9c  mov r29,r6
ram:0007eb9e  mov 0x0,r7
ram:0007eba0  jarl 0x0008c612,lp
ram:0007eba4  mov r29,r6
ram:0007eba6  mov 0xd6a40,r7
ram:0007ebac  jarl 0x0008c312,lp
ram:0007ebb0  mov r29,r6
ram:0007ebb2  movea 0xc,sp,r7
ram:0007ebb6  jarl 0x0008c312,lp
ram:0007ebba  ld.w 0x18[sp],lp
ram:0007ebbe  ld.w 0x10[sp],r29
ram:0007ebc2  ld.w 0x14[sp],r28
ram:0007ebc6  addi 0x1c,sp,sp
ram:0007ebca  jmp [lp]
*/
