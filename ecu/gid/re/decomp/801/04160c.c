// FUN_ram_0004160c @ ram:0004160c  (60 bytes)

undefined4 FUN_ram_0004160c(undefined1 *param_1)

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
ram:0004160c  add -0x8,sp
ram:0004160e  st.w lp,0x4[sp]
ram:00041612  st.w r29,0x0[sp]
ram:00041616  mov r6,r29
ram:00041618  mov 0x2,r6
ram:0004161a  jarl 0x0001e3a4,lp
ram:0004161e  mov r10,r11
ram:00041620  andi 0x2,r11,r11
ram:00041624  zxb r11
ram:00041626  mov r11,r17
ram:00041628  cmp 0x2,r17
ram:0004162a  bne 0x00041634
ram:0004162c  mov 0x2,r16
ram:0004162e  st.b r16,0x0[r29]
ram:00041632  br 0x00041638
ram:00041634  LAB_ram_00041634: st.b r0,0x0[r29]
ram:00041638  LAB_ram_00041638: mov 0x1,r11
ram:0004163a  mov r11,r10
ram:0004163c  ld.w 0x4[sp],lp
ram:00041640  ld.w 0x0[sp],r29
ram:00041644  add 0x8,sp
ram:00041646  jmp [lp]
*/
