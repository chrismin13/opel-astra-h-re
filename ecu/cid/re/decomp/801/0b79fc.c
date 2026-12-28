// scan_hex_digit @ ram:000b79fc  (86 bytes)

/* Digit value or FF */

int scan_hex_digit(uint param_1)

{
  int iVar1;
  
  if ((int)param_1 < 0x3a == 0x2f < (int)param_1) {
    iVar1 = 0x30;
  }
  else {
    param_1 = param_1 | 0x20;
    if ((int)param_1 < 0x67 != 0x60 < (int)param_1) {
      return 0xff;
    }
    iVar1 = 0x57;
  }
  return param_1 - iVar1;
}


/* ---- disassembly ----
ram:000b79fc  add -0x8,sp
ram:000b79fe  st.w lp,0x4[sp]
ram:000b7a02  st.w r28,0x0[sp]
ram:000b7a06  mov sp,r28
ram:000b7a08  addi -0x30,r6,r0
ram:000b7a0c  setfge r12
ram:000b7a10  addi -0x39,r6,r0
ram:000b7a14  setfle r11
ram:000b7a18  xor r12,r11
ram:000b7a1a  bne 0x000b7a22
ram:000b7a1c  movea 0x30,r0,r7
ram:000b7a20  br 0x000b7a42
ram:000b7a22  LAB_ram_000b7a22: ori 0x20,r6,r6
ram:000b7a26  movea 0xff,r0,r10
ram:000b7a2a  addi -0x61,r6,r0
ram:000b7a2e  setfge r9
ram:000b7a32  addi -0x66,r6,r0
ram:000b7a36  setfle r8
ram:000b7a3a  xor r9,r8
ram:000b7a3c  bne 0x000b7a46
ram:000b7a3e  movea 0x57,r0,r7
ram:000b7a42  LAB_ram_000b7a42: mov r6,r10
ram:000b7a44  sub r7,r10
ram:000b7a46  LAB_ram_000b7a46: ld.w 0x4[sp],lp
ram:000b7a4a  ld.w 0x0[sp],r28
ram:000b7a4e  add 0x8,sp
ram:000b7a50  jmp [lp]
*/
