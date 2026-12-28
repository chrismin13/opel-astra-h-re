// FUN_ram_0000940a @ ram:0000940a  (54 bytes)

void FUN_ram_0000940a(uint param_1)

{
  FUN_ram_000ac3c4();
  DAT_ram_01002aa4 = DAT_ram_01002aa4 & ~param_1 & 0x11f;
  FUN_ram_000ac3da();
  return;
}


/* ---- disassembly ----
ram:0000940a  add -0x8,sp
ram:0000940c  st.w lp,0x4[sp]
ram:00009410  st.w r29,0x0[sp]
ram:00009414  mov r6,r29
ram:00009416  jarl 0x000ac3c4,lp
ram:0000941a  not r29,r17
ram:0000941c  andi 0x11f,r17,r16
ram:00009420  mov 0x1002aa4,r10
ram:00009426  ld.w 0x0[r10],r15
ram:0000942a  and r16,r15
ram:0000942c  st.w r15,0x0[r10]
ram:00009430  jarl 0x000ac3da,lp
ram:00009434  ld.w 0x4[sp],lp
ram:00009438  ld.w 0x0[sp],r29
ram:0000943c  add 0x8,sp
ram:0000943e  jmp [lp]
*/
