// FUN_ram_00040180 @ ram:00040180  (156 bytes)

undefined4 FUN_ram_00040180(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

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
ram:00040180  add -0x8,sp
ram:00040182  st.w lp,0x4[sp]
ram:00040186  st.w r29,0x0[sp]
ram:0004018a  mov r7,r29
ram:0004018c  zxb r9
ram:0004018e  mov r9,r17
ram:00040190  cmp r0,r17
ram:00040192  be 0x0004019a
ram:00040194  movea 0x31,r0,r11
ram:00040198  br 0x0004020e
ram:0004019a  LAB_ram_0004019a: mov r29,r7
ram:0004019c  mov 0x0,r6
ram:0004019e  mov 0x1,r8
ram:000401a0  jarl 0x0006aab0,lp
ram:000401a4  mov r10,r11
ram:000401a6  cmp r0,r11
ram:000401a8  be 0x000401fa
ram:000401aa  addi 0x1,r29,r16
ram:000401ae  mov r16,r7
ram:000401b0  mov 0x1,r6
ram:000401b2  mov 0x1,r8
ram:000401b4  jarl 0x0006aab0,lp
ram:000401b8  mov r10,r11
ram:000401ba  cmp r0,r11
ram:000401bc  be 0x000401fa
ram:000401be  addi 0x2,r29,r15
ram:000401c2  mov r15,r7
ram:000401c4  mov 0x2,r6
ram:000401c6  mov 0x1,r8
ram:000401c8  jarl 0x0006aab0,lp
ram:000401cc  mov r10,r11
ram:000401ce  cmp r0,r11
ram:000401d0  be 0x000401fa
ram:000401d2  addi 0x4,r29,r14
ram:000401d6  mov r14,r7
ram:000401d8  mov 0x3,r6
ram:000401da  mov 0x1,r8
ram:000401dc  jarl 0x0006aab0,lp
ram:000401e0  mov r10,r11
ram:000401e2  cmp r0,r11
ram:000401e4  be 0x000401fa
ram:000401e6  addi 0x5,r29,r13
ram:000401ea  mov r13,r7
ram:000401ec  mov 0x4,r6
ram:000401ee  mov 0x1,r8
ram:000401f0  jarl 0x0006aab0,lp
ram:000401f4  mov r10,r11
ram:000401f6  cmp r0,r11
ram:000401f8  bne 0x00040200
ram:000401fa  LAB_ram_000401fa: movea 0x22,r0,r11
ram:000401fe  br 0x0004020e
ram:00040200  LAB_ram_00040200: addi 0x3,r29,r12
ram:00040204  movea 0x20,r0,r11
ram:00040208  st.b r11,0x0[r12]
ram:0004020c  mov 0x0,r11
ram:0004020e  LAB_ram_0004020e: mov r11,r10
ram:00040210  ld.w 0x4[sp],lp
ram:00040214  ld.w 0x0[sp],r29
ram:00040218  add 0x8,sp
ram:0004021a  jmp [lp]
*/
