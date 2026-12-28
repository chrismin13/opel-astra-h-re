// CSetUnitsPage_OnItemSelected @ ram:0009aa70  (186 bytes)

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
ram:0009aa70  add -0xc,sp
ram:0009aa72  st.w lp,0x8[sp]
ram:0009aa76  st.w r28,0x4[sp]
ram:0009aa7a  st.w r29,0x0[sp]
ram:0009aa7e  mov r6,r29
ram:0009aa80  mov r7,r10
ram:0009aa82  zxb r10
ram:0009aa84  mov 0x1,r28
ram:0009aa86  mov r10,r17
ram:0009aa88  cmp r0,r17
ram:0009aa8a  bne 0x0009aab6
ram:0009aa8c  mov r29,r6
ram:0009aa8e  jarl 0x0009ab4e,lp
ram:0009aa92  ld.w 0x4[r29],r6
ram:0009aa96  movea 0x140,r0,r7
ram:0009aa9a  jarl 0x0008cf7c,lp
ram:0009aa9e  ld.w 0x4[r29],r6
ram:0009aaa2  mov 0x3,r7
ram:0009aaa4  jarl 0x0008cf94,lp
ram:0009aaa8  ld.w 0x4[r29],r6
ram:0009aaac  mov 0x0,r7
ram:0009aaae  jarl 0x0008d340,lp
ram:0009aab2  mov 0x1,r11
ram:0009aab4  br 0x0009ab18
ram:0009aab6  LAB_ram_0009aab6: mov r10,r16
ram:0009aab8  addi -0xfe,r16,r0
ram:0009aabc  bne 0x0009aac8
ram:0009aabe  mov r29,r6
ram:0009aac0  jarl 0x0009ab4e,lp
ram:0009aac4  mov 0x1,r11
ram:0009aac6  br 0x0009ab18
ram:0009aac8  LAB_ram_0009aac8: mov r10,r11
ram:0009aaca  cmp 0x6,r11
ram:0009aacc  bc 0x0009ab04
ram:0009aace  be 0x0009aadc
ram:0009aad0  cmp 0x8,r11
ram:0009aad2  bc 0x0009aae6
ram:0009aad4  be 0x0009aaf0
ram:0009aad6  cmp 0x9,r11
ram:0009aad8  be 0x0009aafa
ram:0009aada  br 0x0009ab04
ram:0009aadc  LAB_ram_0009aadc: mov r29,r6
ram:0009aade  mov 0x0,r7
ram:0009aae0  jarl 0x0009a8a8,lp
ram:0009aae4  br 0x0009ab12
ram:0009aae6  LAB_ram_0009aae6: mov r29,r6
ram:0009aae8  mov 0x1,r7
ram:0009aaea  jarl 0x0009a8a8,lp
ram:0009aaee  br 0x0009ab12
ram:0009aaf0  LAB_ram_0009aaf0: mov r29,r6
ram:0009aaf2  mov 0x2,r7
ram:0009aaf4  jarl 0x0009a8a8,lp
ram:0009aaf8  br 0x0009ab12
ram:0009aafa  LAB_ram_0009aafa: mov r29,r6
ram:0009aafc  mov 0x3,r7
ram:0009aafe  jarl 0x0009a8a8,lp
ram:0009ab02  br 0x0009ab12
ram:0009ab04  LAB_ram_0009ab04: mov r29,r6
ram:0009ab06  mov r10,r15
ram:0009ab08  mov r15,r7
ram:0009ab0a  jarl 0x0008dd66,lp
ram:0009ab0e  mov r10,r11
ram:0009ab10  mov r11,r28
ram:0009ab12  LAB_ram_0009ab12: mov r28,r14
ram:0009ab14  mov r14,r11
ram:0009ab16  zxb r11
ram:0009ab18  LAB_ram_0009ab18: mov r11,r10
ram:0009ab1a  ld.w 0x8[sp],lp
ram:0009ab1e  ld.w 0x0[sp],r29
ram:0009ab22  ld.w 0x4[sp],r28
ram:0009ab26  add 0xc,sp
ram:0009ab28  jmp [lp]
*/
