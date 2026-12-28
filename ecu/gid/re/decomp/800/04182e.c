// FUN_ram_0004182e @ ram:0004182e  (50 bytes)

undefined4 FUN_ram_0004182e(char param_1)

{
  undefined4 uVar1;
  
  if (param_1 == '\0') {
    SUB_ram_03ff8000._0_2_ = 0xa55a;
    FUN_ram_00041812();
    uVar1 = 0x22;
  }
  else {
    uVar1 = 0x12;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004182e  add -0x4,sp
ram:00041830  st.w lp,0x0[sp]
ram:00041834  zxb r6
ram:00041836  mov r6,r17
ram:00041838  cmp r0,r17
ram:0004183a  be 0x00041842
ram:0004183c  movea 0x12,r0,r11
ram:00041840  br 0x00041856
ram:00041842  LAB_ram_00041842: ori 0xa55a,r0,r16
ram:00041846  movhi 0x400,r0,r1
ram:0004184a  st.h r16,-0x8000[r1]
ram:0004184e  jarl 0x00041812,lp
ram:00041852  movea 0x22,r0,r11
ram:00041856  LAB_ram_00041856: mov r11,r10
ram:00041858  ld.w 0x0[sp],lp
ram:0004185c  add 0x4,sp
ram:0004185e  jmp [lp]
*/
