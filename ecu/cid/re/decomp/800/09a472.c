// CSetLanguagePage_OnValue @ ram:0009a472  (216 bytes)

/* Row chosen: sets the language; 0xFF back to the menu */

undefined1 CSetLanguagePage_OnValue(int param_1,char param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  
  uVar2 = 1;
  if (param_2 == -2) {
    CSetLanguagePage_Close(param_1);
    uVar2 = 1;
  }
  else if (param_2 == '\x05') {
    if (*(char *)(param_3 + 6) == -1) {
      *(undefined1 *)(param_1 + 0x8c) = *(undefined1 *)(param_3 + 6);
      CWodMenu_SetAttribute(*(undefined4 *)(param_1 + 4),0x140);
      menu_set_cursor(*(undefined4 *)(param_1 + 4),2);
      CWodMenu_SetOpenEntry(*(undefined4 *)(param_1 + 4),0);
    }
    else {
      *(undefined1 *)(param_1 + 0x8e) = *(undefined1 *)(param_3 + 5);
      *(undefined1 *)(param_1 + 0x8c) = *(undefined1 *)(param_1 + 0x8e);
      uVar1 = *(undefined1 *)((uint)*(byte *)(param_1 + 0x8e) + param_1 + 0x392c);
      uVar3 = SettingsDB_Instance();
      SettingsDB_ChangeLanguage(uVar3,uVar1);
    }
  }
  else {
    uVar2 = CWodPage_OnItemSelected(param_1,param_2);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0009a472  add -0xc,sp
ram:0009a474  st.w lp,0x8[sp]
ram:0009a478  st.w r28,0x4[sp]
ram:0009a47c  st.w r29,0x0[sp]
ram:0009a480  mov r6,r29
ram:0009a482  mov r7,r10
ram:0009a484  zxb r10
ram:0009a486  mov 0x1,r28
ram:0009a488  mov r10,r17
ram:0009a48a  addi -0xfe,r17,r0
ram:0009a48e  bne 0x0009a49a
ram:0009a490  mov r29,r6
ram:0009a492  jarl 0x0009a432,lp
ram:0009a496  mov 0x1,r11
ram:0009a498  br 0x0009a538
ram:0009a49a  LAB_ram_0009a49a: mov r10,r11
ram:0009a49c  cmp 0x5,r11
ram:0009a49e  bne 0x0009a524
ram:0009a4a0  mov r8,r10
ram:0009a4a2  ld.bu 0x6[r10],r16
ram:0009a4a6  addi -0xff,r16,r0
ram:0009a4aa  bne 0x0009a4d6
ram:0009a4ac  ld.bu 0x6[r10],r15
ram:0009a4b0  st.b r15,0x8c[r29]
ram:0009a4b4  ld.w 0x4[r29],r6
ram:0009a4b8  movea 0x140,r0,r7
ram:0009a4bc  jarl 0x0008c4ce,lp
ram:0009a4c0  ld.w 0x4[r29],r6
ram:0009a4c4  mov 0x2,r7
ram:0009a4c6  jarl 0x0008c4e6,lp
ram:0009a4ca  ld.w 0x4[r29],r6
ram:0009a4ce  mov 0x0,r7
ram:0009a4d0  jarl 0x0008c892,lp
ram:0009a4d4  br 0x0009a532
ram:0009a4d6  LAB_ram_0009a4d6: ld.bu 0x4[r10],r14
ram:0009a4da  mov r14,r13
ram:0009a4dc  mov r13,r12
ram:0009a4de  shl 0x8,r12
ram:0009a4e0  movea 0x4,r10,r10
ram:0009a4e4  addi 0x1,r10,r11
ram:0009a4e8  ld.bu 0x0[r11],r17
ram:0009a4ec  mov r17,r16
ram:0009a4ee  andi 0xff,r16,r15
ram:0009a4f2  mov r15,r14
ram:0009a4f4  or r12,r14
ram:0009a4f6  mov r14,r13
ram:0009a4f8  zxb r13
ram:0009a4fa  st.b r13,0x8e[r29]
ram:0009a4fe  ld.bu 0x8e[r29],r12
ram:0009a502  st.b r12,0x8c[r29]
ram:0009a506  ld.bu 0x8e[r29],r10
ram:0009a50a  movea 0x392c,r29,r17
ram:0009a50e  mov r10,r11
ram:0009a510  add r17,r11
ram:0009a512  ld.bu 0x0[r11],r29
ram:0009a516  jarl 0x0009cb10,lp
ram:0009a51a  mov r10,r6
ram:0009a51c  mov r29,r7
ram:0009a51e  jarl 0x0009cc22,lp
ram:0009a522  br 0x0009a532
ram:0009a524  LAB_ram_0009a524: mov r29,r6
ram:0009a526  mov r10,r16
ram:0009a528  mov r16,r7
ram:0009a52a  jarl 0x0008d2b8,lp
ram:0009a52e  mov r10,r11
ram:0009a530  mov r11,r28
ram:0009a532  LAB_ram_0009a532: mov r28,r15
ram:0009a534  mov r15,r11
ram:0009a536  zxb r11
ram:0009a538  LAB_ram_0009a538: mov r11,r10
ram:0009a53a  ld.w 0x8[sp],lp
ram:0009a53e  ld.w 0x0[sp],r29
ram:0009a542  ld.w 0x4[sp],r28
ram:0009a546  add 0xc,sp
ram:0009a548  jmp [lp]
*/
