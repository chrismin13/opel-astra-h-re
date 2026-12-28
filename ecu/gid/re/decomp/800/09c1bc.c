// FUN_ram_0009c1bc @ ram:0009c1bc  (48 bytes)

void FUN_ram_0009c1bc(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d8b64;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009c1bc  add -0x4,sp
ram:0009c1be  st.w lp,0x0[sp]
ram:0009c1c2  mov r6,r10
ram:0009c1c4  cmp r0,r10
ram:0009c1c6  be 0x0009c1e4
ram:0009c1c8  mov 0xd8b64,r17
ram:0009c1ce  st.w r17,0x0[r10]
ram:0009c1d2  st.w r0,0x4[r10]
ram:0009c1d6  andi 0x1,r7,r16
ram:0009c1da  cmp r0,r16
ram:0009c1dc  be 0x0009c1e4
ram:0009c1de  mov r10,r6
ram:0009c1e0  jarl 0x000b5428,lp
ram:0009c1e4  LAB_ram_0009c1e4: ld.w 0x0[sp],lp
ram:0009c1e8  add 0x4,sp
ram:0009c1ea  jmp [lp]
*/
