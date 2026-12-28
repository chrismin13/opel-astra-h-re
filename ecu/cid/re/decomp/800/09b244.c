// CSetContrastPage_OnItemSelected @ ram:0009b244  (110 bytes)

/* Back and main page */

undefined1 CSetContrastPage_OnItemSelected(int param_1,char param_2)

{
  undefined1 uVar1;
  
  if (param_2 == '\0') {
    CSetContrastPage_Close(param_1);
    CWodMenu_SetAttribute(*(undefined4 *)(param_1 + 4),0x140);
    menu_set_cursor(*(undefined4 *)(param_1 + 4),3);
    CWodMenu_SetOpenEntry(*(undefined4 *)(param_1 + 4),0);
    uVar1 = 1;
  }
  else if (param_2 == -2) {
    CSetContrastPage_Close(param_1);
    uVar1 = 1;
  }
  else {
    uVar1 = CWodPage_OnItemSelected(param_1,param_2);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0009b244  add -0x8,sp
ram:0009b246  st.w lp,0x4[sp]
ram:0009b24a  st.w r29,0x0[sp]
ram:0009b24e  mov r6,r29
ram:0009b250  mov r7,r10
ram:0009b252  zxb r10
ram:0009b254  mov r10,r17
ram:0009b256  cmp r0,r17
ram:0009b258  bne 0x0009b284
ram:0009b25a  mov r29,r6
ram:0009b25c  jarl 0x0009b360,lp
ram:0009b260  ld.w 0x4[r29],r6
ram:0009b264  movea 0x140,r0,r7
ram:0009b268  jarl 0x0008c4ce,lp
ram:0009b26c  ld.w 0x4[r29],r6
ram:0009b270  mov 0x3,r7
ram:0009b272  jarl 0x0008c4e6,lp
ram:0009b276  ld.w 0x4[r29],r6
ram:0009b27a  mov 0x0,r7
ram:0009b27c  jarl 0x0008c892,lp
ram:0009b280  mov 0x1,r11
ram:0009b282  br 0x0009b2a4
ram:0009b284  LAB_ram_0009b284: mov r10,r16
ram:0009b286  addi -0xfe,r16,r0
ram:0009b28a  bne 0x0009b296
ram:0009b28c  mov r29,r6
ram:0009b28e  jarl 0x0009b360,lp
ram:0009b292  mov 0x1,r11
ram:0009b294  br 0x0009b2a4
ram:0009b296  LAB_ram_0009b296: mov r29,r6
ram:0009b298  mov r10,r15
ram:0009b29a  mov r15,r7
ram:0009b29c  jarl 0x0008d2b8,lp
ram:0009b2a0  mov r10,r11
ram:0009b2a2  zxb r11
ram:0009b2a4  LAB_ram_0009b2a4: mov r11,r10
ram:0009b2a6  ld.w 0x4[sp],lp
ram:0009b2aa  ld.w 0x0[sp],r29
ram:0009b2ae  add 0x8,sp
ram:0009b2b0  jmp [lp]
*/
