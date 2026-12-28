// FUN_ram_000846cc @ ram:000846cc  (48 bytes)

void FUN_ram_000846cc(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x1c) = &DAT_ram_000d70d0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000846cc  add -0x4,sp
ram:000846ce  st.w lp,0x0[sp]
ram:000846d2  mov r6,r10
ram:000846d4  cmp r0,r10
ram:000846d6  be 0x000846f4
ram:000846d8  mov 0xd70d0,r17
ram:000846de  st.w r17,0x1c[r10]
ram:000846e2  st.w r0,0x20[r10]
ram:000846e6  andi 0x1,r7,r16
ram:000846ea  cmp r0,r16
ram:000846ec  be 0x000846f4
ram:000846ee  mov r10,r6
ram:000846f0  jarl 0x000b5428,lp
ram:000846f4  LAB_ram_000846f4: ld.w 0x0[sp],lp
ram:000846f8  add 0x4,sp
ram:000846fa  jmp [lp]
*/
