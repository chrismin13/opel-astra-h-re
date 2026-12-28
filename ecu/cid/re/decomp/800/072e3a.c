// FuBC_OnDataExchangeFailed @ ram:00072e3a  (58 bytes)

/* Navigation did not answer: show the plain range popup (0x91) */

void FuBC_OnDataExchangeFailed(int param_1)

{
  uint uVar1;
  
  uVar1 = *(byte *)(param_1 + 0x6e6) - 0x80;
  if ((1 < uVar1) && ((uVar1 == 0x21 || (uVar1 == 0x23)))) {
    CFuBase_RequestPopup(param_1,0x91,9,0);
  }
  return;
}


/* ---- disassembly ----
ram:00072e3a  add -0x4,sp
ram:00072e3c  st.w lp,0x0[sp]
ram:00072e40  mov r6,r11
ram:00072e42  ld.bu 0x6e6[r11],r10
ram:00072e46  addi -0x80,r10,r10
ram:00072e4a  cmp 0x1,r10
ram:00072e4c  bnh 0x00072e6c
ram:00072e4e  movea 0x21,r0,r18
ram:00072e52  cmp r18,r10
ram:00072e54  be 0x00072e5e
ram:00072e56  movea 0x23,r0,r18
ram:00072e5a  cmp r18,r10
ram:00072e5c  bne 0x00072e6c
ram:00072e5e  LAB_ram_00072e5e: mov r11,r6
ram:00072e60  movea 0x91,r0,r7
ram:00072e64  mov 0x9,r8
ram:00072e66  mov 0x0,r9
ram:00072e68  jarl 0x0008e04a,lp
ram:00072e6c  LAB_ram_00072e6c: ld.w 0x0[sp],lp
ram:00072e70  add 0x4,sp
ram:00072e72  jmp [lp]
*/
