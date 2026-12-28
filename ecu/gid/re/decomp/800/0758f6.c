// FUN_ram_000758f6 @ ram:000758f6  (76 bytes)

undefined4 FUN_ram_000758f6(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_ram_00075ac0(param_1 + 0x84);
  if ((iVar1 != 0) && (iVar1 = FUN_ram_0007c11a(param_1 + 0x68), iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000758f6  add -0xc,sp
ram:000758f8  st.w lp,0x8[sp]
ram:000758fc  st.w r28,0x4[sp]
ram:00075900  st.w r29,0x0[sp]
ram:00075904  mov r6,r28
ram:00075906  mov 0x0,r29
ram:00075908  movea 0x84,r28,r6
ram:0007590c  jarl 0x00075ac0,lp
ram:00075910  mov r10,r11
ram:00075912  cmp r0,r11
ram:00075914  be 0x00075926
ram:00075916  movea 0x68,r28,r6
ram:0007591a  jarl 0x0007c11a,lp
ram:0007591e  mov r10,r11
ram:00075920  cmp r0,r11
ram:00075922  be 0x00075926
ram:00075924  mov 0x1,r29
ram:00075926  LAB_ram_00075926: mov r29,r17
ram:00075928  zxb r17
ram:0007592a  mov r17,r16
ram:0007592c  mov r16,r11
ram:0007592e  zxb r11
ram:00075930  mov r11,r10
ram:00075932  ld.w 0x8[sp],lp
ram:00075936  ld.w 0x0[sp],r29
ram:0007593a  ld.w 0x4[sp],r28
ram:0007593e  add 0xc,sp
ram:00075940  jmp [lp]
*/
