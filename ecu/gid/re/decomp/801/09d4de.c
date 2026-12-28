// FUN_ram_0009d4de @ ram:0009d4de  (48 bytes)

void FUN_ram_0009d4de(undefined4 *param_1,uint param_2)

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
ram:0009d4de  add -0x4,sp
ram:0009d4e0  st.w lp,0x0[sp]
ram:0009d4e4  mov r6,r10
ram:0009d4e6  cmp r0,r10
ram:0009d4e8  be 0x0009d506
ram:0009d4ea  mov 0xd9ddc,r17
ram:0009d4f0  st.w r17,0x0[r10]
ram:0009d4f4  st.w r0,0x4[r10]
ram:0009d4f8  andi 0x1,r7,r16
ram:0009d4fc  cmp r0,r16
ram:0009d4fe  be 0x0009d506
ram:0009d500  mov r10,r6
ram:0009d502  jarl 0x000b62e8,lp
ram:0009d506  LAB_ram_0009d506: ld.w 0x0[sp],lp
ram:0009d50a  add 0x4,sp
ram:0009d50c  jmp [lp]
*/
