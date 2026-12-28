// FUN_ram_0007928c @ ram:0007928c  (74 bytes)

undefined4 FUN_ram_0007928c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_ram_000758f6(param_1);
  if ((iVar1 != 0) && (iVar1 = FUN_ram_0007bf64(param_1 + 0xb4), iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0007928c  add -0xc,sp
ram:0007928e  st.w lp,0x8[sp]
ram:00079292  st.w r28,0x4[sp]
ram:00079296  st.w r29,0x0[sp]
ram:0007929a  mov r6,r28
ram:0007929c  mov 0x0,r29
ram:0007929e  mov r28,r6
ram:000792a0  jarl 0x000758f6,lp
ram:000792a4  mov r10,r11
ram:000792a6  cmp r0,r11
ram:000792a8  be 0x000792ba
ram:000792aa  movea 0xb4,r28,r6
ram:000792ae  jarl 0x0007bf64,lp
ram:000792b2  mov r10,r11
ram:000792b4  cmp r0,r11
ram:000792b6  be 0x000792ba
ram:000792b8  mov 0x1,r29
ram:000792ba  LAB_ram_000792ba: mov r29,r17
ram:000792bc  zxb r17
ram:000792be  mov r17,r16
ram:000792c0  mov r16,r11
ram:000792c2  zxb r11
ram:000792c4  mov r11,r10
ram:000792c6  ld.w 0x8[sp],lp
ram:000792ca  ld.w 0x0[sp],r29
ram:000792ce  ld.w 0x4[sp],r28
ram:000792d2  add 0xc,sp
ram:000792d4  jmp [lp]
*/
