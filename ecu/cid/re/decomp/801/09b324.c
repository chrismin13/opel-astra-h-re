// CSetLanguagePage_OnValue @ ram:0009b324  (216 bytes)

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
ram:0009b324  add -0xc,sp
ram:0009b326  st.w lp,0x8[sp]
ram:0009b32a  st.w r28,0x4[sp]
ram:0009b32e  st.w r29,0x0[sp]
ram:0009b332  mov r6,r29
ram:0009b334  mov r7,r10
ram:0009b336  zxb r10
ram:0009b338  mov 0x1,r28
ram:0009b33a  mov r10,r17
ram:0009b33c  addi -0xfe,r17,r0
ram:0009b340  bne 0x0009b34c
ram:0009b342  mov r29,r6
ram:0009b344  jarl 0x0009b2e4,lp
ram:0009b348  mov 0x1,r11
ram:0009b34a  br 0x0009b3ea
ram:0009b34c  LAB_ram_0009b34c: mov r10,r11
ram:0009b34e  cmp 0x5,r11
ram:0009b350  bne 0x0009b3d6
ram:0009b352  mov r8,r10
ram:0009b354  ld.bu 0x6[r10],r16
ram:0009b358  addi -0xff,r16,r0
ram:0009b35c  bne 0x0009b388
ram:0009b35e  ld.bu 0x6[r10],r15
ram:0009b362  st.b r15,0x8c[r29]
ram:0009b366  ld.w 0x4[r29],r6
ram:0009b36a  movea 0x140,r0,r7
ram:0009b36e  jarl 0x0008cf7c,lp
ram:0009b372  ld.w 0x4[r29],r6
ram:0009b376  mov 0x2,r7
ram:0009b378  jarl 0x0008cf94,lp
ram:0009b37c  ld.w 0x4[r29],r6
ram:0009b380  mov 0x0,r7
ram:0009b382  jarl 0x0008d340,lp
ram:0009b386  br 0x0009b3e4
ram:0009b388  LAB_ram_0009b388: ld.bu 0x4[r10],r14
ram:0009b38c  mov r14,r13
ram:0009b38e  mov r13,r12
ram:0009b390  shl 0x8,r12
ram:0009b392  movea 0x4,r10,r10
ram:0009b396  addi 0x1,r10,r11
ram:0009b39a  ld.bu 0x0[r11],r17
ram:0009b39e  mov r17,r16
ram:0009b3a0  andi 0xff,r16,r15
ram:0009b3a4  mov r15,r14
ram:0009b3a6  or r12,r14
ram:0009b3a8  mov r14,r13
ram:0009b3aa  zxb r13
ram:0009b3ac  st.b r13,0x8e[r29]
ram:0009b3b0  ld.bu 0x8e[r29],r12
ram:0009b3b4  st.b r12,0x8c[r29]
ram:0009b3b8  ld.bu 0x8e[r29],r10
ram:0009b3bc  movea 0x392c,r29,r17
ram:0009b3c0  mov r10,r11
ram:0009b3c2  add r17,r11
ram:0009b3c4  ld.bu 0x0[r11],r29
ram:0009b3c8  jarl 0x0009d9c2,lp
ram:0009b3cc  mov r10,r6
ram:0009b3ce  mov r29,r7
ram:0009b3d0  jarl 0x0009dad4,lp
ram:0009b3d4  br 0x0009b3e4
ram:0009b3d6  LAB_ram_0009b3d6: mov r29,r6
ram:0009b3d8  mov r10,r16
ram:0009b3da  mov r16,r7
ram:0009b3dc  jarl 0x0008dd66,lp
ram:0009b3e0  mov r10,r11
ram:0009b3e2  mov r11,r28
ram:0009b3e4  LAB_ram_0009b3e4: mov r28,r15
ram:0009b3e6  mov r15,r11
ram:0009b3e8  zxb r11
ram:0009b3ea  LAB_ram_0009b3ea: mov r11,r10
ram:0009b3ec  ld.w 0x8[sp],lp
ram:0009b3f0  ld.w 0x0[sp],r29
ram:0009b3f4  ld.w 0x4[sp],r28
ram:0009b3f8  add 0xc,sp
ram:0009b3fa  jmp [lp]
*/
