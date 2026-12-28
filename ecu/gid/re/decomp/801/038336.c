// FUN_ram_00038336 @ ram:00038336  (62 bytes)

undefined4 FUN_ram_00038336(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_ram_0003829a(param_1);
  if (iVar1 == 0) {
    uVar2 = *param_1;
    FUN_ram_000383b2(param_1,uVar2);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00038336  add -0xc,sp
ram:00038338  st.w lp,0x8[sp]
ram:0003833c  st.w r28,0x4[sp]
ram:00038340  st.w r29,0x0[sp]
ram:00038344  mov r6,r28
ram:00038346  mov 0x0,r29
ram:00038348  mov r28,r6
ram:0003834a  jarl 0x0003829a,lp
ram:0003834e  mov r10,r11
ram:00038350  cmp r0,r11
ram:00038352  bne 0x00038360
ram:00038354  ld.w 0x0[r28],r29
ram:00038358  mov r28,r6
ram:0003835a  mov r29,r7
ram:0003835c  jarl 0x000383b2,lp
ram:00038360  LAB_ram_00038360: mov r29,r11
ram:00038362  mov r11,r10
ram:00038364  ld.w 0x8[sp],lp
ram:00038368  ld.w 0x0[sp],r29
ram:0003836c  ld.w 0x4[sp],r28
ram:00038370  add 0xc,sp
ram:00038372  jmp [lp]
*/
