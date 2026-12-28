// FUN_ram_000844bc @ ram:000844bc  (48 bytes)

void FUN_ram_000844bc(int param_1,uint param_2)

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
ram:000844bc  add -0x4,sp
ram:000844be  st.w lp,0x0[sp]
ram:000844c2  mov r6,r10
ram:000844c4  cmp r0,r10
ram:000844c6  be 0x000844e4
ram:000844c8  mov 0xd70d0,r17
ram:000844ce  st.w r17,0x1c[r10]
ram:000844d2  st.w r0,0x20[r10]
ram:000844d6  andi 0x1,r7,r16
ram:000844da  cmp r0,r16
ram:000844dc  be 0x000844e4
ram:000844de  mov r10,r6
ram:000844e0  jarl 0x000b5428,lp
ram:000844e4  LAB_ram_000844e4: ld.w 0x0[sp],lp
ram:000844e8  add 0x4,sp
ram:000844ea  jmp [lp]
*/
