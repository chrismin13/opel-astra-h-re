// FUN_ram_000804ca @ ram:000804ca  (58 bytes)

void FUN_ram_000804ca(int param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x638) = param_2;
  iVar1 = FUN_ram_000a9104(0x3a,param_1 + 0x638,1);
  if (iVar1 == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("Unable to store timermode in RTC!");
  }
  return;
}


/* ---- disassembly ----
ram:000804ca  add -0x4,sp
ram:000804cc  st.w lp,0x0[sp]
ram:000804d0  mov r6,r10
ram:000804d2  mov r7,r11
ram:000804d4  st.w r11,0x638[r10]
ram:000804d8  movea 0x638,r10,r7
ram:000804dc  movea 0x3a,r0,r6
ram:000804e0  mov 0x1,r8
ram:000804e2  jarl 0x000a9104,lp
ram:000804e6  cmp r0,r10
ram:000804e8  bne 0x000804fc
ram:000804ea  mov 0xf,r6
ram:000804ec  mov 0x1,r7
ram:000804ee  jarl 0x0002ea78,lp
ram:000804f2  mov 0xd6f44,r6
ram:000804f8  jarl 0x0002eac0,lp
ram:000804fc  LAB_ram_000804fc: ld.w 0x0[sp],lp
ram:00080500  add 0x4,sp
ram:00080502  jmp [lp]
*/
