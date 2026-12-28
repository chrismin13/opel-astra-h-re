// FUN_ram_00050abc @ ram:00050abc  (54 bytes)

void FUN_ram_00050abc(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_00060b06(param_1,2), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00050abc  add -0xc,sp
ram:00050abe  st.w lp,0x8[sp]
ram:00050ac2  st.w r28,0x4[sp]
ram:00050ac6  st.w r29,0x0[sp]
ram:00050aca  mov r6,r29
ram:00050acc  mov r7,r28
ram:00050ace  cmp r0,r29
ram:00050ad0  be 0x00050ae2
ram:00050ad2  mov 0x2,r7
ram:00050ad4  jarl 0x00060b06,lp
ram:00050ad8  shr 0x1,r28
ram:00050ada  bnc 0x00050ae2
ram:00050adc  mov r29,r6
ram:00050ade  jarl 0x000b62e8,lp
ram:00050ae2  LAB_ram_00050ae2: ld.w 0x4[sp],r28
ram:00050ae6  ld.w 0x0[sp],r29
ram:00050aea  ld.w 0x8[sp],lp
ram:00050aee  add 0xc,sp
ram:00050af0  jmp [lp]
*/
