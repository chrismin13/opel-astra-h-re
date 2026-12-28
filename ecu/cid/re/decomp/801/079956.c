// CBcMainMenu_ApplyConfig @ ram:00079956  (166 bytes)

/* BC1 and BC2: EEPROM 0x14 bit 0, Timer: 0x15 bit 4, Tyres: 0x97 bit 3 */

void CBcMainMenu_ApplyConfig(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = CBcMainMenu_IsEnabled(param_1,0x14,1);
  if (iVar1 == 0) {
    uVar2 = 0x4000;
  }
  else {
    uVar2 = 0x8000;
  }
  CWodItem_SetAttribute(param_1 + 0x24,uVar2);
  CWodItem_SetAttribute(param_1 + 0x13c,uVar2);
  iVar1 = CBcMainMenu_IsEnabled(param_1,0x15,0x10);
  if (iVar1 == 0) {
    uVar2 = 0x4000;
  }
  else {
    uVar2 = 0x8000;
  }
  CWodItem_SetAttribute(param_1 + 0x254,uVar2);
  iVar1 = CBcMainMenu_IsEnabled(param_1,0x97,8);
  if (iVar1 == 0) {
    uVar2 = 0x4000;
  }
  else {
    uVar2 = 0x8000;
  }
  CWodItem_SetAttribute(param_1 + 0x36c,uVar2);
  return;
}


/* ---- disassembly ----
ram:00079956  add -0xc,sp
ram:00079958  st.w lp,0x8[sp]
ram:0007995c  st.w r28,0x4[sp]
ram:00079960  st.w r29,0x0[sp]
ram:00079964  mov r6,r29
ram:00079966  mov r29,r6
ram:00079968  movea 0x14,r0,r7
ram:0007996c  mov 0x1,r8
ram:0007996e  jarl 0x00079afe,lp
ram:00079972  cmp r0,r10
ram:00079974  be 0x0007997c
ram:00079976  ori 0x8000,r0,r10
ram:0007997a  br 0x00079980
ram:0007997c  LAB_ram_0007997c: movea 0x4000,r0,r10
ram:00079980  LAB_ram_00079980: mov r10,r28
ram:00079982  movea 0x24,r29,r6
ram:00079986  mov r28,r17
ram:00079988  mov r17,r7
ram:0007998a  jarl 0x0008a598,lp
ram:0007998e  movea 0x13c,r29,r6
ram:00079992  mov r28,r16
ram:00079994  mov r16,r7
ram:00079996  jarl 0x0008a598,lp
ram:0007999a  mov r29,r6
ram:0007999c  movea 0x15,r0,r7
ram:000799a0  movea 0x10,r0,r8
ram:000799a4  jarl 0x00079afe,lp
ram:000799a8  cmp r0,r10
ram:000799aa  be 0x000799b2
ram:000799ac  ori 0x8000,r0,r10
ram:000799b0  br 0x000799b6
ram:000799b2  LAB_ram_000799b2: movea 0x4000,r0,r10
ram:000799b6  LAB_ram_000799b6: mov r10,r28
ram:000799b8  movea 0x254,r29,r6
ram:000799bc  mov r28,r15
ram:000799be  mov r15,r7
ram:000799c0  jarl 0x0008a598,lp
ram:000799c4  mov r29,r6
ram:000799c6  movea 0x97,r0,r7
ram:000799ca  mov 0x8,r8
ram:000799cc  jarl 0x00079afe,lp
ram:000799d0  cmp r0,r10
ram:000799d2  be 0x000799da
ram:000799d4  ori 0x8000,r0,r10
ram:000799d8  br 0x000799de
ram:000799da  LAB_ram_000799da: movea 0x4000,r0,r10
ram:000799de  LAB_ram_000799de: mov r10,r28
ram:000799e0  movea 0x36c,r29,r6
ram:000799e4  mov r28,r14
ram:000799e6  mov r14,r7
ram:000799e8  jarl 0x0008a598,lp
ram:000799ec  ld.w 0x8[sp],lp
ram:000799f0  ld.w 0x0[sp],r29
ram:000799f4  ld.w 0x4[sp],r28
ram:000799f8  add 0xc,sp
ram:000799fa  jmp [lp]
*/
