// FUN_ram_000406f4 @ ram:000406f4  (48 bytes)

undefined4 FUN_ram_000406f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    FUN_ram_000abd0e(param_2,s_CID_GID_Delta_ram_0000859c,0xd);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000406f4  add -0x4,sp
ram:000406f6  st.w lp,0x0[sp]
ram:000406fa  mov r7,r10
ram:000406fc  zxb r9
ram:000406fe  mov r9,r17
ram:00040700  cmp r0,r17
ram:00040702  be 0x0004070a
ram:00040704  movea 0x31,r0,r11
ram:00040708  br 0x0004071a
ram:0004070a  LAB_ram_0004070a: mov r10,r6
ram:0004070c  mov 0x859c,r7
ram:00040712  mov 0xd,r8
ram:00040714  jarl 0x000abd0e,lp
ram:00040718  mov 0x0,r11
ram:0004071a  LAB_ram_0004071a: mov r11,r10
ram:0004071c  ld.w 0x0[sp],lp
ram:00040720  add 0x4,sp
ram:00040722  jmp [lp]
*/
