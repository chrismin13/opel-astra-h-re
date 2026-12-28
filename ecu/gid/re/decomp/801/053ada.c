// FUN_ram_00053ada @ ram:00053ada  (54 bytes)

void FUN_ram_00053ada(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690f8(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00053ada  add -0xc,sp
ram:00053adc  st.w lp,0x8[sp]
ram:00053ae0  st.w r28,0x4[sp]
ram:00053ae4  st.w r29,0x0[sp]
ram:00053ae8  mov r6,r29
ram:00053aea  mov r7,r28
ram:00053aec  cmp r0,r29
ram:00053aee  be 0x00053b00
ram:00053af0  mov 0x0,r7
ram:00053af2  jarl 0x000690f8,lp
ram:00053af6  shr 0x1,r28
ram:00053af8  bnc 0x00053b00
ram:00053afa  mov r29,r6
ram:00053afc  jarl 0x000b62e8,lp
ram:00053b00  LAB_ram_00053b00: ld.w 0x4[sp],r28
ram:00053b04  ld.w 0x0[sp],r29
ram:00053b08  ld.w 0x8[sp],lp
ram:00053b0c  add 0xc,sp
ram:00053b0e  jmp [lp]
*/
