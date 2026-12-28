// FUN_ram_000403c4 @ ram:000403c4  (156 bytes)

undefined4 FUN_ram_000403c4(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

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
ram:000403c4  add -0x8,sp
ram:000403c6  st.w lp,0x4[sp]
ram:000403ca  st.w r29,0x0[sp]
ram:000403ce  mov r7,r29
ram:000403d0  zxb r9
ram:000403d2  mov r9,r17
ram:000403d4  cmp r0,r17
ram:000403d6  be 0x000403de
ram:000403d8  movea 0x31,r0,r11
ram:000403dc  br 0x00040452
ram:000403de  LAB_ram_000403de: mov r29,r7
ram:000403e0  mov 0x0,r6
ram:000403e2  mov 0x1,r8
ram:000403e4  jarl 0x0006aa30,lp
ram:000403e8  mov r10,r11
ram:000403ea  cmp r0,r11
ram:000403ec  be 0x0004043e
ram:000403ee  addi 0x1,r29,r16
ram:000403f2  mov r16,r7
ram:000403f4  mov 0x1,r6
ram:000403f6  mov 0x1,r8
ram:000403f8  jarl 0x0006aa30,lp
ram:000403fc  mov r10,r11
ram:000403fe  cmp r0,r11
ram:00040400  be 0x0004043e
ram:00040402  addi 0x2,r29,r15
ram:00040406  mov r15,r7
ram:00040408  mov 0x2,r6
ram:0004040a  mov 0x1,r8
ram:0004040c  jarl 0x0006aa30,lp
ram:00040410  mov r10,r11
ram:00040412  cmp r0,r11
ram:00040414  be 0x0004043e
ram:00040416  addi 0x4,r29,r14
ram:0004041a  mov r14,r7
ram:0004041c  mov 0x3,r6
ram:0004041e  mov 0x1,r8
ram:00040420  jarl 0x0006aa30,lp
ram:00040424  mov r10,r11
ram:00040426  cmp r0,r11
ram:00040428  be 0x0004043e
ram:0004042a  addi 0x5,r29,r13
ram:0004042e  mov r13,r7
ram:00040430  mov 0x4,r6
ram:00040432  mov 0x1,r8
ram:00040434  jarl 0x0006aa30,lp
ram:00040438  mov r10,r11
ram:0004043a  cmp r0,r11
ram:0004043c  bne 0x00040444
ram:0004043e  LAB_ram_0004043e: movea 0x22,r0,r11
ram:00040442  br 0x00040452
ram:00040444  LAB_ram_00040444: addi 0x3,r29,r12
ram:00040448  movea 0x20,r0,r11
ram:0004044c  st.b r11,0x0[r12]
ram:00040450  mov 0x0,r11
ram:00040452  LAB_ram_00040452: mov r11,r10
ram:00040454  ld.w 0x4[sp],lp
ram:00040458  ld.w 0x0[sp],r29
ram:0004045c  add 0x8,sp
ram:0004045e  jmp [lp]
*/
