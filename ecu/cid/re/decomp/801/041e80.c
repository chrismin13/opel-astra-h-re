// diag2_fill_frame @ ram:00041e80  (78 bytes)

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
ram:00041e80  addi -0x18,sp,sp
ram:00041e84  st.w r7,0xc[sp]
ram:00041e88  st.w r6,0x8[sp]
ram:00041e8c  st.w lp,0x4[sp]
ram:00041e90  ld.w 0x8[sp],r7
ram:00041e94  movea 0x3,sp,r6
ram:00041e98  jarl 0x0001ecf0,lp
ram:00041e9c  br 0x00041eb8
ram:00041e9e  LAB_ram_00041e9e: ld.bu 0x3[sp],r17
ram:00041ea2  mov r17,r11
ram:00041ea4  zxb r11
ram:00041ea6  add 0x1,r17
ram:00041ea8  st.b r17,0x3[sp]
ram:00041eac  ld.w 0x8[sp],r15
ram:00041eb0  mov r11,r16
ram:00041eb2  add r15,r16
ram:00041eb4  st.b r0,0x0[r16]
ram:00041eb8  LAB_ram_00041eb8: ld.bu 0x3[sp],r14
ram:00041ebc  cmp 0x8,r14
ram:00041ebe  bc 0x00041e9e
ram:00041ec0  mov 0x0,r11
ram:00041ec2  mov r11,r10
ram:00041ec4  ld.w 0x4[sp],lp
ram:00041ec8  addi 0x18,sp,sp
ram:00041ecc  jmp [lp]
*/
