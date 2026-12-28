// FUN_ram_0003f61a @ ram:0003f61a  (276 bytes)

undefined4 FUN_ram_0003f61a(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x12e,param_2,5);
    if ((((iVar1 == 0) || (iVar1 = rtc_ram_read(0x53,param_2 + 5,8), iVar1 == 0)) ||
        (iVar1 = eeprom_read(0x133,param_2 + 0xd,3), iVar1 == 0)) ||
       ((iVar1 = eeprom_read(0x136,param_2 + 0x10,0xe), iVar1 == 0 ||
        (iVar1 = eeprom_read(0x183,param_2 + 0x1e,0x1c), iVar1 == 0)))) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = FUN_ram_0006a85e(0x12e,param_2,5);
    if (((iVar1 == 0) || (iVar1 = FUN_ram_000a9104(0x53,param_2 + 5,8), iVar1 == 0)) ||
       ((iVar1 = FUN_ram_0006a85e(0x133,param_2 + 0xd,3), iVar1 == 0 ||
        ((iVar1 = FUN_ram_0006a85e(0x136,param_2 + 0x10,0xe), iVar1 == 0 ||
         (iVar1 = FUN_ram_0006a85e(0x183,param_2 + 0x1e,0x1c), iVar1 == 0)))))) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003f61a  add -0xc,sp
ram:0003f61c  st.w lp,0x8[sp]
ram:0003f620  st.w r28,0x4[sp]
ram:0003f624  st.w r29,0x0[sp]
ram:0003f628  mov r7,r29
ram:0003f62a  zxb r9
ram:0003f62c  mov 0x0,r28
ram:0003f62e  mov r9,r17
ram:0003f630  cmp r0,r17
ram:0003f632  be 0x0003f6a6
ram:0003f634  mov r29,r7
ram:0003f636  movea 0x12e,r0,r6
ram:0003f63a  mov 0x5,r8
ram:0003f63c  jarl 0x0006a85e,lp
ram:0003f640  mov r10,r11
ram:0003f642  cmp r0,r11
ram:0003f644  be 0x0003f6a0
ram:0003f646  addi 0x5,r29,r16
ram:0003f64a  mov r16,r7
ram:0003f64c  movea 0x53,r0,r6
ram:0003f650  mov 0x8,r8
ram:0003f652  jarl 0x000a9104,lp
ram:0003f656  mov r10,r11
ram:0003f658  cmp r0,r11
ram:0003f65a  be 0x0003f6a0
ram:0003f65c  addi 0xd,r29,r15
ram:0003f660  mov r15,r7
ram:0003f662  movea 0x133,r0,r6
ram:0003f666  mov 0x3,r8
ram:0003f668  jarl 0x0006a85e,lp
ram:0003f66c  mov r10,r11
ram:0003f66e  cmp r0,r11
ram:0003f670  be 0x0003f6a0
ram:0003f672  addi 0x10,r29,r14
ram:0003f676  mov r14,r7
ram:0003f678  movea 0x136,r0,r6
ram:0003f67c  mov 0xe,r8
ram:0003f67e  jarl 0x0006a85e,lp
ram:0003f682  mov r10,r11
ram:0003f684  cmp r0,r11
ram:0003f686  be 0x0003f6a0
ram:0003f688  addi 0x1e,r29,r13
ram:0003f68c  mov r13,r7
ram:0003f68e  movea 0x183,r0,r6
ram:0003f692  movea 0x1c,r0,r8
ram:0003f696  jarl 0x0006a85e,lp
ram:0003f69a  mov r10,r11
ram:0003f69c  cmp r0,r11
ram:0003f69e  bne 0x0003f716
ram:0003f6a0  LAB_ram_0003f6a0: movea 0x22,r0,r28
ram:0003f6a4  br 0x0003f716
ram:0003f6a6  LAB_ram_0003f6a6: mov r29,r7
ram:0003f6a8  movea 0x12e,r0,r6
ram:0003f6ac  mov 0x5,r8
ram:0003f6ae  jarl 0x0006aab0,lp
ram:0003f6b2  mov r10,r11
ram:0003f6b4  cmp r0,r11
ram:0003f6b6  be 0x0003f712
ram:0003f6b8  addi 0x5,r29,r12
ram:0003f6bc  mov r12,r7
ram:0003f6be  movea 0x53,r0,r6
ram:0003f6c2  mov 0x8,r8
ram:0003f6c4  jarl 0x000a922a,lp
ram:0003f6c8  mov r10,r11
ram:0003f6ca  cmp r0,r11
ram:0003f6cc  be 0x0003f712
ram:0003f6ce  addi 0xd,r29,r11
ram:0003f6d2  mov r11,r7
ram:0003f6d4  movea 0x133,r0,r6
ram:0003f6d8  mov 0x3,r8
ram:0003f6da  jarl 0x0006aab0,lp
ram:0003f6de  mov r10,r11
ram:0003f6e0  cmp r0,r11
ram:0003f6e2  be 0x0003f712
ram:0003f6e4  addi 0x10,r29,r10
ram:0003f6e8  mov r10,r7
ram:0003f6ea  movea 0x136,r0,r6
ram:0003f6ee  mov 0xe,r8
ram:0003f6f0  jarl 0x0006aab0,lp
ram:0003f6f4  mov r10,r11
ram:0003f6f6  cmp r0,r11
ram:0003f6f8  be 0x0003f712
ram:0003f6fa  addi 0x1e,r29,r17
ram:0003f6fe  mov r17,r7
ram:0003f700  movea 0x183,r0,r6
ram:0003f704  movea 0x1c,r0,r8
ram:0003f708  jarl 0x0006aab0,lp
ram:0003f70c  mov r10,r11
ram:0003f70e  cmp r0,r11
ram:0003f710  bne 0x0003f716
ram:0003f712  LAB_ram_0003f712: movea 0x22,r0,r28
ram:0003f716  LAB_ram_0003f716: mov r28,r16
ram:0003f718  mov r16,r11
ram:0003f71a  zxb r11
ram:0003f71c  mov r11,r10
ram:0003f71e  ld.w 0x8[sp],lp
ram:0003f722  ld.w 0x0[sp],r29
ram:0003f726  ld.w 0x4[sp],r28
ram:0003f72a  add 0xc,sp
ram:0003f72c  jmp [lp]
*/
