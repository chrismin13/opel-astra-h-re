// FuMain_rebuild_main_page @ ram:0009487e  (56 bytes)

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
ram:0009487e  add -0x4,sp
ram:00094880  st.w lp,0x0[sp]
ram:00094884  mov r6,r10
ram:00094886  movea 0xc5c,r10,r17
ram:0009488a  st.w r17,0x8[r10]
ram:0009488e  ld.bu 0x2112[r10],r16
ram:00094892  cmp r0,r16
ram:00094894  bne 0x0009489a
ram:00094896  mov 0x1,r11
ram:00094898  br 0x000948a4
ram:0009489a  LAB_ram_0009489a: ld.bu 0x2112[r10],r15
ram:0009489e  mov r15,r14
ram:000948a0  zxb r14
ram:000948a2  mov r14,r11
ram:000948a4  LAB_ram_000948a4: mov r10,r6
ram:000948a6  mov r11,r13
ram:000948a8  mov r13,r7
ram:000948aa  jarl 0x00095030,lp
ram:000948ae  ld.w 0x0[sp],lp
ram:000948b2  add 0x4,sp
ram:000948b4  jmp [lp]
*/
