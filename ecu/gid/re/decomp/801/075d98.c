// FUN_ram_00075d98 @ ram:00075d98  (76 bytes)

undefined4 FUN_ram_00075d98(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_ram_00075f62(param_1 + 0x84);
  if ((iVar1 != 0) && (iVar1 = FUN_ram_0007c5bc(param_1 + 0x68), iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00075d98  add -0xc,sp
ram:00075d9a  st.w lp,0x8[sp]
ram:00075d9e  st.w r28,0x4[sp]
ram:00075da2  st.w r29,0x0[sp]
ram:00075da6  mov r6,r28
ram:00075da8  mov 0x0,r29
ram:00075daa  movea 0x84,r28,r6
ram:00075dae  jarl 0x00075f62,lp
ram:00075db2  mov r10,r11
ram:00075db4  cmp r0,r11
ram:00075db6  be 0x00075dc8
ram:00075db8  movea 0x68,r28,r6
ram:00075dbc  jarl 0x0007c5bc,lp
ram:00075dc0  mov r10,r11
ram:00075dc2  cmp r0,r11
ram:00075dc4  be 0x00075dc8
ram:00075dc6  mov 0x1,r29
ram:00075dc8  LAB_ram_00075dc8: mov r29,r17
ram:00075dca  zxb r17
ram:00075dcc  mov r17,r16
ram:00075dce  mov r16,r11
ram:00075dd0  zxb r11
ram:00075dd2  mov r11,r10
ram:00075dd4  ld.w 0x8[sp],lp
ram:00075dd8  ld.w 0x0[sp],r29
ram:00075ddc  ld.w 0x4[sp],r28
ram:00075de0  add 0xc,sp
ram:00075de2  jmp [lp]
*/
