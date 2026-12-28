// FUN_ram_000382f8 @ ram:000382f8  (62 bytes)

undefined4 FUN_ram_000382f8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_ram_0003829a(param_1);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    FUN_ram_000383b2(param_1,uVar2);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000382f8  add -0xc,sp
ram:000382fa  st.w lp,0x8[sp]
ram:000382fe  st.w r28,0x4[sp]
ram:00038302  st.w r29,0x0[sp]
ram:00038306  mov r6,r28
ram:00038308  mov 0x0,r29
ram:0003830a  mov r28,r6
ram:0003830c  jarl 0x0003829a,lp
ram:00038310  mov r10,r11
ram:00038312  cmp r0,r11
ram:00038314  bne 0x00038322
ram:00038316  ld.w 0x4[r28],r29
ram:0003831a  mov r28,r6
ram:0003831c  mov r29,r7
ram:0003831e  jarl 0x000383b2,lp
ram:00038322  LAB_ram_00038322: mov r29,r11
ram:00038324  mov r11,r10
ram:00038326  ld.w 0x8[sp],lp
ram:0003832a  ld.w 0x0[sp],r29
ram:0003832e  ld.w 0x4[sp],r28
ram:00038332  add 0xc,sp
ram:00038334  jmp [lp]
*/
