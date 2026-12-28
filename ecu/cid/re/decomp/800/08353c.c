// CFuCC_GetIgnitionState @ ram:0008353c  (62 bytes)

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
ram:0008353c  add -0xc,sp
ram:0008353e  st.w lp,0x8[sp]
ram:00083542  st.w r29,0x4[sp]
ram:00083546  mov r6,r29
ram:00083548  mov r29,r6
ram:0008354a  movea 0x3,sp,r7
ram:0008354e  jarl 0x000270b6,lp
ram:00083552  ld.bu 0x0[r29],r17
ram:00083556  cmp r0,r17
ram:00083558  bne 0x0008356a
ram:0008355a  ld.bu 0x3[sp],r16
ram:0008355e  cmp 0x1,r16
ram:00083560  bnh 0x00083566
ram:00083562  mov 0x0,r11
ram:00083564  br 0x0008356c
ram:00083566  LAB_ram_00083566: mov 0x1,r11
ram:00083568  br 0x0008356c
ram:0008356a  LAB_ram_0008356a: mov 0x2,r11
ram:0008356c  LAB_ram_0008356c: mov r11,r10
ram:0008356e  ld.w 0x8[sp],lp
ram:00083572  ld.w 0x4[sp],r29
ram:00083576  add 0xc,sp
ram:00083578  jmp [lp]
*/
