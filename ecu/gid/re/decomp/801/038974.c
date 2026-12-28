// FUN_ram_00038974 @ ram:00038974  (72 bytes)

undefined4 FUN_ram_00038974(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_000089ea();
  FUN_ram_000ad284();
  iVar2 = FUN_ram_00038904(uVar1);
  if (iVar2 == 0) {
    uVar1 = FUN_ram_00009228(param_1,0);
  }
  else {
    FUN_ram_000ad29a();
    uVar1 = 10;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00038974  add -0xc,sp
ram:00038976  st.w lp,0x8[sp]
ram:0003897a  st.w r28,0x4[sp]
ram:0003897e  st.w r29,0x0[sp]
ram:00038982  mov r6,r28
ram:00038984  jarl 0x000089ea,lp
ram:00038988  mov r10,r29
ram:0003898a  jarl 0x000ad284,lp
ram:0003898e  mov r29,r6
ram:00038990  jarl 0x00038904,lp
ram:00038994  cmp r0,r10
ram:00038996  be 0x000389a0
ram:00038998  jarl 0x000ad29a,lp
ram:0003899c  mov 0xa,r11
ram:0003899e  br 0x000389aa
ram:000389a0  LAB_ram_000389a0: mov r28,r6
ram:000389a2  mov 0x0,r7
ram:000389a4  jarl 0x00009228,lp
ram:000389a8  mov r10,r11
ram:000389aa  LAB_ram_000389aa: mov r11,r10
ram:000389ac  ld.w 0x8[sp],lp
ram:000389b0  ld.w 0x0[sp],r29
ram:000389b4  ld.w 0x4[sp],r28
ram:000389b8  add 0xc,sp
ram:000389ba  jmp [lp]
*/
