// CTyrePressurePage_SetUnitText @ ram:00079044  (100 bytes)

/* Unit text bar or psi by the unit setting (0x74 metric, 0x75 others) */

void CTyrePressurePage_SetUnitText(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  CWodTextItem_SetTextId(param_1 + 0xcc,0x73);
  uVar1 = SettingsDB_Instance();
  iVar2 = SettingsDB_GetUnits(uVar1);
  if (iVar2 == 0) {
    uVar1 = get_string(&language_now,0x74);
    CWodTextItem_SetTextZ(param_1 + 0x1dc,uVar1);
  }
  else {
    uVar1 = get_string(&language_now,0x75);
    CWodTextItem_SetTextZ(param_1 + 0x1dc,uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:00079044  add -0x8,sp
ram:00079046  st.w lp,0x4[sp]
ram:0007904a  st.w r29,0x0[sp]
ram:0007904e  mov r6,r29
ram:00079050  movea 0xcc,r29,r6
ram:00079054  movea 0x73,r0,r7
ram:00079058  jarl 0x0008a810,lp
ram:0007905c  jarl 0x0009d9c2,lp
ram:00079060  mov r10,r6
ram:00079062  jarl 0x0009da96,lp
ram:00079066  cmp r0,r10
ram:00079068  bne 0x00079084
ram:0007906a  mov 0x10c27c8,r6
ram:00079070  movea 0x74,r0,r7
ram:00079074  jarl 0x000a39ac,lp
ram:00079078  movea 0x1dc,r29,r6
ram:0007907c  mov r10,r7
ram:0007907e  jarl 0x0008a7de,lp
ram:00079082  br 0x0007909c
ram:00079084  LAB_ram_00079084: mov 0x10c27c8,r6
ram:0007908a  movea 0x75,r0,r7
ram:0007908e  jarl 0x000a39ac,lp
ram:00079092  movea 0x1dc,r29,r6
ram:00079096  mov r10,r7
ram:00079098  jarl 0x0008a7de,lp
ram:0007909c  LAB_ram_0007909c: ld.w 0x4[sp],lp
ram:000790a0  ld.w 0x0[sp],r29
ram:000790a4  add 0x8,sp
ram:000790a6  jmp [lp]
*/
