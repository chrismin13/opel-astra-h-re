// FUN_ram_000364bc @ ram:000364bc  (64 bytes)

void FUN_ram_000364bc(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 10) = 1;
  iVar1 = FUN_ram_000a828c(0x60,param_1 + 10,1);
  if (iVar1 == 0) {
    FUN_ram_0002ed06(DAT_ram_01003f7c,2);
    log_printf("RTC write m_ReceivedGPS failed");
  }
  return;
}


/* ---- disassembly ----
ram:000364bc  add -0x4,sp
ram:000364be  st.w lp,0x0[sp]
ram:000364c2  mov r6,r10
ram:000364c4  mov 0x1,r17
ram:000364c6  st.b r17,0xa[r10]
ram:000364ca  movea 0xa,r10,r7
ram:000364ce  movea 0x60,r0,r6
ram:000364d2  mov 0x1,r8
ram:000364d4  jarl 0x000a828c,lp
ram:000364d8  cmp r0,r10
ram:000364da  bne 0x000364f4
ram:000364dc  movhi 0x100,r0,r6
ram:000364e0  ld.w 0x3f7c[r6],r6
ram:000364e4  mov 0x2,r7
ram:000364e6  jarl 0x0002ed06,lp
ram:000364ea  mov 0xc5d7c,r6
ram:000364f0  jarl 0x0002ed62,lp
ram:000364f4  LAB_ram_000364f4: ld.w 0x0[sp],lp
ram:000364f8  add 0x4,sp
ram:000364fa  jmp [lp]
*/
