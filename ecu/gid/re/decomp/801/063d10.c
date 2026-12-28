// FUN_ram_00063d10 @ ram:00063d10  (50 bytes)

int FUN_ram_00063d10(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0xd4), param_1 != 0)) {
    FUN_ram_00063ccc(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00063d10  add -0x8,sp
ram:00063d12  st.w lp,0x4[sp]
ram:00063d16  st.w r29,0x0[sp]
ram:00063d1a  mov r6,r29
ram:00063d1c  cmp r0,r29
ram:00063d1e  bne 0x00063d2e
ram:00063d20  movea 0xd4,r0,r6
ram:00063d24  jarl 0x000b6166,lp
ram:00063d28  mov r10,r29
ram:00063d2a  cmp r0,r29
ram:00063d2c  be 0x00063d34
ram:00063d2e  LAB_ram_00063d2e: mov r29,r6
ram:00063d30  jarl 0x00063ccc,lp
ram:00063d34  LAB_ram_00063d34: mov r29,r10
ram:00063d36  ld.w 0x0[sp],r29
ram:00063d3a  ld.w 0x4[sp],lp
ram:00063d3e  add 0x8,sp
ram:00063d40  jmp [lp]
*/
