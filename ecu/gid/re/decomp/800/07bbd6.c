// FUN_ram_0007bbd6 @ ram:0007bbd6  (46 bytes)

bool FUN_ram_0007bbd6(byte *param_1)

{
  FUN_ram_0007bb6c(param_1);
  return (*param_1 & 0x20) == 0;
}


/* ---- disassembly ----
ram:0007bbd6  add -0x8,sp
ram:0007bbd8  st.w lp,0x4[sp]
ram:0007bbdc  st.w r29,0x0[sp]
ram:0007bbe0  mov r6,r29
ram:0007bbe2  mov r29,r6
ram:0007bbe4  jarl 0x0007bb6c,lp
ram:0007bbe8  tst1 0x5,0x0[r29]
ram:0007bbec  bne 0x0007bbf2
ram:0007bbee  mov 0x1,r11
ram:0007bbf0  br 0x0007bbf4
ram:0007bbf2  LAB_ram_0007bbf2: mov 0x0,r11
ram:0007bbf4  LAB_ram_0007bbf4: zxb r11
ram:0007bbf6  mov r11,r10
ram:0007bbf8  ld.w 0x4[sp],lp
ram:0007bbfc  ld.w 0x0[sp],r29
ram:0007bc00  add 0x8,sp
ram:0007bc02  jmp [lp]
*/
