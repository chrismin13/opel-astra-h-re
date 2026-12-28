// FUN_ram_000405a2 @ ram:000405a2  (48 bytes)

undefined4 FUN_ram_000405a2(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    FUN_ram_000abd0e(param_2,s_4_2_6_0_____ram_00008584,0xb);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000405a2  add -0x4,sp
ram:000405a4  st.w lp,0x0[sp]
ram:000405a8  mov r7,r10
ram:000405aa  zxb r9
ram:000405ac  mov r9,r17
ram:000405ae  cmp r0,r17
ram:000405b0  be 0x000405b8
ram:000405b2  movea 0x31,r0,r11
ram:000405b6  br 0x000405c8
ram:000405b8  LAB_ram_000405b8: mov r10,r6
ram:000405ba  mov 0x8584,r7
ram:000405c0  mov 0xb,r8
ram:000405c2  jarl 0x000abd0e,lp
ram:000405c6  mov 0x0,r11
ram:000405c8  LAB_ram_000405c8: mov r11,r10
ram:000405ca  ld.w 0x0[sp],lp
ram:000405ce  add 0x4,sp
ram:000405d0  jmp [lp]
*/
