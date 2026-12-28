// CSetUnitsPage_OnItemSelected @ ram:00099bbe  (186 bytes)

/* 6 Europe SI, 7 Japan, 8 Great Britain, 9 USA */

undefined1 CSetUnitsPage_OnItemSelected(int param_1,byte param_2)

{
  undefined1 uVar1;
  
  if (param_2 == 0) {
    CSetUnitsPage_Close(param_1);
    CWodMenu_SetAttribute(*(undefined4 *)(param_1 + 4),0x140);
    menu_set_cursor(*(undefined4 *)(param_1 + 4),3);
    CWodMenu_SetOpenEntry(*(undefined4 *)(param_1 + 4),0);
    uVar1 = 1;
  }
  else if (param_2 == 0xfe) {
    CSetUnitsPage_Close(param_1);
    uVar1 = 1;
  }
  else {
    if (5 < param_2) {
      if (param_2 == 6) {
        CSetUnitsPage_Choose(param_1,0);
        return 1;
      }
      if (param_2 < 8) {
        CSetUnitsPage_Choose(param_1,1);
        return 1;
      }
      if (param_2 == 8) {
        CSetUnitsPage_Choose(param_1,2);
        return 1;
      }
      if (param_2 == 9) {
        CSetUnitsPage_Choose(param_1,3);
        return 1;
      }
    }
    uVar1 = CWodPage_OnItemSelected(param_1,param_2);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00099bbe  add -0xc,sp
ram:00099bc0  st.w lp,0x8[sp]
ram:00099bc4  st.w r28,0x4[sp]
ram:00099bc8  st.w r29,0x0[sp]
ram:00099bcc  mov r6,r29
ram:00099bce  mov r7,r10
ram:00099bd0  zxb r10
ram:00099bd2  mov 0x1,r28
ram:00099bd4  mov r10,r17
ram:00099bd6  cmp r0,r17
ram:00099bd8  bne 0x00099c04
ram:00099bda  mov r29,r6
ram:00099bdc  jarl 0x00099c9c,lp
ram:00099be0  ld.w 0x4[r29],r6
ram:00099be4  movea 0x140,r0,r7
ram:00099be8  jarl 0x0008c4ce,lp
ram:00099bec  ld.w 0x4[r29],r6
ram:00099bf0  mov 0x3,r7
ram:00099bf2  jarl 0x0008c4e6,lp
ram:00099bf6  ld.w 0x4[r29],r6
ram:00099bfa  mov 0x0,r7
ram:00099bfc  jarl 0x0008c892,lp
ram:00099c00  mov 0x1,r11
ram:00099c02  br 0x00099c66
ram:00099c04  LAB_ram_00099c04: mov r10,r16
ram:00099c06  addi -0xfe,r16,r0
ram:00099c0a  bne 0x00099c16
ram:00099c0c  mov r29,r6
ram:00099c0e  jarl 0x00099c9c,lp
ram:00099c12  mov 0x1,r11
ram:00099c14  br 0x00099c66
ram:00099c16  LAB_ram_00099c16: mov r10,r11
ram:00099c18  cmp 0x6,r11
ram:00099c1a  bc 0x00099c52
ram:00099c1c  be 0x00099c2a
ram:00099c1e  cmp 0x8,r11
ram:00099c20  bc 0x00099c34
ram:00099c22  be 0x00099c3e
ram:00099c24  cmp 0x9,r11
ram:00099c26  be 0x00099c48
ram:00099c28  br 0x00099c52
ram:00099c2a  LAB_ram_00099c2a: mov r29,r6
ram:00099c2c  mov 0x0,r7
ram:00099c2e  jarl 0x000999f6,lp
ram:00099c32  br 0x00099c60
ram:00099c34  LAB_ram_00099c34: mov r29,r6
ram:00099c36  mov 0x1,r7
ram:00099c38  jarl 0x000999f6,lp
ram:00099c3c  br 0x00099c60
ram:00099c3e  LAB_ram_00099c3e: mov r29,r6
ram:00099c40  mov 0x2,r7
ram:00099c42  jarl 0x000999f6,lp
ram:00099c46  br 0x00099c60
ram:00099c48  LAB_ram_00099c48: mov r29,r6
ram:00099c4a  mov 0x3,r7
ram:00099c4c  jarl 0x000999f6,lp
ram:00099c50  br 0x00099c60
ram:00099c52  LAB_ram_00099c52: mov r29,r6
ram:00099c54  mov r10,r15
ram:00099c56  mov r15,r7
ram:00099c58  jarl 0x0008d2b8,lp
ram:00099c5c  mov r10,r11
ram:00099c5e  mov r11,r28
ram:00099c60  LAB_ram_00099c60: mov r28,r14
ram:00099c62  mov r14,r11
ram:00099c64  zxb r11
ram:00099c66  LAB_ram_00099c66: mov r11,r10
ram:00099c68  ld.w 0x8[sp],lp
ram:00099c6c  ld.w 0x0[sp],r29
ram:00099c70  ld.w 0x4[sp],r28
ram:00099c74  add 0xc,sp
ram:00099c76  jmp [lp]
*/
