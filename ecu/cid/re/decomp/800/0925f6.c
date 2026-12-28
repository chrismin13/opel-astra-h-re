// FuMain_rebuild_main_page @ ram:000925f6  (56 bytes)

/* Back to the one-page menu with the last tab */

void FuMain_rebuild_main_page(int param_1)

{
  undefined1 uVar1;
  
  *(int *)(param_1 + 8) = param_1 + 0xc5c;
  if (*(char *)(param_1 + 0x20a2) == '\0') {
    uVar1 = 1;
  }
  else {
    uVar1 = *(undefined1 *)(param_1 + 0x20a2);
  }
  FuMain_select_tab(param_1,uVar1);
  return;
}


/* ---- disassembly ----
ram:000925f6  add -0x4,sp
ram:000925f8  st.w lp,0x0[sp]
ram:000925fc  mov r6,r10
ram:000925fe  movea 0xc5c,r10,r17
ram:00092602  st.w r17,0x8[r10]
ram:00092606  ld.bu 0x20a2[r10],r16
ram:0009260a  cmp r0,r16
ram:0009260c  bne 0x00092612
ram:0009260e  mov 0x1,r11
ram:00092610  br 0x0009261c
ram:00092612  LAB_ram_00092612: ld.bu 0x20a2[r10],r15
ram:00092616  mov r15,r14
ram:00092618  zxb r14
ram:0009261a  mov r14,r11
ram:0009261c  LAB_ram_0009261c: mov r10,r6
ram:0009261e  mov r11,r13
ram:00092620  mov r13,r7
ram:00092622  jarl 0x00092da8,lp
ram:00092626  ld.w 0x0[sp],lp
ram:0009262a  add 0x4,sp
ram:0009262c  jmp [lp]
*/
