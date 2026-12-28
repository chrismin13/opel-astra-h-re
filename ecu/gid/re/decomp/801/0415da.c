// FUN_ram_000415da @ ram:000415da  (50 bytes)

undefined4 FUN_ram_000415da(char param_1)

{
  undefined4 uVar1;
  
  if (param_1 == '\0') {
    SUB_ram_03ff8000._0_2_ = 0xa55a;
    FUN_ram_000415be();
    uVar1 = 0x22;
  }
  else {
    uVar1 = 0x12;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000415da  add -0x4,sp
ram:000415dc  st.w lp,0x0[sp]
ram:000415e0  zxb r6
ram:000415e2  mov r6,r17
ram:000415e4  cmp r0,r17
ram:000415e6  be 0x000415ee
ram:000415e8  movea 0x12,r0,r11
ram:000415ec  br 0x00041602
ram:000415ee  LAB_ram_000415ee: ori 0xa55a,r0,r16
ram:000415f2  movhi 0x400,r0,r1
ram:000415f6  st.h r16,-0x8000[r1]
ram:000415fa  jarl 0x000415be,lp
ram:000415fe  movea 0x22,r0,r11
ram:00041602  LAB_ram_00041602: mov r11,r10
ram:00041604  ld.w 0x0[sp],lp
ram:00041608  add 0x4,sp
ram:0004160a  jmp [lp]
*/
