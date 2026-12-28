// FUN_ram_0003f85e @ ram:0003f85e  (276 bytes)

undefined4 FUN_ram_0003f85e(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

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
    iVar1 = FUN_ram_0006a83e(0x12e,param_2,5);
    if (((iVar1 == 0) || (iVar1 = FUN_ram_000a828c(0x53,param_2 + 5,8), iVar1 == 0)) ||
       ((iVar1 = FUN_ram_0006a83e(0x133,param_2 + 0xd,3), iVar1 == 0 ||
        ((iVar1 = FUN_ram_0006a83e(0x136,param_2 + 0x10,0xe), iVar1 == 0 ||
         (iVar1 = FUN_ram_0006a83e(0x183,param_2 + 0x1e,0x1c), iVar1 == 0)))))) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003f85e  add -0xc,sp
ram:0003f860  st.w lp,0x8[sp]
ram:0003f864  st.w r28,0x4[sp]
ram:0003f868  st.w r29,0x0[sp]
ram:0003f86c  mov r7,r29
ram:0003f86e  zxb r9
ram:0003f870  mov 0x0,r28
ram:0003f872  mov r9,r17
ram:0003f874  cmp r0,r17
ram:0003f876  be 0x0003f8ea
ram:0003f878  mov r29,r7
ram:0003f87a  movea 0x12e,r0,r6
ram:0003f87e  mov 0x5,r8
ram:0003f880  jarl 0x0006a83e,lp
ram:0003f884  mov r10,r11
ram:0003f886  cmp r0,r11
ram:0003f888  be 0x0003f8e4
ram:0003f88a  addi 0x5,r29,r16
ram:0003f88e  mov r16,r7
ram:0003f890  movea 0x53,r0,r6
ram:0003f894  mov 0x8,r8
ram:0003f896  jarl 0x000a828c,lp
ram:0003f89a  mov r10,r11
ram:0003f89c  cmp r0,r11
ram:0003f89e  be 0x0003f8e4
ram:0003f8a0  addi 0xd,r29,r15
ram:0003f8a4  mov r15,r7
ram:0003f8a6  movea 0x133,r0,r6
ram:0003f8aa  mov 0x3,r8
ram:0003f8ac  jarl 0x0006a83e,lp
ram:0003f8b0  mov r10,r11
ram:0003f8b2  cmp r0,r11
ram:0003f8b4  be 0x0003f8e4
ram:0003f8b6  addi 0x10,r29,r14
ram:0003f8ba  mov r14,r7
ram:0003f8bc  movea 0x136,r0,r6
ram:0003f8c0  mov 0xe,r8
ram:0003f8c2  jarl 0x0006a83e,lp
ram:0003f8c6  mov r10,r11
ram:0003f8c8  cmp r0,r11
ram:0003f8ca  be 0x0003f8e4
ram:0003f8cc  addi 0x1e,r29,r13
ram:0003f8d0  mov r13,r7
ram:0003f8d2  movea 0x183,r0,r6
ram:0003f8d6  movea 0x1c,r0,r8
ram:0003f8da  jarl 0x0006a83e,lp
ram:0003f8de  mov r10,r11
ram:0003f8e0  cmp r0,r11
ram:0003f8e2  bne 0x0003f95a
ram:0003f8e4  LAB_ram_0003f8e4: movea 0x22,r0,r28
ram:0003f8e8  br 0x0003f95a
ram:0003f8ea  LAB_ram_0003f8ea: mov r29,r7
ram:0003f8ec  movea 0x12e,r0,r6
ram:0003f8f0  mov 0x5,r8
ram:0003f8f2  jarl 0x0006aa30,lp
ram:0003f8f6  mov r10,r11
ram:0003f8f8  cmp r0,r11
ram:0003f8fa  be 0x0003f956
ram:0003f8fc  addi 0x5,r29,r12
ram:0003f900  mov r12,r7
ram:0003f902  movea 0x53,r0,r6
ram:0003f906  mov 0x8,r8
ram:0003f908  jarl 0x000a83b2,lp
ram:0003f90c  mov r10,r11
ram:0003f90e  cmp r0,r11
ram:0003f910  be 0x0003f956
ram:0003f912  addi 0xd,r29,r11
ram:0003f916  mov r11,r7
ram:0003f918  movea 0x133,r0,r6
ram:0003f91c  mov 0x3,r8
ram:0003f91e  jarl 0x0006aa30,lp
ram:0003f922  mov r10,r11
ram:0003f924  cmp r0,r11
ram:0003f926  be 0x0003f956
ram:0003f928  addi 0x10,r29,r10
ram:0003f92c  mov r10,r7
ram:0003f92e  movea 0x136,r0,r6
ram:0003f932  mov 0xe,r8
ram:0003f934  jarl 0x0006aa30,lp
ram:0003f938  mov r10,r11
ram:0003f93a  cmp r0,r11
ram:0003f93c  be 0x0003f956
ram:0003f93e  addi 0x1e,r29,r17
ram:0003f942  mov r17,r7
ram:0003f944  movea 0x183,r0,r6
ram:0003f948  movea 0x1c,r0,r8
ram:0003f94c  jarl 0x0006aa30,lp
ram:0003f950  mov r10,r11
ram:0003f952  cmp r0,r11
ram:0003f954  bne 0x0003f95a
ram:0003f956  LAB_ram_0003f956: movea 0x22,r0,r28
ram:0003f95a  LAB_ram_0003f95a: mov r28,r16
ram:0003f95c  mov r16,r11
ram:0003f95e  zxb r11
ram:0003f960  mov r11,r10
ram:0003f962  ld.w 0x8[sp],lp
ram:0003f966  ld.w 0x0[sp],r29
ram:0003f96a  ld.w 0x4[sp],r28
ram:0003f96e  add 0xc,sp
ram:0003f970  jmp [lp]
*/
