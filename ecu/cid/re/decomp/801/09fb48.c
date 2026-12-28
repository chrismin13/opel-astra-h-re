// Gateway_Indicate145 @ ram:0009fb48  (82 bytes)

/* Mark 7; a changed gate bit also marks 1 */

void Gateway_Indicate145(void)

{
  Gateway_MarkFrame(7);
  if ((uint)DAT_ram_0108282e != -(((int)(char)DAT_ram_010d4b34 << 0x18) >> 0x1f)) {
    Gateway_MarkFrame(1);
    DAT_ram_0108282e = DAT_ram_010d4b34 >> 7;
  }
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009fb48  add -0x4,sp
ram:0009fb4a  st.w lp,0x0[sp]
ram:0009fb4e  mov 0x7,r6
ram:0009fb50  jarl 0x0009e714,lp
ram:0009fb54  movhi 0x108,r0,r17
ram:0009fb58  ld.bu 0x282e[r17],r17
ram:0009fb5c  movhi 0x10d,r0,r16
ram:0009fb60  ld.b 0x4b34[r16],r16
ram:0009fb64  shl 0x18,r16
ram:0009fb66  shr 0x1f,r16
ram:0009fb68  cmp r16,r17
ram:0009fb6a  be 0x0009fb8a
ram:0009fb6c  mov 0x1,r6
ram:0009fb6e  jarl 0x0009e714,lp
ram:0009fb72  movhi 0x10d,r0,r15
ram:0009fb76  ld.bu 0x4b34[r15],r15
ram:0009fb7a  mov r15,r14
ram:0009fb7c  shl 0x18,r14
ram:0009fb7e  shr 0x1f,r14
ram:0009fb80  mov r14,r15
ram:0009fb82  movhi 0x108,r0,r1
ram:0009fb86  st.b r15,0x282e[r1]
ram:0009fb8a  LAB_ram_0009fb8a: movea 0x100,r0,r6
ram:0009fb8e  jarl 0x00009428,lp
ram:0009fb92  ld.w 0x0[sp],lp
ram:0009fb96  add 0x4,sp
ram:0009fb98  jmp [lp]
*/
