// FUN_ram_00036c7a @ ram:00036c7a  (196 bytes)

void FUN_ram_00036c7a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 auStack_17 [11];
  
  *(undefined1 *)(param_1 + 0x90) = 0;
  FUN_ram_000acc18(param_1 + 0x94,0,0x24);
  iVar1 = FUN_ram_000a841c();
  if (iVar1 == 0) {
    FUN_ram_00037212(param_1);
    FUN_ram_0003714e(param_1);
  }
  else {
    uVar3 = 0;
    do {
      FUN_ram_00037b86(param_1,uVar3);
      *(char *)(uVar3 * 0x10 + param_1 + 8) = (char)uVar3 + '\x01';
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 9);
    FUN_ram_00037770(param_1);
    FUN_ram_000abce4(&uStack_1c,&uStack_1b,&uStack_1a);
    FUN_ram_00008a18();
    FUN_ram_000ab8e0(&uStack_19,&uStack_18,auStack_17);
    *(undefined4 *)(param_1 + 0xe0) = 0;
    uVar2 = FUN_ram_00037422(param_1,&uStack_1c);
    *(undefined4 *)(param_1 + 0xe0) = uVar2;
    FUN_ram_000a9104(0x96,param_1 + 0xe0,4);
  }
  return;
}


/* ---- disassembly ----
ram:00036c7a  addi -0x1c,sp,sp
ram:00036c7e  st.w lp,0x18[sp]
ram:00036c82  st.w r28,0x14[sp]
ram:00036c86  st.w r29,0x10[sp]
ram:00036c8a  mov r6,r29
ram:00036c8c  st.b r0,0x90[r29]
ram:00036c90  movea 0x94,r29,r6
ram:00036c94  mov 0x0,r7
ram:00036c96  movea 0x24,r0,r8
ram:00036c9a  jarl 0x000acc18,lp
ram:00036c9e  jarl 0x000a841c,lp
ram:00036ca2  cmp r0,r10
ram:00036ca4  be 0x00036d20
ram:00036ca6  mov 0x0,r28
ram:00036ca8  LAB_ram_00036ca8: mov r29,r6
ram:00036caa  mov r28,r17
ram:00036cac  mov r17,r7
ram:00036cae  jarl 0x00037b86,lp
ram:00036cb2  mov r28,r15
ram:00036cb4  shl 0x4,r15
ram:00036cb6  mov r15,r16
ram:00036cb8  mov r16,r14
ram:00036cba  add r29,r14
ram:00036cbc  mov r28,r13
ram:00036cbe  addi 0x1,r13,r12
ram:00036cc2  mov r12,r11
ram:00036cc4  zxb r11
ram:00036cc6  st.b r11,0x8[r14]
ram:00036cca  add 0x1,r28
ram:00036ccc  zxb r28
ram:00036cce  mov r28,r10
ram:00036cd0  cmp 0x9,r10
ram:00036cd2  bc 0x00036ca8
ram:00036cd4  mov r29,r6
ram:00036cd6  jarl 0x00037770,lp
ram:00036cda  movea 0x0,sp,r6
ram:00036cde  movea 0x1,sp,r7
ram:00036ce2  movea 0x2,sp,r8
ram:00036ce6  jarl 0x000abce4,lp
ram:00036cea  jarl 0x00008a18,lp
ram:00036cee  movea 0x3,sp,r6
ram:00036cf2  movea 0x4,sp,r7
ram:00036cf6  movea 0x5,sp,r8
ram:00036cfa  jarl 0x000ab8e0,lp
ram:00036cfe  st.w r0,0xe0[r29]
ram:00036d02  mov r29,r6
ram:00036d04  movea 0x0,sp,r7
ram:00036d08  jarl 0x00037422,lp
ram:00036d0c  st.w r10,0xe0[r29]
ram:00036d10  movea 0xe0,r29,r7
ram:00036d14  movea 0x96,r0,r6
ram:00036d18  mov 0x4,r8
ram:00036d1a  jarl 0x000a9104,lp
ram:00036d1e  br 0x00036d2c
ram:00036d20  LAB_ram_00036d20: mov r29,r6
ram:00036d22  jarl 0x00037212,lp
ram:00036d26  mov r29,r6
ram:00036d28  jarl 0x0003714e,lp
ram:00036d2c  LAB_ram_00036d2c: ld.w 0x18[sp],lp
ram:00036d30  ld.w 0x10[sp],r29
ram:00036d34  ld.w 0x14[sp],r28
ram:00036d38  addi 0x1c,sp,sp
ram:00036d3c  jmp [lp]
*/
