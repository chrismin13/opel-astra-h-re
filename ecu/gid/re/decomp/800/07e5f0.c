// FUN_ram_0007e5f0 @ ram:0007e5f0  (314 bytes)

void FUN_ram_0007e5f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cStack_1a;
  char cStack_19;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  
  FUN_ram_0008b59a(param_2,0,0);
  iVar1 = FUN_ram_0007e72a(param_1);
  if (iVar1 == 0) {
    FUN_ram_000bd58a(auStack_18,&DAT_ram_000d58f0,4);
  }
  else {
    FUN_ram_000bd58a(auStack_18,&DAT_ram_000d58ec,4);
  }
  cStack_1a = '\0';
  uVar2 = FUN_ram_000732d2();
  uVar2 = FUN_ram_00074886(uVar2);
  FUN_ram_00081780(uVar2,&cStack_1a,0,6);
  if (cStack_1a == '\0') {
    FUN_ram_000bd58a(auStack_14,&DAT_ram_000d58f0,4);
  }
  else {
    FUN_ram_000bd58a(auStack_14,&DAT_ram_000d58ec,4);
  }
  cStack_19 = '\0';
  uVar2 = FUN_ram_000732d2();
  uVar2 = FUN_ram_00074886(uVar2);
  FUN_ram_00081780(uVar2,&cStack_19,0,7);
  if (cStack_19 == '\0') {
    FUN_ram_000bd58a(auStack_10,&DAT_ram_000d58f0,4);
  }
  else {
    FUN_ram_000bd58a(auStack_10,&DAT_ram_000d58ec,4);
  }
  FUN_ram_0008b94c(param_2,&DAT_ram_000d58f4);
  FUN_ram_0008b94c(param_2,auStack_18);
  FUN_ram_0008bc4c(param_2,2);
  FUN_ram_0008b94c(param_2,&DAT_ram_000d58fc);
  FUN_ram_0008b94c(param_2,auStack_14);
  FUN_ram_0008bc4c(param_2,0);
  FUN_ram_0008b94c(param_2,&DAT_ram_000d5904);
  FUN_ram_0008b94c(param_2,auStack_10);
  return;
}


/* ---- disassembly ----
ram:0007e5f0  addi -0x1c,sp,sp
ram:0007e5f4  st.w lp,0x18[sp]
ram:0007e5f8  st.w r28,0x14[sp]
ram:0007e5fc  st.w r29,0x10[sp]
ram:0007e600  mov r6,r28
ram:0007e602  mov r7,r29
ram:0007e604  mov r29,r6
ram:0007e606  mov 0x0,r7
ram:0007e608  mov 0x0,r8
ram:0007e60a  jarl 0x0008b59a,lp
ram:0007e60e  mov r28,r6
ram:0007e610  jarl 0x0007e72a,lp
ram:0007e614  cmp r0,r10
ram:0007e616  be 0x0007e62a
ram:0007e618  movea 0x4,sp,r6
ram:0007e61c  mov 0xd58ec,r7
ram:0007e622  mov 0x4,r8
ram:0007e624  jarl 0x000bd58a,lp
ram:0007e628  br 0x0007e63a
ram:0007e62a  LAB_ram_0007e62a: movea 0x4,sp,r6
ram:0007e62e  mov 0xd58f0,r7
ram:0007e634  mov 0x4,r8
ram:0007e636  jarl 0x000bd58a,lp
ram:0007e63a  LAB_ram_0007e63a: st.b r0,0x2[sp]
ram:0007e63e  jarl 0x000732d2,lp
ram:0007e642  mov r10,r6
ram:0007e644  jarl 0x00074886,lp
ram:0007e648  mov r10,r6
ram:0007e64a  movea 0x2,sp,r7
ram:0007e64e  mov 0x0,r8
ram:0007e650  mov 0x6,r9
ram:0007e652  jarl 0x00081780,lp
ram:0007e656  ld.bu 0x2[sp],r17
ram:0007e65a  cmp r0,r17
ram:0007e65c  bnh 0x0007e670
ram:0007e65e  movea 0x8,sp,r6
ram:0007e662  mov 0xd58ec,r7
ram:0007e668  mov 0x4,r8
ram:0007e66a  jarl 0x000bd58a,lp
ram:0007e66e  br 0x0007e680
ram:0007e670  LAB_ram_0007e670: movea 0x8,sp,r6
ram:0007e674  mov 0xd58f0,r7
ram:0007e67a  mov 0x4,r8
ram:0007e67c  jarl 0x000bd58a,lp
ram:0007e680  LAB_ram_0007e680: st.b r0,0x3[sp]
ram:0007e684  jarl 0x000732d2,lp
ram:0007e688  mov r10,r6
ram:0007e68a  jarl 0x00074886,lp
ram:0007e68e  mov r10,r6
ram:0007e690  movea 0x3,sp,r7
ram:0007e694  mov 0x0,r8
ram:0007e696  mov 0x7,r9
ram:0007e698  jarl 0x00081780,lp
ram:0007e69c  ld.bu 0x3[sp],r16
ram:0007e6a0  cmp r0,r16
ram:0007e6a2  bnh 0x0007e6b6
ram:0007e6a4  movea 0xc,sp,r6
ram:0007e6a8  mov 0xd58ec,r7
ram:0007e6ae  mov 0x4,r8
ram:0007e6b0  jarl 0x000bd58a,lp
ram:0007e6b4  br 0x0007e6c6
ram:0007e6b6  LAB_ram_0007e6b6: movea 0xc,sp,r6
ram:0007e6ba  mov 0xd58f0,r7
ram:0007e6c0  mov 0x4,r8
ram:0007e6c2  jarl 0x000bd58a,lp
ram:0007e6c6  LAB_ram_0007e6c6: mov r29,r6
ram:0007e6c8  mov 0xd58f4,r7
ram:0007e6ce  jarl 0x0008b94c,lp
ram:0007e6d2  mov r29,r6
ram:0007e6d4  movea 0x4,sp,r7
ram:0007e6d8  jarl 0x0008b94c,lp
ram:0007e6dc  mov r29,r6
ram:0007e6de  mov 0x2,r7
ram:0007e6e0  jarl 0x0008bc4c,lp
ram:0007e6e4  mov r29,r6
ram:0007e6e6  mov 0xd58fc,r7
ram:0007e6ec  jarl 0x0008b94c,lp
ram:0007e6f0  mov r29,r6
ram:0007e6f2  movea 0x8,sp,r7
ram:0007e6f6  jarl 0x0008b94c,lp
ram:0007e6fa  mov r29,r6
ram:0007e6fc  mov 0x0,r7
ram:0007e6fe  jarl 0x0008bc4c,lp
ram:0007e702  mov r29,r6
ram:0007e704  mov 0xd5904,r7
ram:0007e70a  jarl 0x0008b94c,lp
ram:0007e70e  mov r29,r6
ram:0007e710  movea 0xc,sp,r7
ram:0007e714  jarl 0x0008b94c,lp
ram:0007e718  ld.w 0x18[sp],lp
ram:0007e71c  ld.w 0x10[sp],r29
ram:0007e720  ld.w 0x14[sp],r28
ram:0007e724  addi 0x1c,sp,sp
ram:0007e728  jmp [lp]
*/
