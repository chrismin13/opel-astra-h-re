// CFuSettings_OnSettingsChanged @ ram:00098b4a  (104 bytes)

/* Puts ignition logic in MS frame byte 1044f08 bit 0, refreshes marks and texts */

void CFuSettings_OnSettingsChanged(int param_1,ushort param_2)

{
  byte bVar1;
  undefined4 uVar2;
  
  uVar2 = SettingsDB_Instance();
  bVar1 = SettingsDB_GetIgnitionLogic(uVar2);
  DAT_ram_010d40d4 = DAT_ram_010d40d4 & 0xfe | bVar1 & 1;
  if ((param_2 & 8) != 0) {
    il_send(0xb);
  }
  CSettingsScreen_OnSettingsChanged(param_1 + 0x80,param_2);
  return;
}


/* ---- disassembly ----
ram:00098b4a  add -0xc,sp
ram:00098b4c  st.w lp,0x8[sp]
ram:00098b50  st.w r28,0x4[sp]
ram:00098b54  st.w r29,0x0[sp]
ram:00098b58  mov r6,r28
ram:00098b5a  mov r7,r29
ram:00098b5c  zxh r29
ram:00098b5e  jarl 0x0009cb10,lp
ram:00098b62  mov r10,r6
ram:00098b64  jarl 0x0009cbec,lp
ram:00098b68  mov r10,r11
ram:00098b6a  movhi 0x10d,r0,r10
ram:00098b6e  ld.b 0x40d4[r10],r10
ram:00098b72  movea 0xfe,r0,r18
ram:00098b76  and r18,r10
ram:00098b78  andi 0x1,r11,r11
ram:00098b7c  or r11,r10
ram:00098b7e  movhi 0x10d,r0,r1
ram:00098b82  st.b r10,0x40d4[r1]
ram:00098b86  mov r29,r17
ram:00098b88  andi 0x8,r17,r16
ram:00098b8c  cmp r0,r16
ram:00098b8e  be 0x00098b96
ram:00098b90  mov 0xb,r6
ram:00098b92  jarl 0x0001214c,lp
ram:00098b96  LAB_ram_00098b96: movea 0x80,r28,r6
ram:00098b9a  mov r29,r15
ram:00098b9c  mov r15,r7
ram:00098b9e  jarl 0x0009c996,lp
ram:00098ba2  ld.w 0x8[sp],lp
ram:00098ba6  ld.w 0x0[sp],r29
ram:00098baa  ld.w 0x4[sp],r28
ram:00098bae  add 0xc,sp
ram:00098bb0  jmp [lp]
*/
