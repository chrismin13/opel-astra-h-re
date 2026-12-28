// FUN_ram_00050016 @ ram:00050016  (50 bytes)

int FUN_ram_00050016(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0xcc), param_1 != 0)) {
    FUN_ram_00060bea(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00050016  add -0x8,sp
ram:00050018  st.w lp,0x4[sp]
ram:0005001c  st.w r29,0x0[sp]
ram:00050020  mov r6,r29
ram:00050022  cmp r0,r29
ram:00050024  bne 0x00050034
ram:00050026  movea 0xcc,r0,r6
ram:0005002a  jarl 0x000b6166,lp
ram:0005002e  mov r10,r29
ram:00050030  cmp r0,r29
ram:00050032  be 0x0005003a
ram:00050034  LAB_ram_00050034: mov r29,r6
ram:00050036  jarl 0x00060bea,lp
ram:0005003a  LAB_ram_0005003a: mov r29,r10
ram:0005003c  ld.w 0x0[sp],r29
ram:00050040  ld.w 0x4[sp],lp
ram:00050044  add 0x8,sp
ram:00050046  jmp [lp]
*/
