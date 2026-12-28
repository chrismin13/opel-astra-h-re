// FUN_ram_000334ec @ ram:000334ec  (152 bytes)

undefined4 FUN_ram_000334ec(int param_1,char param_2)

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
ram:000334ec  add -0x8,sp
ram:000334ee  st.w lp,0x4[sp]
ram:000334f2  st.w r29,0x0[sp]
ram:000334f6  mov r6,r29
ram:000334f8  zxb r7
ram:000334fa  cmp r0,r29
ram:000334fc  be 0x00033574
ram:000334fe  mov r7,r17
ram:00033500  cmp 0x7,r17
ram:00033502  bne 0x00033574
ram:00033504  mov r29,r7
ram:00033506  movea 0x87,r0,r6
ram:0003350a  mov 0x1,r8
ram:0003350c  jarl 0x0006aa30,lp
ram:00033510  addi 0x1,r29,r16
ram:00033514  mov r16,r7
ram:00033516  movea 0x88,r0,r6
ram:0003351a  mov 0x1,r8
ram:0003351c  jarl 0x0006aa30,lp
ram:00033520  addi 0x2,r29,r15
ram:00033524  mov r15,r7
ram:00033526  movea 0x89,r0,r6
ram:0003352a  mov 0x1,r8
ram:0003352c  jarl 0x0006aa30,lp
ram:00033530  addi 0x3,r29,r14
ram:00033534  mov r14,r7
ram:00033536  movea 0x8a,r0,r6
ram:0003353a  mov 0x1,r8
ram:0003353c  jarl 0x0006aa30,lp
ram:00033540  addi 0x4,r29,r13
ram:00033544  mov r13,r7
ram:00033546  movea 0x8b,r0,r6
ram:0003354a  mov 0x1,r8
ram:0003354c  jarl 0x0006aa30,lp
ram:00033550  addi 0x5,r29,r12
ram:00033554  mov r12,r7
ram:00033556  movea 0x8c,r0,r6
ram:0003355a  mov 0x1,r8
ram:0003355c  jarl 0x0006aa30,lp
ram:00033560  addi 0x6,r29,r11
ram:00033564  mov r11,r7
ram:00033566  movea 0x8d,r0,r6
ram:0003356a  mov 0x1,r8
ram:0003356c  jarl 0x0006aa30,lp
ram:00033570  mov 0x1,r11
ram:00033572  br 0x00033576
ram:00033574  LAB_ram_00033574: mov 0x0,r11
ram:00033576  LAB_ram_00033576: mov r11,r10
ram:00033578  ld.w 0x4[sp],lp
ram:0003357c  ld.w 0x0[sp],r29
ram:00033580  add 0x8,sp
ram:00033582  jmp [lp]
*/
