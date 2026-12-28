// FUN_ram_0003324a @ ram:0003324a  (152 bytes)

undefined4 FUN_ram_0003324a(int param_1,char param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (param_2 != '\a')) {
    uVar1 = 0;
  }
  else {
    eeprom_read(0x87,param_1,1);
    eeprom_read(0x88,param_1 + 1,1);
    eeprom_read(0x89,param_1 + 2,1);
    eeprom_read(0x8a,param_1 + 3,1);
    eeprom_read(0x8b,param_1 + 4,1);
    eeprom_read(0x8c,param_1 + 5,1);
    eeprom_read(0x8d,param_1 + 6,1);
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0003324a  add -0x8,sp
ram:0003324c  st.w lp,0x4[sp]
ram:00033250  st.w r29,0x0[sp]
ram:00033254  mov r6,r29
ram:00033256  zxb r7
ram:00033258  cmp r0,r29
ram:0003325a  be 0x000332d2
ram:0003325c  mov r7,r17
ram:0003325e  cmp 0x7,r17
ram:00033260  bne 0x000332d2
ram:00033262  mov r29,r7
ram:00033264  movea 0x87,r0,r6
ram:00033268  mov 0x1,r8
ram:0003326a  jarl 0x0006aab0,lp
ram:0003326e  addi 0x1,r29,r16
ram:00033272  mov r16,r7
ram:00033274  movea 0x88,r0,r6
ram:00033278  mov 0x1,r8
ram:0003327a  jarl 0x0006aab0,lp
ram:0003327e  addi 0x2,r29,r15
ram:00033282  mov r15,r7
ram:00033284  movea 0x89,r0,r6
ram:00033288  mov 0x1,r8
ram:0003328a  jarl 0x0006aab0,lp
ram:0003328e  addi 0x3,r29,r14
ram:00033292  mov r14,r7
ram:00033294  movea 0x8a,r0,r6
ram:00033298  mov 0x1,r8
ram:0003329a  jarl 0x0006aab0,lp
ram:0003329e  addi 0x4,r29,r13
ram:000332a2  mov r13,r7
ram:000332a4  movea 0x8b,r0,r6
ram:000332a8  mov 0x1,r8
ram:000332aa  jarl 0x0006aab0,lp
ram:000332ae  addi 0x5,r29,r12
ram:000332b2  mov r12,r7
ram:000332b4  movea 0x8c,r0,r6
ram:000332b8  mov 0x1,r8
ram:000332ba  jarl 0x0006aab0,lp
ram:000332be  addi 0x6,r29,r11
ram:000332c2  mov r11,r7
ram:000332c4  movea 0x8d,r0,r6
ram:000332c8  mov 0x1,r8
ram:000332ca  jarl 0x0006aab0,lp
ram:000332ce  mov 0x1,r11
ram:000332d0  br 0x000332d4
ram:000332d2  LAB_ram_000332d2: mov 0x0,r11
ram:000332d4  LAB_ram_000332d4: mov r11,r10
ram:000332d6  ld.w 0x4[sp],lp
ram:000332da  ld.w 0x0[sp],r29
ram:000332de  add 0x8,sp
ram:000332e0  jmp [lp]
*/
