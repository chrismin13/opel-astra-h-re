// FUN_ram_0007cb1a @ ram:0007cb1a  (142 bytes)

void FUN_ram_0007cb1a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined1 auStack_28 [20];
  undefined1 auStack_14 [12];
  
  FUN_ram_000ab8e0(&uStack_2b,&uStack_2a,&uStack_29);
  iVar1 = FUN_ram_00033306(&DAT_ram_01003f80);
  if (iVar1 == 0) {
    FUN_ram_000bd96e(auStack_14,"%2d:%02d",uStack_2b,uStack_2a);
  }
  else {
    FUN_ram_000bd96e(auStack_14,"%2d!%02d",uStack_2b,uStack_2a);
  }
  uVar2 = FUN_ram_0008c93c(param_2,auStack_28,auStack_14);
  FUN_ram_0008c6ac(param_2,auStack_28,uVar2);
  return;
}


/* ---- disassembly ----
ram:0007cb1a  addi -0x2c,sp,sp
ram:0007cb1e  st.w lp,0x28[sp]
ram:0007cb22  st.w r29,0x24[sp]
ram:0007cb26  mov r7,r29
ram:0007cb28  mov 0x0,r10
ram:0007cb2a  movea 0x1,sp,r6
ram:0007cb2e  movea 0x2,sp,r7
ram:0007cb32  movea 0x3,sp,r8
ram:0007cb36  jarl 0x000ab8e0,lp
ram:0007cb3a  mov 0x1003f80,r6
ram:0007cb40  jarl 0x00033306,lp
ram:0007cb44  cmp r0,r10
ram:0007cb46  be 0x0007cb64
ram:0007cb48  movea 0x18,sp,r6
ram:0007cb4c  ld.bu 0x1[sp],r17
ram:0007cb50  mov r17,r8
ram:0007cb52  ld.bu 0x2[sp],r16
ram:0007cb56  mov r16,r9
ram:0007cb58  mov 0xd6438,r7
ram:0007cb5e  jarl 0x000bd96e,lp
ram:0007cb62  br 0x0007cb7e
ram:0007cb64  LAB_ram_0007cb64: movea 0x18,sp,r6
ram:0007cb68  ld.bu 0x1[sp],r15
ram:0007cb6c  mov r15,r8
ram:0007cb6e  ld.bu 0x2[sp],r14
ram:0007cb72  mov r14,r9
ram:0007cb74  mov 0xd6444,r7
ram:0007cb7a  jarl 0x000bd96e,lp
ram:0007cb7e  LAB_ram_0007cb7e: mov r29,r6
ram:0007cb80  movea 0x4,sp,r7
ram:0007cb84  movea 0x18,sp,r8
ram:0007cb88  jarl 0x0008c93c,lp
ram:0007cb8c  mov r29,r6
ram:0007cb8e  mov r10,r13
ram:0007cb90  mov r13,r8
ram:0007cb92  movea 0x4,sp,r7
ram:0007cb96  jarl 0x0008c6ac,lp
ram:0007cb9a  ld.w 0x28[sp],lp
ram:0007cb9e  ld.w 0x24[sp],r29
ram:0007cba2  addi 0x2c,sp,sp
ram:0007cba6  jmp [lp]
*/
