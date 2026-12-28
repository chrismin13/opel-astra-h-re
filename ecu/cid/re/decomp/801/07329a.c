// FuBC_OnDataExchangeFailed @ ram:0007329a  (58 bytes)

/* Navigation did not answer: show the plain range popup (0x91) */

void FuBC_OnDataExchangeFailed(int param_1)

{
  uint uVar1;
  
  uVar1 = *(byte *)(param_1 + 0x80a) - 0x80;
  if ((1 < uVar1) && ((uVar1 == 0x21 || (uVar1 == 0x23)))) {
    CFuBase_RequestPopup(param_1,0x91,9,0);
  }
  return;
}


/* ---- disassembly ----
ram:0007329a  add -0x4,sp
ram:0007329c  st.w lp,0x0[sp]
ram:000732a0  mov r6,r11
ram:000732a2  ld.bu 0x80a[r11],r10
ram:000732a6  addi -0x80,r10,r10
ram:000732aa  cmp 0x1,r10
ram:000732ac  bnh 0x000732cc
ram:000732ae  movea 0x21,r0,r18
ram:000732b2  cmp r18,r10
ram:000732b4  be 0x000732be
ram:000732b6  movea 0x23,r0,r18
ram:000732ba  cmp r18,r10
ram:000732bc  bne 0x000732cc
ram:000732be  LAB_ram_000732be: mov r11,r6
ram:000732c0  movea 0x91,r0,r7
ram:000732c4  mov 0x9,r8
ram:000732c6  mov 0x0,r9
ram:000732c8  jarl 0x0008eaf8,lp
ram:000732cc  LAB_ram_000732cc: ld.w 0x0[sp],lp
ram:000732d0  add 0x4,sp
ram:000732d2  jmp [lp]
*/
