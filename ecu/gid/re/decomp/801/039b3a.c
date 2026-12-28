// FUN_ram_00039b3a @ ram:00039b3a  (96 bytes)

void FUN_ram_00039b3a(char param_1)

{
  if ((param_1 == '\0') || (DAT_ram_010001f6 != '\0')) {
    if ((param_1 == '\0') && (DAT_ram_010001f6 != '\0')) {
      DAT_ram_010001f6 = param_1;
      FUN_ram_0003a3a2(0xfa,0,0);
    }
  }
  else {
    DAT_ram_010001f6 = param_1;
    FUN_ram_0003a3a2(0xf9,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:00039b3a  add -0x4,sp
ram:00039b3c  st.w lp,0x0[sp]
ram:00039b40  mov r6,r10
ram:00039b42  zxb r10
ram:00039b44  mov r10,r17
ram:00039b46  cmp r0,r17
ram:00039b48  be 0x00039b6c
ram:00039b4a  movhi 0x100,r0,r16
ram:00039b4e  ld.bu 0x1f6[r16],r16
ram:00039b52  cmp r0,r16
ram:00039b54  bne 0x00039b6c
ram:00039b56  movhi 0x100,r0,r1
ram:00039b5a  st.b r10,0x1f6[r1]
ram:00039b5e  movea 0xf9,r0,r6
ram:00039b62  mov 0x0,r7
ram:00039b64  mov 0x0,r8
ram:00039b66  jarl 0x0003a3a2,lp
ram:00039b6a  br 0x00039b92
ram:00039b6c  LAB_ram_00039b6c: mov r10,r15
ram:00039b6e  cmp r0,r15
ram:00039b70  bne 0x00039b92
ram:00039b72  movhi 0x100,r0,r14
ram:00039b76  ld.bu 0x1f6[r14],r14
ram:00039b7a  cmp r0,r14
ram:00039b7c  be 0x00039b92
ram:00039b7e  movhi 0x100,r0,r1
ram:00039b82  st.b r10,0x1f6[r1]
ram:00039b86  movea 0xfa,r0,r6
ram:00039b8a  mov 0x0,r7
ram:00039b8c  mov 0x0,r8
ram:00039b8e  jarl 0x0003a3a2,lp
ram:00039b92  LAB_ram_00039b92: ld.w 0x0[sp],lp
ram:00039b96  add 0x4,sp
ram:00039b98  jmp [lp]
*/
