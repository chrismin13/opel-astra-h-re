// Gateway_Indicate108 @ ram:0009faee  (90 bytes)

/* Mark 6; a changed engine data bit also marks 0, 7, 8 */

void Gateway_Indicate108(void)

{
  Gateway_MarkFrame(6);
  if (DAT_ram_0108282d != (DAT_ram_010d4b4c & 1)) {
    Gateway_MarkFrame(0);
    Gateway_MarkFrame(8);
    Gateway_MarkFrame(7);
    DAT_ram_0108282d = DAT_ram_010d4b4c & 1;
  }
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009faee  add -0x4,sp
ram:0009faf0  st.w lp,0x0[sp]
ram:0009faf4  mov 0x6,r6
ram:0009faf6  jarl 0x0009e714,lp
ram:0009fafa  movhi 0x108,r0,r17
ram:0009fafe  ld.bu 0x282d[r17],r17
ram:0009fb02  movhi 0x10d,r0,r16
ram:0009fb06  ld.b 0x4b4c[r16],r16
ram:0009fb0a  andi 0x1,r16,r16
ram:0009fb0e  cmp r16,r17
ram:0009fb10  be 0x0009fb38
ram:0009fb12  mov 0x0,r6
ram:0009fb14  jarl 0x0009e714,lp
ram:0009fb18  mov 0x8,r6
ram:0009fb1a  jarl 0x0009e714,lp
ram:0009fb1e  mov 0x7,r6
ram:0009fb20  jarl 0x0009e714,lp
ram:0009fb24  movhi 0x10d,r0,r15
ram:0009fb28  ld.bu 0x4b4c[r15],r15
ram:0009fb2c  andi 0x1,r15,r15
ram:0009fb30  movhi 0x108,r0,r1
ram:0009fb34  st.b r15,0x282d[r1]
ram:0009fb38  LAB_ram_0009fb38: movea 0x100,r0,r6
ram:0009fb3c  jarl 0x00009428,lp
ram:0009fb40  ld.w 0x0[sp],lp
ram:0009fb44  add 0x4,sp
ram:0009fb46  jmp [lp]
*/
