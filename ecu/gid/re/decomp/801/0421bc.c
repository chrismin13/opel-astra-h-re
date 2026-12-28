// FUN_ram_000421bc @ ram:000421bc  (48 bytes)

undefined4 FUN_ram_000421bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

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
ram:000421bc  add -0x4,sp
ram:000421be  st.w lp,0x0[sp]
ram:000421c2  mov r7,r10
ram:000421c4  zxb r9
ram:000421c6  mov r9,r17
ram:000421c8  cmp r0,r17
ram:000421ca  be 0x000421d2
ram:000421cc  movea 0x31,r0,r11
ram:000421d0  br 0x000421e2
ram:000421d2  LAB_ram_000421d2: mov r10,r6
ram:000421d4  mov 0x859c,r7
ram:000421da  mov 0xd,r8
ram:000421dc  jarl 0x000acbce,lp
ram:000421e0  mov 0x0,r11
ram:000421e2  LAB_ram_000421e2: mov r11,r10
ram:000421e4  ld.w 0x0[sp],lp
ram:000421e8  add 0x4,sp
ram:000421ea  jmp [lp]
*/
