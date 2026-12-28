// FUN_ram_000423be @ ram:000423be  (48 bytes)

undefined4 FUN_ram_000423be(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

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
ram:000423be  add -0x4,sp
ram:000423c0  st.w lp,0x0[sp]
ram:000423c4  mov r7,r10
ram:000423c6  zxb r9
ram:000423c8  mov r9,r17
ram:000423ca  cmp r0,r17
ram:000423cc  be 0x000423d4
ram:000423ce  movea 0x31,r0,r11
ram:000423d2  br 0x000423e4
ram:000423d4  LAB_ram_000423d4: mov r10,r6
ram:000423d6  mov 0x859c,r7
ram:000423dc  mov 0xd,r8
ram:000423de  jarl 0x000abd0e,lp
ram:000423e2  mov 0x0,r11
ram:000423e4  LAB_ram_000423e4: mov r11,r10
ram:000423e6  ld.w 0x0[sp],lp
ram:000423ea  add 0x4,sp
ram:000423ec  jmp [lp]
*/
