// diag_ls_20 @ ram:0001ef50  (54 bytes)

/* LS-CAN service 20 */

undefined4 diag_ls_20(void)

{
  undefined4 uVar1;
  
  if (*(short *)(DAT_ram_01083b1c + 8) == 1) {
    DAT_ram_01083b4d = 0;
    diag_ls_session_end();
    uVar1 = 0x100;
  }
  else {
    uVar1 = 0x212;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0001ef50  add -0x4,sp
ram:0001ef52  st.w lp,0x0[sp]
ram:0001ef56  movhi 0x108,r0,r17
ram:0001ef5a  ld.w 0x3b1c[r17],r17
ram:0001ef5e  ld.hu 0x8[r17],r16
ram:0001ef62  cmp 0x1,r16
ram:0001ef64  be 0x0001ef6c
ram:0001ef66  movea 0x212,r0,r11
ram:0001ef6a  br 0x0001ef7c
ram:0001ef6c  LAB_ram_0001ef6c: movhi 0x108,r0,r1
ram:0001ef70  st.b r0,0x3b4d[r1]
ram:0001ef74  jarl 0x00020076,lp
ram:0001ef78  movea 0x100,r0,r11
ram:0001ef7c  LAB_ram_0001ef7c: mov r11,r10
ram:0001ef7e  ld.w 0x0[sp],lp
ram:0001ef82  add 0x4,sp
ram:0001ef84  jmp [lp]
*/
