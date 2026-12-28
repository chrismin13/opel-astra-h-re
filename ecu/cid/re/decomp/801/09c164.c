// CSetContrastPage_OnNumber @ ram:0009c164  (100 bytes)

/* Value turned: sets the contrast at once */

undefined4 CSetContrastPage_OnNumber(int param_1,char param_2,int param_3,ushort param_4)

{
  undefined4 uVar1;
  
  if ((param_2 == '\x06') && (6 < param_4)) {
    CWodSpeller_SetValue
              (param_1 + 0xe0,
               (int)CONCAT11(*(undefined1 *)(param_3 + 4),*(undefined1 *)(param_3 + 5)));
    uVar1 = SettingsDB_Instance();
    SettingsDB_ChangeContrast(uVar1,(int)*(char *)(param_3 + 5));
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0009c164  add -0x8,sp
ram:0009c166  st.w lp,0x4[sp]
ram:0009c16a  st.w r29,0x0[sp]
ram:0009c16e  mov r6,r10
ram:0009c170  zxb r7
ram:0009c172  zxh r9
ram:0009c174  mov r7,r17
ram:0009c176  cmp 0x6,r17
ram:0009c178  bne 0x0009c1b8
ram:0009c17a  mov r9,r16
ram:0009c17c  cmp 0x7,r16
ram:0009c17e  bc 0x0009c1b8
ram:0009c180  mov r8,r29
ram:0009c182  movea 0xe0,r10,r6
ram:0009c186  ld.bu 0x4[r29],r15
ram:0009c18a  mov r15,r14
ram:0009c18c  shl 0x8,r14
ram:0009c18e  ld.bu 0x5[r29],r13
ram:0009c192  mov r13,r12
ram:0009c194  or r14,r12
ram:0009c196  mov r12,r11
ram:0009c198  sxh r11
ram:0009c19a  mov r11,r10
ram:0009c19c  mov r10,r7
ram:0009c19e  jarl 0x0008b994,lp
ram:0009c1a2  jarl 0x0009d9c2,lp
ram:0009c1a6  mov r10,r6
ram:0009c1a8  ld.b 0x5[r29],r17
ram:0009c1ac  mov r17,r16
ram:0009c1ae  mov r16,r7
ram:0009c1b0  jarl 0x0009dab2,lp
ram:0009c1b4  mov 0x1,r11
ram:0009c1b6  br 0x0009c1ba
ram:0009c1b8  LAB_ram_0009c1b8: mov 0x0,r11
ram:0009c1ba  LAB_ram_0009c1ba: mov r11,r10
ram:0009c1bc  ld.w 0x4[sp],lp
ram:0009c1c0  ld.w 0x0[sp],r29
ram:0009c1c4  add 0x8,sp
ram:0009c1c6  jmp [lp]
*/
