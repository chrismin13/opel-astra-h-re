// FUN_ram_0002402c @ ram:0002402c  (60 bytes)

void FUN_ram_0002402c(int param_1)

{
  if (param_1 == 0) {
    FUN_ram_0002f008(DAT_ram_01044e10,4,"MS_CAN BusOff end");
  }
  else {
    FUN_ram_0002f008(DAT_ram_01044e10,4,"LS_CAN BusOff end");
  }
  return;
}


/* ---- disassembly ----
ram:0002402c  add -0x4,sp
ram:0002402e  st.w lp,0x0[sp]
ram:00024032  cmp r0,r6
ram:00024034  bne 0x0002404c
ram:00024036  movhi 0x104,r0,r6
ram:0002403a  ld.w 0x4e10[r6],r6
ram:0002403e  mov 0x4,r7
ram:00024040  mov 0xc21b8,r8
ram:00024046  jarl 0x0002f008,lp
ram:0002404a  br 0x00024060
ram:0002404c  LAB_ram_0002404c: movhi 0x104,r0,r6
ram:00024050  ld.w 0x4e10[r6],r6
ram:00024054  mov 0x4,r7
ram:00024056  mov 0xc21cc,r8
ram:0002405c  jarl 0x0002f008,lp
ram:00024060  LAB_ram_00024060: ld.w 0x0[sp],lp
ram:00024064  add 0x4,sp
ram:00024066  jmp [lp]
*/
