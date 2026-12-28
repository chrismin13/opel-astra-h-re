// CFuSettings_OnSettingsChanged @ ram:000999fc  (104 bytes)

/* Puts ignition logic in MS frame byte 1044f08 bit 0, refreshes marks and texts */

void CFuSettings_OnSettingsChanged(int param_1,ushort param_2)

{
  byte bVar1;
  undefined4 uVar2;
  
  uVar2 = SettingsDB_Instance();
  bVar1 = SettingsDB_GetIgnitionLogic(uVar2);
  DAT_ram_010d49fc = DAT_ram_010d49fc & 0xfe | bVar1 & 1;
  if ((param_2 & 8) != 0) {
    il_send(0xb);
  }
  CSettingsScreen_OnSettingsChanged(param_1 + 0x80,param_2);
  return;
}


/* ---- disassembly ----
ram:000999fc  add -0xc,sp
ram:000999fe  st.w lp,0x8[sp]
ram:00099a02  st.w r28,0x4[sp]
ram:00099a06  st.w r29,0x0[sp]
ram:00099a0a  mov r6,r28
ram:00099a0c  mov r7,r29
ram:00099a0e  zxh r29
ram:00099a10  jarl 0x0009d9c2,lp
ram:00099a14  mov r10,r6
ram:00099a16  jarl 0x0009da9e,lp
ram:00099a1a  mov r10,r11
ram:00099a1c  movhi 0x10d,r0,r10
ram:00099a20  ld.b 0x49fc[r10],r10
ram:00099a24  movea 0xfe,r0,r18
ram:00099a28  and r18,r10
ram:00099a2a  andi 0x1,r11,r11
ram:00099a2e  or r11,r10
ram:00099a30  movhi 0x10d,r0,r1
ram:00099a34  st.b r10,0x49fc[r1]
ram:00099a38  mov r29,r17
ram:00099a3a  andi 0x8,r17,r16
ram:00099a3e  cmp r0,r16
ram:00099a40  be 0x00099a48
ram:00099a42  mov 0xb,r6
ram:00099a44  jarl 0x0001214c,lp
ram:00099a48  LAB_ram_00099a48: movea 0x80,r28,r6
ram:00099a4c  mov r29,r15
ram:00099a4e  mov r15,r7
ram:00099a50  jarl 0x0009d848,lp
ram:00099a54  ld.w 0x8[sp],lp
ram:00099a58  ld.w 0x0[sp],r29
ram:00099a5c  ld.w 0x4[sp],r28
ram:00099a60  add 0xc,sp
ram:00099a62  jmp [lp]
*/
