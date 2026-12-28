// FUN_ram_0006a756 @ ram:0006a756  (188 bytes)

undefined4 FUN_ram_0006a756(uint param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  param_1 = param_1 & 0xffff;
  param_3 = param_3 & 0xffff;
  uVar4 = 1;
  if ((((param_3 + param_1 < 0x3a3) && (iVar1 = FUN_ram_0006b9d6(param_1,param_3), iVar1 != 0)) &&
      (iVar1 = FUN_ram_0006c394(), iVar1 != 1)) &&
     ((iVar1 = FUN_ram_0006bcc4(), iVar1 != 0 && (iVar1 = FUN_ram_0006c848(), iVar1 == 0)))) {
    uVar2 = FUN_ram_0006bd30(param_1);
    uVar3 = FUN_ram_0006bd30(param_3 + param_1 & 0xffff);
    FUN_ram_0006aed2(uVar2,uVar3,param_2);
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0006a756  addi -0x18,sp,sp
ram:0006a75a  st.w lp,0x14[sp]
ram:0006a75e  st.w r25,0x10[sp]
ram:0006a762  st.w r26,0xc[sp]
ram:0006a766  st.w r27,0x8[sp]
ram:0006a76a  st.w r28,0x4[sp]
ram:0006a76e  st.w r29,0x0[sp]
ram:0006a772  mov r6,r29
ram:0006a774  zxh r29
ram:0006a776  mov r7,r25
ram:0006a778  mov r8,r28
ram:0006a77a  zxh r28
ram:0006a77c  mov 0x1,r27
ram:0006a77e  mov r29,r17
ram:0006a780  mov r28,r16
ram:0006a782  mov r16,r15
ram:0006a784  add r17,r15
ram:0006a786  addi -0x3a2,r15,r0
ram:0006a78a  bgt 0x0006a7bc
ram:0006a78c  mov r29,r14
ram:0006a78e  mov r14,r6
ram:0006a790  mov r28,r13
ram:0006a792  mov r13,r7
ram:0006a794  jarl 0x0006b9d6,lp
ram:0006a798  mov r10,r11
ram:0006a79a  cmp r0,r11
ram:0006a79c  be 0x0006a7bc
ram:0006a79e  jarl 0x0006c394,lp
ram:0006a7a2  mov r10,r11
ram:0006a7a4  cmp 0x1,r11
ram:0006a7a6  be 0x0006a7bc
ram:0006a7a8  jarl 0x0006bcc4,lp
ram:0006a7ac  mov r10,r11
ram:0006a7ae  cmp r0,r11
ram:0006a7b0  be 0x0006a7bc
ram:0006a7b2  jarl 0x0006c848,lp
ram:0006a7b6  mov r10,r11
ram:0006a7b8  cmp r0,r11
ram:0006a7ba  be 0x0006a7c0
ram:0006a7bc  LAB_ram_0006a7bc: mov 0x0,r27
ram:0006a7be  br 0x0006a7ec
ram:0006a7c0  LAB_ram_0006a7c0: mov r29,r12
ram:0006a7c2  mov r12,r6
ram:0006a7c4  jarl 0x0006bd30,lp
ram:0006a7c8  mov r10,r26
ram:0006a7ca  mov r29,r11
ram:0006a7cc  mov r28,r10
ram:0006a7ce  mov r10,r17
ram:0006a7d0  add r11,r17
ram:0006a7d2  mov r17,r16
ram:0006a7d4  zxh r16
ram:0006a7d6  mov r16,r15
ram:0006a7d8  mov r15,r6
ram:0006a7da  jarl 0x0006bd30,lp
ram:0006a7de  mov r26,r14
ram:0006a7e0  mov r14,r6
ram:0006a7e2  mov r10,r13
ram:0006a7e4  mov r13,r7
ram:0006a7e6  mov r25,r8
ram:0006a7e8  jarl 0x0006aed2,lp
ram:0006a7ec  LAB_ram_0006a7ec: mov r27,r12
ram:0006a7ee  mov r12,r11
ram:0006a7f0  zxb r11
ram:0006a7f2  mov r11,r10
ram:0006a7f4  ld.w 0x14[sp],lp
ram:0006a7f8  ld.w 0x0[sp],r29
ram:0006a7fc  ld.w 0x4[sp],r28
ram:0006a800  ld.w 0x8[sp],r27
ram:0006a804  ld.w 0xc[sp],r26
ram:0006a808  ld.w 0x10[sp],r25
ram:0006a80c  addi 0x18,sp,sp
ram:0006a810  jmp [lp]
*/
