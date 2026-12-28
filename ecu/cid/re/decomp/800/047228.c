// TempUpdateLcd_dtor @ ram:00047228  (34 bytes)

/* Frees when bit 0 is set */

void TempUpdateLcd_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00047228  add -0x4,sp
ram:0004722a  st.w lp,0x0[sp]
ram:0004722e  mov r6,r10
ram:00047230  cmp r0,r10
ram:00047232  be 0x00047242
ram:00047234  andi 0x1,r7,r17
ram:00047238  cmp r0,r17
ram:0004723a  be 0x00047242
ram:0004723c  mov r10,r6
ram:0004723e  jarl 0x000afd6e,lp
ram:00047242  LAB_ram_00047242: ld.w 0x0[sp],lp
ram:00047246  add 0x4,sp
ram:00047248  jmp [lp]
*/
