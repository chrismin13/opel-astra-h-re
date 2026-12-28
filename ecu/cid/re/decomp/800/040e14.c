// diag2_enter_bootloader @ ram:00040e14  (50 bytes)

/* Same as 03F0DE for the second server */

undefined4 diag2_enter_bootloader(char param_1)

{
  undefined4 uVar1;
  
  if (param_1 == '\0') {
    SUB_ram_03ff8000._0_2_ = 0xa55a;
    diag2_reset_wait();
    uVar1 = 0x22;
  }
  else {
    uVar1 = 0x12;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00040e14  add -0x4,sp
ram:00040e16  st.w lp,0x0[sp]
ram:00040e1a  zxb r6
ram:00040e1c  mov r6,r17
ram:00040e1e  cmp r0,r17
ram:00040e20  be 0x00040e28
ram:00040e22  movea 0x12,r0,r11
ram:00040e26  br 0x00040e3c
ram:00040e28  LAB_ram_00040e28: ori 0xa55a,r0,r16
ram:00040e2c  movhi 0x400,r0,r1
ram:00040e30  st.h r16,-0x8000[r1]
ram:00040e34  jarl 0x00040df8,lp
ram:00040e38  movea 0x22,r0,r11
ram:00040e3c  LAB_ram_00040e3c: mov r11,r10
ram:00040e3e  ld.w 0x0[sp],lp
ram:00040e42  add 0x4,sp
ram:00040e44  jmp [lp]
*/
