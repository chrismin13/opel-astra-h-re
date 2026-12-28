// FUN_ram_00069292 @ ram:00069292  (62 bytes)

void FUN_ram_00069292(void)

{
  uint uVar1;
  
  uVar1 = 2;
  do {
    FUN_ram_00069258(uVar1);
    (&DAT_ram_010004a4)[uVar1 * 8] = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  return;
}


/* ---- disassembly ----
ram:00069292  add -0x8,sp
ram:00069294  st.w lp,0x4[sp]
ram:00069298  st.w r29,0x0[sp]
ram:0006929c  mov 0x2,r29
ram:0006929e  LAB_ram_0006929e: mov r29,r17
ram:000692a0  mov r17,r6
ram:000692a2  jarl 0x00069258,lp
ram:000692a6  mov r29,r15
ram:000692a8  shl 0x3,r15
ram:000692aa  mov r15,r16
ram:000692ac  mov 0x10004a0,r13
ram:000692b2  mov r16,r14
ram:000692b4  add r13,r14
ram:000692b6  st.b r0,0x4[r14]
ram:000692ba  add 0x1,r29
ram:000692bc  zxb r29
ram:000692be  mov r29,r12
ram:000692c0  cmp 0x4,r12
ram:000692c2  bc 0x0006929e
ram:000692c4  ld.w 0x4[sp],lp
ram:000692c8  ld.w 0x0[sp],r29
ram:000692cc  add 0x8,sp
ram:000692ce  jmp [lp]
*/
