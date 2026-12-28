// FUN_ram_0006f7cc @ ram:0006f7cc  (78 bytes)

void FUN_ram_0006f7cc(void)

{
  ushort uVar1;
  
  uVar1 = 0;
  do {
    FUN_ram_0006e90c(&DAT_ram_01029ef4 + (short)uVar1 * 0x14);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0xb);
  DAT_ram_01029ef3 = 0;
  DAT_ram_01029ef2 = 0;
  FUN_ram_0006f724();
  return;
}


/* ---- disassembly ----
ram:0006f7cc  add -0x8,sp
ram:0006f7ce  st.w lp,0x4[sp]
ram:0006f7d2  st.w r29,0x0[sp]
ram:0006f7d6  mov 0x0,r29
ram:0006f7d8  LAB_ram_0006f7d8: mov r29,r17
ram:0006f7da  sxh r17
ram:0006f7dc  mulhi 0x14,r17,r16
ram:0006f7e0  mov 0x1029ef4,r14
ram:0006f7e6  mov r16,r15
ram:0006f7e8  add r14,r15
ram:0006f7ea  mov r15,r6
ram:0006f7ec  jarl 0x0006e90c,lp
ram:0006f7f0  add 0x1,r29
ram:0006f7f2  zxh r29
ram:0006f7f4  mov r29,r13
ram:0006f7f6  cmp 0xb,r13
ram:0006f7f8  bc 0x0006f7d8
ram:0006f7fa  movhi 0x103,r0,r1
ram:0006f7fe  st.b r0,-0x610d[r1]
ram:0006f802  movhi 0x103,r0,r1
ram:0006f806  st.b r0,-0x610e[r1]
ram:0006f80a  jarl 0x0006f724,lp
ram:0006f80e  ld.w 0x4[sp],lp
ram:0006f812  ld.w 0x0[sp],r29
ram:0006f816  add 0x8,sp
ram:0006f818  jmp [lp]
*/
