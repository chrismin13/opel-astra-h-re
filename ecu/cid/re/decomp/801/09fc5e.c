// Gateway_Indicate11a @ ram:0009fc5e  (82 bytes)

/* Mark 3; a changed gate bit also marks 6; inferred: read in the code, not tried in the emulator */

void Gateway_Indicate11a(void)

{
  Gateway_MarkFrame(3);
  if ((uint)DAT_ram_0108282f != -(((int)(char)DAT_ram_010d4b3e << 0x18) >> 0x1f)) {
    Gateway_MarkFrame(6);
    DAT_ram_0108282f = DAT_ram_010d4b3e >> 7;
  }
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009fc5e  add -0x4,sp
ram:0009fc60  st.w lp,0x0[sp]
ram:0009fc64  mov 0x3,r6
ram:0009fc66  jarl 0x0009e714,lp
ram:0009fc6a  movhi 0x108,r0,r17
ram:0009fc6e  ld.bu 0x282f[r17],r17
ram:0009fc72  movhi 0x10d,r0,r16
ram:0009fc76  ld.b 0x4b3e[r16],r16
ram:0009fc7a  shl 0x18,r16
ram:0009fc7c  shr 0x1f,r16
ram:0009fc7e  cmp r16,r17
ram:0009fc80  be 0x0009fca0
ram:0009fc82  mov 0x6,r6
ram:0009fc84  jarl 0x0009e714,lp
ram:0009fc88  movhi 0x10d,r0,r15
ram:0009fc8c  ld.bu 0x4b3e[r15],r15
ram:0009fc90  mov r15,r14
ram:0009fc92  shl 0x18,r14
ram:0009fc94  shr 0x1f,r14
ram:0009fc96  mov r14,r15
ram:0009fc98  movhi 0x108,r0,r1
ram:0009fc9c  st.b r15,0x282f[r1]
ram:0009fca0  LAB_ram_0009fca0: movea 0x100,r0,r6
ram:0009fca4  jarl 0x00009428,lp
ram:0009fca8  ld.w 0x0[sp],lp
ram:0009fcac  add 0x4,sp
ram:0009fcae  jmp [lp]
*/
