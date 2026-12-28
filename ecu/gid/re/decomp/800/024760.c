// FUN_ram_00024760 @ ram:00024760  (40 bytes)

undefined4 FUN_ram_00024760(int *param_1)

{
  undefined4 uVar1;
  
  if ((*param_1 == 0) && (DAT_ram_01003556 = 1, DAT_ram_01045abe == '\x01')) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00024760  ld.w 0x0[r6],r17
ram:00024764  cmp r0,r17
ram:00024766  bne 0x00024782
ram:00024768  mov 0x1,r16
ram:0002476a  movhi 0x100,r0,r1
ram:0002476e  st.b r16,0x3556[r1]
ram:00024772  movhi 0x104,r0,r15
ram:00024776  ld.bu 0x5abe[r15],r15
ram:0002477a  cmp 0x1,r15
ram:0002477c  bne 0x00024782
ram:0002477e  mov 0x0,r11
ram:00024780  br 0x00024784
ram:00024782  LAB_ram_00024782: mov 0x1,r11
ram:00024784  LAB_ram_00024784: mov r11,r10
ram:00024786  jmp [lp]
*/
