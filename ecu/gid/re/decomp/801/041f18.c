// FUN_ram_00041f18 @ ram:00041f18  (156 bytes)

undefined4 FUN_ram_00041f18(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0,param_2,1);
    if ((((iVar1 == 0) || (iVar1 = eeprom_read(1,param_2 + 1,1), iVar1 == 0)) ||
        (iVar1 = eeprom_read(2,param_2 + 2,1), iVar1 == 0)) ||
       ((iVar1 = eeprom_read(3,param_2 + 4,1), iVar1 == 0 ||
        (iVar1 = eeprom_read(4,param_2 + 5,1), iVar1 == 0)))) {
      uVar2 = 0x22;
    }
    else {
      *(undefined1 *)(param_2 + 3) = 0x20;
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0x31;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00041f18  add -0x8,sp
ram:00041f1a  st.w lp,0x4[sp]
ram:00041f1e  st.w r29,0x0[sp]
ram:00041f22  mov r7,r29
ram:00041f24  zxb r9
ram:00041f26  mov r9,r17
ram:00041f28  cmp r0,r17
ram:00041f2a  be 0x00041f32
ram:00041f2c  movea 0x31,r0,r11
ram:00041f30  br 0x00041fa6
ram:00041f32  LAB_ram_00041f32: mov r29,r7
ram:00041f34  mov 0x0,r6
ram:00041f36  mov 0x1,r8
ram:00041f38  jarl 0x0006aab0,lp
ram:00041f3c  mov r10,r11
ram:00041f3e  cmp r0,r11
ram:00041f40  be 0x00041f92
ram:00041f42  addi 0x1,r29,r16
ram:00041f46  mov r16,r7
ram:00041f48  mov 0x1,r6
ram:00041f4a  mov 0x1,r8
ram:00041f4c  jarl 0x0006aab0,lp
ram:00041f50  mov r10,r11
ram:00041f52  cmp r0,r11
ram:00041f54  be 0x00041f92
ram:00041f56  addi 0x2,r29,r15
ram:00041f5a  mov r15,r7
ram:00041f5c  mov 0x2,r6
ram:00041f5e  mov 0x1,r8
ram:00041f60  jarl 0x0006aab0,lp
ram:00041f64  mov r10,r11
ram:00041f66  cmp r0,r11
ram:00041f68  be 0x00041f92
ram:00041f6a  addi 0x4,r29,r14
ram:00041f6e  mov r14,r7
ram:00041f70  mov 0x3,r6
ram:00041f72  mov 0x1,r8
ram:00041f74  jarl 0x0006aab0,lp
ram:00041f78  mov r10,r11
ram:00041f7a  cmp r0,r11
ram:00041f7c  be 0x00041f92
ram:00041f7e  addi 0x5,r29,r13
ram:00041f82  mov r13,r7
ram:00041f84  mov 0x4,r6
ram:00041f86  mov 0x1,r8
ram:00041f88  jarl 0x0006aab0,lp
ram:00041f8c  mov r10,r11
ram:00041f8e  cmp r0,r11
ram:00041f90  bne 0x00041f98
ram:00041f92  LAB_ram_00041f92: movea 0x22,r0,r11
ram:00041f96  br 0x00041fa6
ram:00041f98  LAB_ram_00041f98: addi 0x3,r29,r12
ram:00041f9c  movea 0x20,r0,r11
ram:00041fa0  st.b r11,0x0[r12]
ram:00041fa4  mov 0x0,r11
ram:00041fa6  LAB_ram_00041fa6: mov r11,r10
ram:00041fa8  ld.w 0x4[sp],lp
ram:00041fac  ld.w 0x0[sp],r29
ram:00041fb0  add 0x8,sp
ram:00041fb2  jmp [lp]
*/
