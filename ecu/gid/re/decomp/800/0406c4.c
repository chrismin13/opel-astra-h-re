// FUN_ram_000406c4 @ ram:000406c4  (48 bytes)

undefined4 FUN_ram_000406c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    FUN_ram_000abd0e(param_2,&DAT_ram_00008598,2);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000406c4  add -0x4,sp
ram:000406c6  st.w lp,0x0[sp]
ram:000406ca  mov r7,r10
ram:000406cc  zxb r9
ram:000406ce  mov r9,r17
ram:000406d0  cmp r0,r17
ram:000406d2  be 0x000406da
ram:000406d4  movea 0x31,r0,r11
ram:000406d8  br 0x000406ea
ram:000406da  LAB_ram_000406da: mov r10,r6
ram:000406dc  mov 0x8598,r7
ram:000406e2  mov 0x2,r8
ram:000406e4  jarl 0x000abd0e,lp
ram:000406e8  mov 0x0,r11
ram:000406ea  LAB_ram_000406ea: mov r11,r10
ram:000406ec  ld.w 0x0[sp],lp
ram:000406f0  add 0x4,sp
ram:000406f2  jmp [lp]
*/
