// FUN_ram_0007fc00 @ ram:0007fc00  (224 bytes)

undefined4 FUN_ram_0007fc00(int param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  iVar1 = FUN_ram_000732d2();
  iVar1 = *(int *)(iVar1 + 0x1c64);
  if (param_2 == '\0') {
    FUN_ram_0008e8f4(param_1,7);
    menu_set_cursor(*(undefined4 *)(param_1 + 4),3);
    FUN_ram_0008ddc2(*(undefined4 *)(param_1 + 4),0x100);
    FUN_ram_0008e186(*(undefined4 *)(param_1 + 4),0);
  }
  else if (param_2 == -2) {
    FUN_ram_0008e8f4(param_1,7);
    uVar2 = FUN_ram_000732d2();
    FuBC_request_main_page(uVar2);
  }
  else if (param_2 == '\a') {
    if (*(int *)(iVar1 + 0x10) == 0) {
      FUN_ram_0007f1f6(iVar1);
    }
    else {
      FUN_ram_0007f22a(iVar1);
    }
  }
  else if (param_2 == '\b') {
    FUN_ram_0007f244(iVar1);
    FUN_ram_0008e8f4(param_1,7);
  }
  else if (param_2 == '\t') {
    FUN_ram_0008e8f4(param_1,9);
    iVar1 = FUN_ram_000732d2();
    FUN_ram_00073e86(iVar1,iVar1 + 0x6e8);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0007fc00  add -0x10,sp
ram:0007fc02  st.w lp,0xc[sp]
ram:0007fc06  st.w r27,0x8[sp]
ram:0007fc0a  st.w r28,0x4[sp]
ram:0007fc0e  st.w r29,0x0[sp]
ram:0007fc12  mov r6,r29
ram:0007fc14  mov r7,r28
ram:0007fc16  zxb r28
ram:0007fc18  mov 0x1,r27
ram:0007fc1a  jarl 0x000732d2,lp
ram:0007fc1e  mov r10,r11
ram:0007fc20  ld.w 0x1c64[r11],r11
ram:0007fc24  mov r28,r17
ram:0007fc26  cmp r0,r17
ram:0007fc28  bne 0x0007fc54
ram:0007fc2a  mov r29,r6
ram:0007fc2c  mov 0x7,r7
ram:0007fc2e  jarl 0x0008e8f4,lp
ram:0007fc32  ld.w 0x4[r29],r6
ram:0007fc36  mov 0x3,r7
ram:0007fc38  jarl 0x0008ddda,lp
ram:0007fc3c  ld.w 0x4[r29],r6
ram:0007fc40  movea 0x100,r0,r7
ram:0007fc44  jarl 0x0008ddc2,lp
ram:0007fc48  ld.w 0x4[r29],r6
ram:0007fc4c  mov 0x0,r7
ram:0007fc4e  jarl 0x0008e186,lp
ram:0007fc52  br 0x0007fcc4
ram:0007fc54  LAB_ram_0007fc54: mov r28,r16
ram:0007fc56  addi -0xfe,r16,r0
ram:0007fc5a  bne 0x0007fc70
ram:0007fc5c  mov r29,r6
ram:0007fc5e  mov 0x7,r7
ram:0007fc60  jarl 0x0008e8f4,lp
ram:0007fc64  jarl 0x000732d2,lp
ram:0007fc68  mov r10,r6
ram:0007fc6a  jarl 0x0007472a,lp
ram:0007fc6e  br 0x0007fcc4
ram:0007fc70  LAB_ram_0007fc70: mov r28,r15
ram:0007fc72  cmp 0x7,r15
ram:0007fc74  bne 0x0007fc8e
ram:0007fc76  ld.w 0x10[r11],r14
ram:0007fc7a  cmp r0,r14
ram:0007fc7c  bne 0x0007fc86
ram:0007fc7e  mov r11,r6
ram:0007fc80  jarl 0x0007f1f6,lp
ram:0007fc84  br 0x0007fcc4
ram:0007fc86  LAB_ram_0007fc86: mov r11,r6
ram:0007fc88  jarl 0x0007f22a,lp
ram:0007fc8c  br 0x0007fcc4
ram:0007fc8e  LAB_ram_0007fc8e: mov r28,r13
ram:0007fc90  cmp 0x8,r13
ram:0007fc92  bne 0x0007fca4
ram:0007fc94  mov r11,r6
ram:0007fc96  jarl 0x0007f244,lp
ram:0007fc9a  mov r29,r6
ram:0007fc9c  mov 0x7,r7
ram:0007fc9e  jarl 0x0008e8f4,lp
ram:0007fca2  br 0x0007fcc4
ram:0007fca4  LAB_ram_0007fca4: mov r28,r12
ram:0007fca6  cmp 0x9,r12
ram:0007fca8  bne 0x0007fcc2
ram:0007fcaa  mov r29,r6
ram:0007fcac  mov 0x9,r7
ram:0007fcae  jarl 0x0008e8f4,lp
ram:0007fcb2  jarl 0x000732d2,lp
ram:0007fcb6  mov r10,r6
ram:0007fcb8  movea 0x6e8,r10,r7
ram:0007fcbc  jarl 0x00073e86,lp
ram:0007fcc0  br 0x0007fcc4
ram:0007fcc2  LAB_ram_0007fcc2: mov 0x0,r27
ram:0007fcc4  LAB_ram_0007fcc4: mov r27,r11
ram:0007fcc6  zxb r11
ram:0007fcc8  mov r11,r10
ram:0007fcca  ld.w 0xc[sp],lp
ram:0007fcce  ld.w 0x0[sp],r29
ram:0007fcd2  ld.w 0x4[sp],r28
ram:0007fcd6  ld.w 0x8[sp],r27
ram:0007fcda  addi 0x10,sp,sp
ram:0007fcde  jmp [lp]
*/
