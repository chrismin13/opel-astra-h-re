// FUN_ram_00024798 @ ram:00024798  (40 bytes)

undefined4 FUN_ram_00024798(int *param_1)

{
  undefined4 uVar1;
  
  if ((*param_1 == 0) && (DAT_ram_0100355a = 1, DAT_ram_010463e6 == '\x01')) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00024798  ld.w 0x0[r6],r17
ram:0002479c  cmp r0,r17
ram:0002479e  bne 0x000247ba
ram:000247a0  mov 0x1,r16
ram:000247a2  movhi 0x100,r0,r1
ram:000247a6  st.b r16,0x355a[r1]
ram:000247aa  movhi 0x104,r0,r15
ram:000247ae  ld.bu 0x63e6[r15],r15
ram:000247b2  cmp 0x1,r15
ram:000247b4  bne 0x000247ba
ram:000247b6  mov 0x0,r11
ram:000247b8  br 0x000247bc
ram:000247ba  LAB_ram_000247ba: mov 0x1,r11
ram:000247bc  LAB_ram_000247bc: mov r11,r10
ram:000247be  jmp [lp]
*/
