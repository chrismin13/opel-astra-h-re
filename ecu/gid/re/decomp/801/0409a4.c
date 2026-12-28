// FUN_ram_000409a4 @ ram:000409a4  (50 bytes)

undefined4 FUN_ram_000409a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    FUN_ram_000acbce(param_2,DAT_ram_01000280,2);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000409a4  add -0x4,sp
ram:000409a6  st.w lp,0x0[sp]
ram:000409aa  mov r7,r10
ram:000409ac  zxb r9
ram:000409ae  mov r9,r17
ram:000409b0  cmp r0,r17
ram:000409b2  be 0x000409ba
ram:000409b4  movea 0x31,r0,r11
ram:000409b8  br 0x000409cc
ram:000409ba  LAB_ram_000409ba: mov r10,r6
ram:000409bc  movhi 0x100,r0,r7
ram:000409c0  ld.w 0x280[r7],r7
ram:000409c4  mov 0x2,r8
ram:000409c6  jarl 0x000acbce,lp
ram:000409ca  mov 0x0,r11
ram:000409cc  LAB_ram_000409cc: mov r11,r10
ram:000409ce  ld.w 0x0[sp],lp
ram:000409d2  add 0x4,sp
ram:000409d4  jmp [lp]
*/
