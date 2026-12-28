// FUN_ram_0003ee48 @ ram:0003ee48  (50 bytes)

undefined4 FUN_ram_0003ee48(char param_1)

{
  undefined4 uVar1;
  
  if (param_1 == '\0') {
    SUB_ram_03ff8000._0_2_ = 0xa55a;
    FUN_ram_0003ee20();
    uVar1 = 0x22;
  }
  else {
    uVar1 = 0x12;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0003ee48  add -0x4,sp
ram:0003ee4a  st.w lp,0x0[sp]
ram:0003ee4e  zxb r6
ram:0003ee50  mov r6,r17
ram:0003ee52  cmp r0,r17
ram:0003ee54  be 0x0003ee5c
ram:0003ee56  movea 0x12,r0,r11
ram:0003ee5a  br 0x0003ee70
ram:0003ee5c  LAB_ram_0003ee5c: ori 0xa55a,r0,r16
ram:0003ee60  movhi 0x400,r0,r1
ram:0003ee64  st.h r16,-0x8000[r1]
ram:0003ee68  jarl 0x0003ee20,lp
ram:0003ee6c  movea 0x22,r0,r11
ram:0003ee70  LAB_ram_0003ee70: mov r11,r10
ram:0003ee72  ld.w 0x0[sp],lp
ram:0003ee76  add 0x4,sp
ram:0003ee78  jmp [lp]
*/
