// CBcMainMenu_ApplyConfig @ ram:000793cc  (166 bytes)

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
ram:000793cc  add -0xc,sp
ram:000793ce  st.w lp,0x8[sp]
ram:000793d2  st.w r28,0x4[sp]
ram:000793d6  st.w r29,0x0[sp]
ram:000793da  mov r6,r29
ram:000793dc  mov r29,r6
ram:000793de  movea 0x14,r0,r7
ram:000793e2  mov 0x1,r8
ram:000793e4  jarl 0x00079574,lp
ram:000793e8  cmp r0,r10
ram:000793ea  be 0x000793f2
ram:000793ec  ori 0x8000,r0,r10
ram:000793f0  br 0x000793f6
ram:000793f2  LAB_ram_000793f2: movea 0x4000,r0,r10
ram:000793f6  LAB_ram_000793f6: mov r10,r28
ram:000793f8  movea 0x24,r29,r6
ram:000793fc  mov r28,r17
ram:000793fe  mov r17,r7
ram:00079400  jarl 0x00089aea,lp
ram:00079404  movea 0x13c,r29,r6
ram:00079408  mov r28,r16
ram:0007940a  mov r16,r7
ram:0007940c  jarl 0x00089aea,lp
ram:00079410  mov r29,r6
ram:00079412  movea 0x15,r0,r7
ram:00079416  movea 0x10,r0,r8
ram:0007941a  jarl 0x00079574,lp
ram:0007941e  cmp r0,r10
ram:00079420  be 0x00079428
ram:00079422  ori 0x8000,r0,r10
ram:00079426  br 0x0007942c
ram:00079428  LAB_ram_00079428: movea 0x4000,r0,r10
ram:0007942c  LAB_ram_0007942c: mov r10,r28
ram:0007942e  movea 0x254,r29,r6
ram:00079432  mov r28,r15
ram:00079434  mov r15,r7
ram:00079436  jarl 0x00089aea,lp
ram:0007943a  mov r29,r6
ram:0007943c  movea 0x97,r0,r7
ram:00079440  mov 0x8,r8
ram:00079442  jarl 0x00079574,lp
ram:00079446  cmp r0,r10
ram:00079448  be 0x00079450
ram:0007944a  ori 0x8000,r0,r10
ram:0007944e  br 0x00079454
ram:00079450  LAB_ram_00079450: movea 0x4000,r0,r10
ram:00079454  LAB_ram_00079454: mov r10,r28
ram:00079456  movea 0x36c,r29,r6
ram:0007945a  mov r28,r14
ram:0007945c  mov r14,r7
ram:0007945e  jarl 0x00089aea,lp
ram:00079462  ld.w 0x8[sp],lp
ram:00079466  ld.w 0x0[sp],r29
ram:0007946a  ld.w 0x4[sp],r28
ram:0007946e  add 0xc,sp
ram:00079470  jmp [lp]
*/
