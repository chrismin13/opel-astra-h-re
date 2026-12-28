// FUN_ram_0007c678 @ ram:0007c678  (142 bytes)

void FUN_ram_0007c678(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined1 auStack_28 [20];
  undefined1 auStack_14 [12];
  
  FUN_ram_000aaa22(&uStack_2b,&uStack_2a,&uStack_29);
  iVar1 = FUN_ram_000335a8(&DAT_ram_01003f7c);
  if (iVar1 == 0) {
    FUN_ram_000bcaae(auStack_14,"%2d:%02d",uStack_2b,uStack_2a);
  }
  else {
    FUN_ram_000bcaae(auStack_14,"%2d!%02d",uStack_2b,uStack_2a);
  }
  uVar2 = FUN_ram_0008bf76(param_2,auStack_28,auStack_14);
  FUN_ram_0008bce6(param_2,auStack_28,uVar2);
  return;
}


/* ---- disassembly ----
ram:0007c678  addi -0x2c,sp,sp
ram:0007c67c  st.w lp,0x28[sp]
ram:0007c680  st.w r29,0x24[sp]
ram:0007c684  mov r7,r29
ram:0007c686  mov 0x0,r10
ram:0007c688  movea 0x1,sp,r6
ram:0007c68c  movea 0x2,sp,r7
ram:0007c690  movea 0x3,sp,r8
ram:0007c694  jarl 0x000aaa22,lp
ram:0007c698  mov 0x1003f7c,r6
ram:0007c69e  jarl 0x000335a8,lp
ram:0007c6a2  cmp r0,r10
ram:0007c6a4  be 0x0007c6c2
ram:0007c6a6  movea 0x18,sp,r6
ram:0007c6aa  ld.bu 0x1[sp],r17
ram:0007c6ae  mov r17,r8
ram:0007c6b0  ld.bu 0x2[sp],r16
ram:0007c6b4  mov r16,r9
ram:0007c6b6  mov 0xd52fc,r7
ram:0007c6bc  jarl 0x000bcaae,lp
ram:0007c6c0  br 0x0007c6dc
ram:0007c6c2  LAB_ram_0007c6c2: movea 0x18,sp,r6
ram:0007c6c6  ld.bu 0x1[sp],r15
ram:0007c6ca  mov r15,r8
ram:0007c6cc  ld.bu 0x2[sp],r14
ram:0007c6d0  mov r14,r9
ram:0007c6d2  mov 0xd5308,r7
ram:0007c6d8  jarl 0x000bcaae,lp
ram:0007c6dc  LAB_ram_0007c6dc: mov r29,r6
ram:0007c6de  movea 0x4,sp,r7
ram:0007c6e2  movea 0x18,sp,r8
ram:0007c6e6  jarl 0x0008bf76,lp
ram:0007c6ea  mov r29,r6
ram:0007c6ec  mov r10,r13
ram:0007c6ee  mov r13,r8
ram:0007c6f0  movea 0x4,sp,r7
ram:0007c6f4  jarl 0x0008bce6,lp
ram:0007c6f8  ld.w 0x28[sp],lp
ram:0007c6fc  ld.w 0x24[sp],r29
ram:0007c700  addi 0x2c,sp,sp
ram:0007c704  jmp [lp]
*/
