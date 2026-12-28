// diag2_fill_frame @ ram:00041da6  (78 bytes)

/* Fills the rest of an 8-byte frame with 0 */

undefined4 diag2_fill_frame(int param_1)

{
  uint uVar1;
  byte bStack_15;
  
  diag_ls_uudt_fill(&bStack_15,param_1);
  while (bStack_15 < 8) {
    uVar1 = (uint)bStack_15;
    bStack_15 = bStack_15 + 1;
    *(undefined1 *)(uVar1 + param_1) = 0;
  }
  return 0;
}


/* ---- disassembly ----
ram:00041da6  addi -0x18,sp,sp
ram:00041daa  st.w r7,0xc[sp]
ram:00041dae  st.w r6,0x8[sp]
ram:00041db2  st.w lp,0x4[sp]
ram:00041db6  ld.w 0x8[sp],r7
ram:00041dba  movea 0x3,sp,r6
ram:00041dbe  jarl 0x0001ecf0,lp
ram:00041dc2  br 0x00041dde
ram:00041dc4  LAB_ram_00041dc4: ld.bu 0x3[sp],r17
ram:00041dc8  mov r17,r11
ram:00041dca  zxb r11
ram:00041dcc  add 0x1,r17
ram:00041dce  st.b r17,0x3[sp]
ram:00041dd2  ld.w 0x8[sp],r15
ram:00041dd6  mov r11,r16
ram:00041dd8  add r15,r16
ram:00041dda  st.b r0,0x0[r16]
ram:00041dde  LAB_ram_00041dde: ld.bu 0x3[sp],r14
ram:00041de2  cmp 0x8,r14
ram:00041de4  bc 0x00041dc4
ram:00041de6  mov 0x0,r11
ram:00041de8  mov r11,r10
ram:00041dea  ld.w 0x4[sp],lp
ram:00041dee  addi 0x18,sp,sp
ram:00041df2  jmp [lp]
*/
