// cfg_bc_speed_enabled @ ram:00039dd0  (96 bytes)

/* Always returns 0 in 8.0.1: gates the BC Speed item */

void cfg_bc_speed_enabled(char param_1)

{
  if ((param_1 == '\0') || (DAT_ram_010001f6 != '\0')) {
    if ((param_1 == '\0') && (DAT_ram_010001f6 != '\0')) {
      DAT_ram_010001f6 = param_1;
      FUN_ram_0003a638(0xfa,0,0);
    }
  }
  else {
    DAT_ram_010001f6 = param_1;
    FUN_ram_0003a638(0xf9,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:00039dd0  add -0x4,sp
ram:00039dd2  st.w lp,0x0[sp]
ram:00039dd6  mov r6,r10
ram:00039dd8  zxb r10
ram:00039dda  mov r10,r17
ram:00039ddc  cmp r0,r17
ram:00039dde  be 0x00039e02
ram:00039de0  movhi 0x100,r0,r16
ram:00039de4  ld.bu 0x1f6[r16],r16
ram:00039de8  cmp r0,r16
ram:00039dea  bne 0x00039e02
ram:00039dec  movhi 0x100,r0,r1
ram:00039df0  st.b r10,0x1f6[r1]
ram:00039df4  movea 0xf9,r0,r6
ram:00039df8  mov 0x0,r7
ram:00039dfa  mov 0x0,r8
ram:00039dfc  jarl 0x0003a638,lp
ram:00039e00  br 0x00039e28
ram:00039e02  LAB_ram_00039e02: mov r10,r15
ram:00039e04  cmp r0,r15
ram:00039e06  bne 0x00039e28
ram:00039e08  movhi 0x100,r0,r14
ram:00039e0c  ld.bu 0x1f6[r14],r14
ram:00039e10  cmp r0,r14
ram:00039e12  be 0x00039e28
ram:00039e14  movhi 0x100,r0,r1
ram:00039e18  st.b r10,0x1f6[r1]
ram:00039e1c  movea 0xfa,r0,r6
ram:00039e20  mov 0x0,r7
ram:00039e22  mov 0x0,r8
ram:00039e24  jarl 0x0003a638,lp
ram:00039e28  LAB_ram_00039e28: ld.w 0x0[sp],lp
ram:00039e2c  add 0x4,sp
ram:00039e2e  jmp [lp]
*/
