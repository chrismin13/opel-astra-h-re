// Gateway_Indicate108 @ ram:0009ec3c  (90 bytes)

/* Mark 6; a changed engine data bit also marks 0, 7, 8 */

void Gateway_Indicate108(void)

{
  Gateway_MarkFrame(6);
  if (DAT_ram_0108282d != (DAT_ram_010d4224 & 1)) {
    Gateway_MarkFrame(0);
    Gateway_MarkFrame(8);
    Gateway_MarkFrame(7);
    DAT_ram_0108282d = DAT_ram_010d4224 & 1;
  }
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009ec3c  add -0x4,sp
ram:0009ec3e  st.w lp,0x0[sp]
ram:0009ec42  mov 0x6,r6
ram:0009ec44  jarl 0x0009d862,lp
ram:0009ec48  movhi 0x108,r0,r17
ram:0009ec4c  ld.bu 0x282d[r17],r17
ram:0009ec50  movhi 0x10d,r0,r16
ram:0009ec54  ld.b 0x4224[r16],r16
ram:0009ec58  andi 0x1,r16,r16
ram:0009ec5c  cmp r16,r17
ram:0009ec5e  be 0x0009ec86
ram:0009ec60  mov 0x0,r6
ram:0009ec62  jarl 0x0009d862,lp
ram:0009ec66  mov 0x8,r6
ram:0009ec68  jarl 0x0009d862,lp
ram:0009ec6c  mov 0x7,r6
ram:0009ec6e  jarl 0x0009d862,lp
ram:0009ec72  movhi 0x10d,r0,r15
ram:0009ec76  ld.bu 0x4224[r15],r15
ram:0009ec7a  andi 0x1,r15,r15
ram:0009ec7e  movhi 0x108,r0,r1
ram:0009ec82  st.b r15,0x282d[r1]
ram:0009ec86  LAB_ram_0009ec86: movea 0x100,r0,r6
ram:0009ec8a  jarl 0x00009428,lp
ram:0009ec8e  ld.w 0x0[sp],lp
ram:0009ec92  add 0x4,sp
ram:0009ec94  jmp [lp]
*/
