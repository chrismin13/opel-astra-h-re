// FuMain_rebuild_main_page @ ram:000930a4  (56 bytes)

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
ram:000930a4  add -0x4,sp
ram:000930a6  st.w lp,0x0[sp]
ram:000930aa  mov r6,r10
ram:000930ac  movea 0xc5c,r10,r17
ram:000930b0  st.w r17,0x8[r10]
ram:000930b4  ld.bu 0x20a2[r10],r16
ram:000930b8  cmp r0,r16
ram:000930ba  bne 0x000930c0
ram:000930bc  mov 0x1,r11
ram:000930be  br 0x000930ca
ram:000930c0  LAB_ram_000930c0: ld.bu 0x20a2[r10],r15
ram:000930c4  mov r15,r14
ram:000930c6  zxb r14
ram:000930c8  mov r14,r11
ram:000930ca  LAB_ram_000930ca: mov r10,r6
ram:000930cc  mov r11,r13
ram:000930ce  mov r13,r7
ram:000930d0  jarl 0x00093856,lp
ram:000930d4  ld.w 0x0[sp],lp
ram:000930d8  add 0x4,sp
ram:000930da  jmp [lp]
*/
