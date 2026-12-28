// CSetContrastPage_OnNumber @ ram:0009b2b2  (100 bytes)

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
ram:0009b2b2  add -0x8,sp
ram:0009b2b4  st.w lp,0x4[sp]
ram:0009b2b8  st.w r29,0x0[sp]
ram:0009b2bc  mov r6,r10
ram:0009b2be  zxb r7
ram:0009b2c0  zxh r9
ram:0009b2c2  mov r7,r17
ram:0009b2c4  cmp 0x6,r17
ram:0009b2c6  bne 0x0009b306
ram:0009b2c8  mov r9,r16
ram:0009b2ca  cmp 0x7,r16
ram:0009b2cc  bc 0x0009b306
ram:0009b2ce  mov r8,r29
ram:0009b2d0  movea 0xe0,r10,r6
ram:0009b2d4  ld.bu 0x4[r29],r15
ram:0009b2d8  mov r15,r14
ram:0009b2da  shl 0x8,r14
ram:0009b2dc  ld.bu 0x5[r29],r13
ram:0009b2e0  mov r13,r12
ram:0009b2e2  or r14,r12
ram:0009b2e4  mov r12,r11
ram:0009b2e6  sxh r11
ram:0009b2e8  mov r11,r10
ram:0009b2ea  mov r10,r7
ram:0009b2ec  jarl 0x0008aee6,lp
ram:0009b2f0  jarl 0x0009cb10,lp
ram:0009b2f4  mov r10,r6
ram:0009b2f6  ld.b 0x5[r29],r17
ram:0009b2fa  mov r17,r16
ram:0009b2fc  mov r16,r7
ram:0009b2fe  jarl 0x0009cc00,lp
ram:0009b302  mov 0x1,r11
ram:0009b304  br 0x0009b308
ram:0009b306  LAB_ram_0009b306: mov 0x0,r11
ram:0009b308  LAB_ram_0009b308: mov r11,r10
ram:0009b30a  ld.w 0x4[sp],lp
ram:0009b30e  ld.w 0x0[sp],r29
ram:0009b312  add 0x8,sp
ram:0009b314  jmp [lp]
*/
