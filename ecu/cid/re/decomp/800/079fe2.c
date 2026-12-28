// CInputPowerMode_Get @ ram:00079fe2  (62 bytes)

/* 0 ignition on (value 2 or 3), 1 off or accessory, 2 not received */

undefined4 CInputPowerMode_Get(char *param_1)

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
ram:00079fe2  add -0xc,sp
ram:00079fe4  st.w lp,0x8[sp]
ram:00079fe8  st.w r29,0x4[sp]
ram:00079fec  mov r6,r29
ram:00079fee  mov r29,r6
ram:00079ff0  movea 0x3,sp,r7
ram:00079ff4  jarl 0x000270b6,lp
ram:00079ff8  ld.bu 0x0[r29],r17
ram:00079ffc  cmp r0,r17
ram:00079ffe  bne 0x0007a010
ram:0007a000  ld.bu 0x3[sp],r16
ram:0007a004  cmp 0x1,r16
ram:0007a006  bnh 0x0007a00c
ram:0007a008  mov 0x0,r11
ram:0007a00a  br 0x0007a012
ram:0007a00c  LAB_ram_0007a00c: mov 0x1,r11
ram:0007a00e  br 0x0007a012
ram:0007a010  LAB_ram_0007a010: mov 0x2,r11
ram:0007a012  LAB_ram_0007a012: mov r11,r10
ram:0007a014  ld.w 0x8[sp],lp
ram:0007a018  ld.w 0x4[sp],r29
ram:0007a01c  add 0xc,sp
ram:0007a01e  jmp [lp]
*/
