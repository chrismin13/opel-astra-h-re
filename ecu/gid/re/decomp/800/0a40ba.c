// FUN_ram_000a40ba @ ram:000a40ba  (84 bytes)

void FUN_ram_000a40ba(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_000a4642(param_1);
  if (iVar1 == 2) {
    FUN_ram_000a3fa6(2,DAT_ram_0104502a & 0x1f);
  }
  else if (iVar1 == 6) {
    FUN_ram_000a3fa6(6,DAT_ram_0104502b & 0x1f);
  }
  else {
    FUN_ram_000a4034(iVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000a40ba  add -0x4,sp
ram:000a40bc  st.w lp,0x0[sp]
ram:000a40c0  mov r6,r10
ram:000a40c2  mov r10,r6
ram:000a40c4  jarl 0x000a4642,lp
ram:000a40c8  cmp 0x2,r10
ram:000a40ca  bne 0x000a40e4
ram:000a40cc  mov r10,r6
ram:000a40ce  movhi 0x104,r0,r17
ram:000a40d2  ld.bu 0x502a[r17],r17
ram:000a40d6  andi 0x1f,r17,r17
ram:000a40da  mov r17,r16
ram:000a40dc  mov r16,r7
ram:000a40de  jarl 0x000a3fa6,lp
ram:000a40e2  br 0x000a4106
ram:000a40e4  LAB_ram_000a40e4: cmp 0x6,r10
ram:000a40e6  bne 0x000a4100
ram:000a40e8  mov r10,r6
ram:000a40ea  movhi 0x104,r0,r15
ram:000a40ee  ld.bu 0x502b[r15],r15
ram:000a40f2  andi 0x1f,r15,r15
ram:000a40f6  mov r15,r14
ram:000a40f8  mov r14,r7
ram:000a40fa  jarl 0x000a3fa6,lp
ram:000a40fe  br 0x000a4106
ram:000a4100  LAB_ram_000a4100: mov r10,r6
ram:000a4102  jarl 0x000a4034,lp
ram:000a4106  LAB_ram_000a4106: ld.w 0x0[sp],lp
ram:000a410a  add 0x4,sp
ram:000a410c  jmp [lp]
*/
