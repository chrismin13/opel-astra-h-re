// FUN_ram_000860c6 @ ram:000860c6  (48 bytes)

void FUN_ram_000860c6(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x14) = &DAT_ram_000d7cfc;
    *(undefined4 *)(param_1 + 4) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000860c6  add -0x4,sp
ram:000860c8  st.w lp,0x0[sp]
ram:000860cc  mov r6,r10
ram:000860ce  cmp r0,r10
ram:000860d0  be 0x000860ee
ram:000860d2  mov 0xd7cfc,r17
ram:000860d8  st.w r17,0x14[r10]
ram:000860dc  st.w r0,0x4[r10]
ram:000860e0  andi 0x1,r7,r16
ram:000860e4  cmp r0,r16
ram:000860e6  be 0x000860ee
ram:000860e8  mov r10,r6
ram:000860ea  jarl 0x000b5428,lp
ram:000860ee  LAB_ram_000860ee: ld.w 0x0[sp],lp
ram:000860f2  add 0x4,sp
ram:000860f4  jmp [lp]
*/
