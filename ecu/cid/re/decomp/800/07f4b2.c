// CRange_GetInputSignalsOk @ ram:0007f4b2  (114 bytes)

/* Tank and consumption inputs valid */

bool CRange_GetInputSignalsOk(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  undefined **ppuVar3;
  
  bVar1 = false;
  iVar2 = CRange_ConsumptionInputsOk(param_1);
  if (((iVar2 != 0) && (iVar2 = CRange_TankInputsOk(param_1), iVar2 != 0)) &&
     (iVar2 = CBcFunction_GetIgnition(param_1), iVar2 != 2)) {
    bVar1 = true;
  }
  log_begin(0xf,8);
  if (bVar1) {
    ppuVar3 = (undefined **)&DAT_ram_000d197c;
  }
  else {
    ppuVar3 = &PTR_DAT_ram_004b4f4e_ram_000d1978;
  }
  log_printf("CRange::GetInputSignalsOk = %s",ppuVar3);
  return bVar1;
}


/* ---- disassembly ----
ram:0007f4b2  add -0xc,sp
ram:0007f4b4  st.w lp,0x8[sp]
ram:0007f4b8  st.w r28,0x4[sp]
ram:0007f4bc  st.w r29,0x0[sp]
ram:0007f4c0  mov r6,r28
ram:0007f4c2  mov 0x0,r29
ram:0007f4c4  mov r28,r6
ram:0007f4c6  jarl 0x00080e4e,lp
ram:0007f4ca  cmp r0,r10
ram:0007f4cc  be 0x0007f4e4
ram:0007f4ce  mov r28,r6
ram:0007f4d0  jarl 0x0008078c,lp
ram:0007f4d4  cmp r0,r10
ram:0007f4d6  be 0x0007f4e4
ram:0007f4d8  mov r28,r6
ram:0007f4da  jarl 0x0006f572,lp
ram:0007f4de  cmp 0x2,r10
ram:0007f4e0  be 0x0007f4e4
ram:0007f4e2  mov 0x1,r29
ram:0007f4e4  LAB_ram_0007f4e4: mov 0xf,r6
ram:0007f4e6  mov 0x8,r7
ram:0007f4e8  jarl 0x0002e1d6,lp
ram:0007f4ec  mov r29,r17
ram:0007f4ee  cmp r0,r17
ram:0007f4f0  be 0x0007f4fa
ram:0007f4f2  mov 0xd197c,r10
ram:0007f4f8  br 0x0007f500
ram:0007f4fa  LAB_ram_0007f4fa: mov 0xd1978,r10
ram:0007f500  LAB_ram_0007f500: mov r10,r7
ram:0007f502  mov 0xd1980,r6
ram:0007f508  jarl 0x0002e21e,lp
ram:0007f50c  mov r29,r16
ram:0007f50e  mov r16,r11
ram:0007f510  zxb r11
ram:0007f512  mov r11,r10
ram:0007f514  ld.w 0x8[sp],lp
ram:0007f518  ld.w 0x0[sp],r29
ram:0007f51c  ld.w 0x4[sp],r28
ram:0007f520  add 0xc,sp
ram:0007f522  jmp [lp]
*/
