// FUN_ram_0006a736 @ ram:0006a736  (188 bytes)

undefined4 FUN_ram_0006a736(uint param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  param_1 = param_1 & 0xffff;
  param_3 = param_3 & 0xffff;
  uVar4 = 1;
  if ((((param_3 + param_1 < 0x3a3) && (iVar1 = FUN_ram_0006b930(param_1,param_3), iVar1 != 0)) &&
      (iVar1 = FUN_ram_0006c2ee(), iVar1 != 1)) &&
     ((iVar1 = FUN_ram_0006bc1e(), iVar1 != 0 && (iVar1 = FUN_ram_0006c78c(), iVar1 == 0)))) {
    uVar2 = FUN_ram_0006bc8a(param_1);
    uVar3 = FUN_ram_0006bc8a(param_3 + param_1 & 0xffff);
    FUN_ram_0006ae52(uVar2,uVar3,param_2);
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0006a736  addi -0x18,sp,sp
ram:0006a73a  st.w lp,0x14[sp]
ram:0006a73e  st.w r25,0x10[sp]
ram:0006a742  st.w r26,0xc[sp]
ram:0006a746  st.w r27,0x8[sp]
ram:0006a74a  st.w r28,0x4[sp]
ram:0006a74e  st.w r29,0x0[sp]
ram:0006a752  mov r6,r29
ram:0006a754  zxh r29
ram:0006a756  mov r7,r25
ram:0006a758  mov r8,r28
ram:0006a75a  zxh r28
ram:0006a75c  mov 0x1,r27
ram:0006a75e  mov r29,r17
ram:0006a760  mov r28,r16
ram:0006a762  mov r16,r15
ram:0006a764  add r17,r15
ram:0006a766  addi -0x3a2,r15,r0
ram:0006a76a  bgt 0x0006a79c
ram:0006a76c  mov r29,r14
ram:0006a76e  mov r14,r6
ram:0006a770  mov r28,r13
ram:0006a772  mov r13,r7
ram:0006a774  jarl 0x0006b930,lp
ram:0006a778  mov r10,r11
ram:0006a77a  cmp r0,r11
ram:0006a77c  be 0x0006a79c
ram:0006a77e  jarl 0x0006c2ee,lp
ram:0006a782  mov r10,r11
ram:0006a784  cmp 0x1,r11
ram:0006a786  be 0x0006a79c
ram:0006a788  jarl 0x0006bc1e,lp
ram:0006a78c  mov r10,r11
ram:0006a78e  cmp r0,r11
ram:0006a790  be 0x0006a79c
ram:0006a792  jarl 0x0006c78c,lp
ram:0006a796  mov r10,r11
ram:0006a798  cmp r0,r11
ram:0006a79a  be 0x0006a7a0
ram:0006a79c  LAB_ram_0006a79c: mov 0x0,r27
ram:0006a79e  br 0x0006a7cc
ram:0006a7a0  LAB_ram_0006a7a0: mov r29,r12
ram:0006a7a2  mov r12,r6
ram:0006a7a4  jarl 0x0006bc8a,lp
ram:0006a7a8  mov r10,r26
ram:0006a7aa  mov r29,r11
ram:0006a7ac  mov r28,r10
ram:0006a7ae  mov r10,r17
ram:0006a7b0  add r11,r17
ram:0006a7b2  mov r17,r16
ram:0006a7b4  zxh r16
ram:0006a7b6  mov r16,r15
ram:0006a7b8  mov r15,r6
ram:0006a7ba  jarl 0x0006bc8a,lp
ram:0006a7be  mov r26,r14
ram:0006a7c0  mov r14,r6
ram:0006a7c2  mov r10,r13
ram:0006a7c4  mov r13,r7
ram:0006a7c6  mov r25,r8
ram:0006a7c8  jarl 0x0006ae52,lp
ram:0006a7cc  LAB_ram_0006a7cc: mov r27,r12
ram:0006a7ce  mov r12,r11
ram:0006a7d0  zxb r11
ram:0006a7d2  mov r11,r10
ram:0006a7d4  ld.w 0x14[sp],lp
ram:0006a7d8  ld.w 0x0[sp],r29
ram:0006a7dc  ld.w 0x4[sp],r28
ram:0006a7e0  ld.w 0x8[sp],r27
ram:0006a7e4  ld.w 0xc[sp],r26
ram:0006a7e8  ld.w 0x10[sp],r25
ram:0006a7ec  addi 0x18,sp,sp
ram:0006a7f0  jmp [lp]
*/
