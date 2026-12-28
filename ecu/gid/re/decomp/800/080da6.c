// FUN_ram_00080da6 @ ram:00080da6  (114 bytes)

bool FUN_ram_00080da6(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  undefined *puVar3;
  
  bVar1 = false;
  iVar2 = FUN_ram_00082742(param_1);
  if (((iVar2 != 0) && (iVar2 = FUN_ram_00082080(param_1), iVar2 != 0)) &&
     (iVar2 = FUN_ram_00070e28(param_1), iVar2 != 2)) {
    bVar1 = true;
  }
  FUN_ram_0002ed1a(0xf,8);
  if (bVar1) {
    puVar3 = &DAT_ram_000d5fe8;
  }
  else {
    puVar3 = &DAT_ram_000d5fe4;
  }
  log_printf("CRange::GetInputSignalsOk = %s",puVar3);
  return bVar1;
}


/* ---- disassembly ----
ram:00080da6  add -0xc,sp
ram:00080da8  st.w lp,0x8[sp]
ram:00080dac  st.w r28,0x4[sp]
ram:00080db0  st.w r29,0x0[sp]
ram:00080db4  mov r6,r28
ram:00080db6  mov 0x0,r29
ram:00080db8  mov r28,r6
ram:00080dba  jarl 0x00082742,lp
ram:00080dbe  cmp r0,r10
ram:00080dc0  be 0x00080dd8
ram:00080dc2  mov r28,r6
ram:00080dc4  jarl 0x00082080,lp
ram:00080dc8  cmp r0,r10
ram:00080dca  be 0x00080dd8
ram:00080dcc  mov r28,r6
ram:00080dce  jarl 0x00070e28,lp
ram:00080dd2  cmp 0x2,r10
ram:00080dd4  be 0x00080dd8
ram:00080dd6  mov 0x1,r29
ram:00080dd8  LAB_ram_00080dd8: mov 0xf,r6
ram:00080dda  mov 0x8,r7
ram:00080ddc  jarl 0x0002ed1a,lp
ram:00080de0  mov r29,r17
ram:00080de2  cmp r0,r17
ram:00080de4  be 0x00080dee
ram:00080de6  mov 0xd5fe8,r10
ram:00080dec  br 0x00080df4
ram:00080dee  LAB_ram_00080dee: mov 0xd5fe4,r10
ram:00080df4  LAB_ram_00080df4: mov r10,r7
ram:00080df6  mov 0xd5fec,r6
ram:00080dfc  jarl 0x0002ed62,lp
ram:00080e00  mov r29,r16
ram:00080e02  mov r16,r11
ram:00080e04  zxb r11
ram:00080e06  mov r11,r10
ram:00080e08  ld.w 0x8[sp],lp
ram:00080e0c  ld.w 0x0[sp],r29
ram:00080e10  ld.w 0x4[sp],r28
ram:00080e14  add 0xc,sp
ram:00080e16  jmp [lp]
*/
