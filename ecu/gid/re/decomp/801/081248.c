// FUN_ram_00081248 @ ram:00081248  (114 bytes)

bool FUN_ram_00081248(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  undefined *puVar3;
  
  bVar1 = false;
  iVar2 = FUN_ram_00082be4(param_1);
  if (((iVar2 != 0) && (iVar2 = FUN_ram_00082522(param_1), iVar2 != 0)) &&
     (iVar2 = FUN_ram_00070ee4(param_1), iVar2 != 2)) {
    bVar1 = true;
  }
  FUN_ram_0002ea78(0xf,8);
  if (bVar1) {
    puVar3 = &DAT_ram_000d7124;
  }
  else {
    puVar3 = &DAT_ram_000d7120;
  }
  log_printf("CRange::GetInputSignalsOk = %s",puVar3);
  return bVar1;
}


/* ---- disassembly ----
ram:00081248  add -0xc,sp
ram:0008124a  st.w lp,0x8[sp]
ram:0008124e  st.w r28,0x4[sp]
ram:00081252  st.w r29,0x0[sp]
ram:00081256  mov r6,r28
ram:00081258  mov 0x0,r29
ram:0008125a  mov r28,r6
ram:0008125c  jarl 0x00082be4,lp
ram:00081260  cmp r0,r10
ram:00081262  be 0x0008127a
ram:00081264  mov r28,r6
ram:00081266  jarl 0x00082522,lp
ram:0008126a  cmp r0,r10
ram:0008126c  be 0x0008127a
ram:0008126e  mov r28,r6
ram:00081270  jarl 0x00070ee4,lp
ram:00081274  cmp 0x2,r10
ram:00081276  be 0x0008127a
ram:00081278  mov 0x1,r29
ram:0008127a  LAB_ram_0008127a: mov 0xf,r6
ram:0008127c  mov 0x8,r7
ram:0008127e  jarl 0x0002ea78,lp
ram:00081282  mov r29,r17
ram:00081284  cmp r0,r17
ram:00081286  be 0x00081290
ram:00081288  mov 0xd7124,r10
ram:0008128e  br 0x00081296
ram:00081290  LAB_ram_00081290: mov 0xd7120,r10
ram:00081296  LAB_ram_00081296: mov r10,r7
ram:00081298  mov 0xd7128,r6
ram:0008129e  jarl 0x0002eac0,lp
ram:000812a2  mov r29,r16
ram:000812a4  mov r16,r11
ram:000812a6  zxb r11
ram:000812a8  mov r11,r10
ram:000812aa  ld.w 0x8[sp],lp
ram:000812ae  ld.w 0x0[sp],r29
ram:000812b2  ld.w 0x4[sp],r28
ram:000812b6  add 0xc,sp
ram:000812b8  jmp [lp]
*/
