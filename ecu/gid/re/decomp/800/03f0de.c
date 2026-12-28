// FUN_ram_0003f0de @ ram:0003f0de  (50 bytes)

undefined4 FUN_ram_0003f0de(char param_1)

{
  undefined4 uVar1;
  
  if (param_1 == '\0') {
    SUB_ram_03ff8000._0_2_ = 0xa55a;
    FUN_ram_0003f0b6();
    uVar1 = 0x22;
  }
  else {
    uVar1 = 0x12;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0003f0de  add -0x4,sp
ram:0003f0e0  st.w lp,0x0[sp]
ram:0003f0e4  zxb r6
ram:0003f0e6  mov r6,r17
ram:0003f0e8  cmp r0,r17
ram:0003f0ea  be 0x0003f0f2
ram:0003f0ec  movea 0x12,r0,r11
ram:0003f0f0  br 0x0003f106
ram:0003f0f2  LAB_ram_0003f0f2: ori 0xa55a,r0,r16
ram:0003f0f6  movhi 0x400,r0,r1
ram:0003f0fa  st.h r16,-0x8000[r1]
ram:0003f0fe  jarl 0x0003f0b6,lp
ram:0003f102  movea 0x22,r0,r11
ram:0003f106  LAB_ram_0003f106: mov r11,r10
ram:0003f108  ld.w 0x0[sp],lp
ram:0003f10c  add 0x4,sp
ram:0003f10e  jmp [lp]
*/
