// FUN_ram_000a6530 @ ram:000a6530  (160 bytes)

void FUN_ram_000a6530(void)

{
  int iVar1;
  
  if (DAT_ram_01002565 == '\x03') {
    DAT_ram_01002565 = '\x02';
  }
  else if (DAT_ram_01002565 == '\x02') {
    DAT_ram_01002565 = '\x01';
    DAT_ram_010457dc = DAT_ram_010457dc & 0xf7;
  }
  else if (DAT_ram_01002565 == '\x01') {
    DAT_ram_01002565 = '\0';
    iVar1 = FUN_ram_0003a3a2(0x3c,0,0);
    if (iVar1 == 0) {
      FUN_ram_0002ea64(DAT_ram_010421e0,1);
      log_printf(
                "power_manager (disGeneralStatusConfirmation): CS_PostMessage(MSG_PM_INTERNAL_RESET) failed\n"
                );
    }
  }
  else {
    DAT_ram_010457dc = DAT_ram_010457dc & 0xf7;
  }
  return;
}


/* ---- disassembly ----
ram:000a6530  add -0x4,sp
ram:000a6532  st.w lp,0x0[sp]
ram:000a6536  movhi 0x100,r0,r17
ram:000a653a  ld.bu 0x2565[r17],r17
ram:000a653e  cmp 0x3,r17
ram:000a6540  bne 0x000a6554
ram:000a6542  mov 0x1002565,r10
ram:000a6548  ld.bu 0x0[r10],r16
ram:000a654c  add -0x1,r16
ram:000a654e  st.b r16,0x0[r10]
ram:000a6552  br 0x000a65c8
ram:000a6554  LAB_ram_000a6554: movhi 0x100,r0,r15
ram:000a6558  ld.bu 0x2565[r15],r15
ram:000a655c  cmp 0x2,r15
ram:000a655e  bne 0x000a657a
ram:000a6560  mov 0x1002565,r10
ram:000a6566  ld.bu 0x0[r10],r14
ram:000a656a  add -0x1,r14
ram:000a656c  st.b r14,0x0[r10]
ram:000a6570  movhi 0x104,r0,r1
ram:000a6574  clr1 0x3,0x57dc[r1]
ram:000a6578  br 0x000a65c8
ram:000a657a  LAB_ram_000a657a: movhi 0x100,r0,r13
ram:000a657e  ld.bu 0x2565[r13],r13
ram:000a6582  cmp 0x1,r13
ram:000a6584  bne 0x000a65c0
ram:000a6586  mov 0x1002565,r10
ram:000a658c  ld.bu 0x0[r10],r12
ram:000a6590  add -0x1,r12
ram:000a6592  st.b r12,0x0[r10]
ram:000a6596  movea 0x3c,r0,r6
ram:000a659a  mov 0x0,r7
ram:000a659c  mov 0x0,r8
ram:000a659e  jarl 0x0003a3a2,lp
ram:000a65a2  cmp r0,r10
ram:000a65a4  bne 0x000a65c8
ram:000a65a6  movhi 0x104,r0,r6
ram:000a65aa  ld.w 0x21e0[r6],r6
ram:000a65ae  mov 0x1,r7
ram:000a65b0  jarl 0x0002ea64,lp
ram:000a65b4  mov 0xf1344,r6
ram:000a65ba  jarl 0x0002eac0,lp
ram:000a65be  br 0x000a65c8
ram:000a65c0  LAB_ram_000a65c0: movhi 0x104,r0,r1
ram:000a65c4  clr1 0x3,0x57dc[r1]
ram:000a65c8  LAB_ram_000a65c8: ld.w 0x0[sp],lp
ram:000a65cc  add 0x4,sp
ram:000a65ce  jmp [lp]
*/
