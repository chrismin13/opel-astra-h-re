// FUN_ram_000869cc @ ram:000869cc  (48 bytes)

void FUN_ram_000869cc(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d9ddc;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000869cc  add -0x4,sp
ram:000869ce  st.w lp,0x0[sp]
ram:000869d2  mov r6,r10
ram:000869d4  cmp r0,r10
ram:000869d6  be 0x000869f4
ram:000869d8  mov 0xd9ddc,r17
ram:000869de  st.w r17,0x0[r10]
ram:000869e2  st.w r0,0x4[r10]
ram:000869e6  andi 0x1,r7,r16
ram:000869ea  cmp r0,r16
ram:000869ec  be 0x000869f4
ram:000869ee  mov r10,r6
ram:000869f0  jarl 0x000b62e8,lp
ram:000869f4  LAB_ram_000869f4: ld.w 0x0[sp],lp
ram:000869f8  add 0x4,sp
ram:000869fa  jmp [lp]
*/
