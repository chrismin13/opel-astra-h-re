// FUN_ram_000423fa @ ram:000423fa  (48 bytes)

undefined4 FUN_ram_000423fa(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    FUN_ram_000acbce(param_2,&sw_vers,0xb);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000423fa  add -0x4,sp
ram:000423fc  st.w lp,0x0[sp]
ram:00042400  mov r7,r10
ram:00042402  zxb r9
ram:00042404  mov r9,r17
ram:00042406  cmp r0,r17
ram:00042408  be 0x00042410
ram:0004240a  movea 0x31,r0,r11
ram:0004240e  br 0x00042420
ram:00042410  LAB_ram_00042410: mov r10,r6
ram:00042412  mov 0x8550,r7
ram:00042418  mov 0xb,r8
ram:0004241a  jarl 0x000acbce,lp
ram:0004241e  mov 0x0,r11
ram:00042420  LAB_ram_00042420: mov r11,r10
ram:00042422  ld.w 0x0[sp],lp
ram:00042426  add 0x4,sp
ram:00042428  jmp [lp]
*/
