// CFuCC_GetIgnitionState @ ram:00083fea  (62 bytes)

/* 0 = on (0x170 power mode 2 or 3), 1 = off, 2 = no signal */

undefined4 CFuCC_GetIgnitionState(char *param_1)

{
  undefined4 uVar1;
  byte bStack_9;
  
  sig_power_mode(param_1,&bStack_9);
  if (*param_1 == '\0') {
    if (bStack_9 < 2) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00083fea  add -0xc,sp
ram:00083fec  st.w lp,0x8[sp]
ram:00083ff0  st.w r29,0x4[sp]
ram:00083ff4  mov r6,r29
ram:00083ff6  mov r29,r6
ram:00083ff8  movea 0x3,sp,r7
ram:00083ffc  jarl 0x000270c8,lp
ram:00084000  ld.bu 0x0[r29],r17
ram:00084004  cmp r0,r17
ram:00084006  bne 0x00084018
ram:00084008  ld.bu 0x3[sp],r16
ram:0008400c  cmp 0x1,r16
ram:0008400e  bnh 0x00084014
ram:00084010  mov 0x0,r11
ram:00084012  br 0x0008401a
ram:00084014  LAB_ram_00084014: mov 0x1,r11
ram:00084016  br 0x0008401a
ram:00084018  LAB_ram_00084018: mov 0x2,r11
ram:0008401a  LAB_ram_0008401a: mov r11,r10
ram:0008401c  ld.w 0x8[sp],lp
ram:00084020  ld.w 0x4[sp],r29
ram:00084024  add 0xc,sp
ram:00084026  jmp [lp]
*/
