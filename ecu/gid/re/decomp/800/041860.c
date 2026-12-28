// FUN_ram_00041860 @ ram:00041860  (60 bytes)

undefined4 FUN_ram_00041860(undefined1 *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_ram_0001e3a4(2);
  if ((uVar1 & 2) == 2) {
    *param_1 = 2;
  }
  else {
    *param_1 = 0;
  }
  return 1;
}


/* ---- disassembly ----
ram:00041860  add -0x8,sp
ram:00041862  st.w lp,0x4[sp]
ram:00041866  st.w r29,0x0[sp]
ram:0004186a  mov r6,r29
ram:0004186c  mov 0x2,r6
ram:0004186e  jarl 0x0001e3a4,lp
ram:00041872  mov r10,r11
ram:00041874  andi 0x2,r11,r11
ram:00041878  zxb r11
ram:0004187a  mov r11,r17
ram:0004187c  cmp 0x2,r17
ram:0004187e  bne 0x00041888
ram:00041880  mov 0x2,r16
ram:00041882  st.b r16,0x0[r29]
ram:00041886  br 0x0004188c
ram:00041888  LAB_ram_00041888: st.b r0,0x0[r29]
ram:0004188c  LAB_ram_0004188c: mov 0x1,r11
ram:0004188e  mov r11,r10
ram:00041890  ld.w 0x4[sp],lp
ram:00041894  ld.w 0x0[sp],r29
ram:00041898  add 0x8,sp
ram:0004189a  jmp [lp]
*/
