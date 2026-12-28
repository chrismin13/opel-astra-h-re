// CRange_GetInputSignalsOk @ ram:0007fa3c  (114 bytes)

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
    ppuVar3 = (undefined **)&DAT_ram_000d29d0;
  }
  else {
    ppuVar3 = &PTR_DAT_ram_004b4f4e_ram_000d29cc;
  }
  log_printf("CRange::GetInputSignalsOk = %s",ppuVar3);
  return bVar1;
}


/* ---- disassembly ----
ram:0007fa3c  add -0xc,sp
ram:0007fa3e  st.w lp,0x8[sp]
ram:0007fa42  st.w r28,0x4[sp]
ram:0007fa46  st.w r29,0x0[sp]
ram:0007fa4a  mov r6,r28
ram:0007fa4c  mov 0x0,r29
ram:0007fa4e  mov r28,r6
ram:0007fa50  jarl 0x000813d8,lp
ram:0007fa54  cmp r0,r10
ram:0007fa56  be 0x0007fa6e
ram:0007fa58  mov r28,r6
ram:0007fa5a  jarl 0x00080d16,lp
ram:0007fa5e  cmp r0,r10
ram:0007fa60  be 0x0007fa6e
ram:0007fa62  mov r28,r6
ram:0007fa64  jarl 0x0006f716,lp
ram:0007fa68  cmp 0x2,r10
ram:0007fa6a  be 0x0007fa6e
ram:0007fa6c  mov 0x1,r29
ram:0007fa6e  LAB_ram_0007fa6e: mov 0xf,r6
ram:0007fa70  mov 0x8,r7
ram:0007fa72  jarl 0x0002e1e8,lp
ram:0007fa76  mov r29,r17
ram:0007fa78  cmp r0,r17
ram:0007fa7a  be 0x0007fa84
ram:0007fa7c  mov 0xd29d0,r10
ram:0007fa82  br 0x0007fa8a
ram:0007fa84  LAB_ram_0007fa84: mov 0xd29cc,r10
ram:0007fa8a  LAB_ram_0007fa8a: mov r10,r7
ram:0007fa8c  mov 0xd29d4,r6
ram:0007fa92  jarl 0x0002e230,lp
ram:0007fa96  mov r29,r16
ram:0007fa98  mov r16,r11
ram:0007fa9a  zxb r11
ram:0007fa9c  mov r11,r10
ram:0007fa9e  ld.w 0x8[sp],lp
ram:0007faa2  ld.w 0x0[sp],r29
ram:0007faa6  ld.w 0x4[sp],r28
ram:0007faaa  add 0xc,sp
ram:0007faac  jmp [lp]
*/
