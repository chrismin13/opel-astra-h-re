// FuMain_rebuild_main_page @ ram:00093eb8  (56 bytes)

/* Restores the last tab */

void FuMain_rebuild_main_page(int param_1)

{
  undefined1 uVar1;
  
  *(int *)(param_1 + 8) = param_1 + 0xc5c;
  if (*(char *)(param_1 + 0x2112) == '\0') {
    uVar1 = 1;
  }
  else {
    uVar1 = *(undefined1 *)(param_1 + 0x2112);
  }
  FuMain_select_tab(param_1,uVar1);
  return;
}


/* ---- disassembly ----
ram:00093eb8  add -0x4,sp
ram:00093eba  st.w lp,0x0[sp]
ram:00093ebe  mov r6,r10
ram:00093ec0  movea 0xc5c,r10,r17
ram:00093ec4  st.w r17,0x8[r10]
ram:00093ec8  ld.bu 0x2112[r10],r16
ram:00093ecc  cmp r0,r16
ram:00093ece  bne 0x00093ed4
ram:00093ed0  mov 0x1,r11
ram:00093ed2  br 0x00093ede
ram:00093ed4  LAB_ram_00093ed4: ld.bu 0x2112[r10],r15
ram:00093ed8  mov r15,r14
ram:00093eda  zxb r14
ram:00093edc  mov r14,r11
ram:00093ede  LAB_ram_00093ede: mov r10,r6
ram:00093ee0  mov r11,r13
ram:00093ee2  mov r13,r7
ram:00093ee4  jarl 0x0009466a,lp
ram:00093ee8  ld.w 0x0[sp],lp
ram:00093eec  add 0x4,sp
ram:00093eee  jmp [lp]
*/
