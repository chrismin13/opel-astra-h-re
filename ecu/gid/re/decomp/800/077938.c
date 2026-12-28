// FUN_ram_00077938 @ ram:00077938  (40 bytes)

void FUN_ram_00077938(int param_1,short param_2,undefined1 param_3)

{
  FUN_ram_0007bd08(param_1 + 0x98,(int)param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:00077938  add -0x4,sp
ram:0007793a  st.w lp,0x0[sp]
ram:0007793e  mov r6,r12
ram:00077940  mov r7,r10
ram:00077942  sxh r10
ram:00077944  mov r8,r11
ram:00077946  zxb r11
ram:00077948  movea 0x98,r12,r6
ram:0007794c  mov r10,r17
ram:0007794e  mov r17,r7
ram:00077950  mov r11,r16
ram:00077952  mov r16,r8
ram:00077954  jarl 0x0007bd08,lp
ram:00077958  ld.w 0x0[sp],lp
ram:0007795c  add 0x4,sp
ram:0007795e  jmp [lp]
*/
