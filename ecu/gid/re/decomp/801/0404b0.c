// FUN_ram_000404b0 @ ram:000404b0  (48 bytes)

undefined4 FUN_ram_000404b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    FUN_ram_000acbce(param_2,s_CID_GID_Delta_ram_0000859c,0xd);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000404b0  add -0x4,sp
ram:000404b2  st.w lp,0x0[sp]
ram:000404b6  mov r7,r10
ram:000404b8  zxb r9
ram:000404ba  mov r9,r17
ram:000404bc  cmp r0,r17
ram:000404be  be 0x000404c6
ram:000404c0  movea 0x31,r0,r11
ram:000404c4  br 0x000404d6
ram:000404c6  LAB_ram_000404c6: mov r10,r6
ram:000404c8  mov 0x859c,r7
ram:000404ce  mov 0xd,r8
ram:000404d0  jarl 0x000acbce,lp
ram:000404d4  mov 0x0,r11
ram:000404d6  LAB_ram_000404d6: mov r11,r10
ram:000404d8  ld.w 0x0[sp],lp
ram:000404dc  add 0x4,sp
ram:000404de  jmp [lp]
*/
