// scan_hex_digit @ ram:000b6b4c  (86 bytes)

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
ram:000b6b4c  add -0x8,sp
ram:000b6b4e  st.w lp,0x4[sp]
ram:000b6b52  st.w r28,0x0[sp]
ram:000b6b56  mov sp,r28
ram:000b6b58  addi -0x30,r6,r0
ram:000b6b5c  setfge r12
ram:000b6b60  addi -0x39,r6,r0
ram:000b6b64  setfle r11
ram:000b6b68  xor r12,r11
ram:000b6b6a  bne 0x000b6b72
ram:000b6b6c  movea 0x30,r0,r7
ram:000b6b70  br 0x000b6b92
ram:000b6b72  LAB_ram_000b6b72: ori 0x20,r6,r6
ram:000b6b76  movea 0xff,r0,r10
ram:000b6b7a  addi -0x61,r6,r0
ram:000b6b7e  setfge r9
ram:000b6b82  addi -0x66,r6,r0
ram:000b6b86  setfle r8
ram:000b6b8a  xor r9,r8
ram:000b6b8c  bne 0x000b6b96
ram:000b6b8e  movea 0x57,r0,r7
ram:000b6b92  LAB_ram_000b6b92: mov r6,r10
ram:000b6b94  sub r7,r10
ram:000b6b96  LAB_ram_000b6b96: ld.w 0x4[sp],lp
ram:000b6b9a  ld.w 0x0[sp],r28
ram:000b6b9e  add 0x8,sp
ram:000b6ba0  jmp [lp]
*/
