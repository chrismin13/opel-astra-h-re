// FUN_ram_0009c1e4 @ ram:0009c1e4  (48 bytes)

void FUN_ram_0009c1e4(undefined4 *param_1,uint param_2)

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
ram:0009c1e4  add -0x4,sp
ram:0009c1e6  st.w lp,0x0[sp]
ram:0009c1ea  mov r6,r10
ram:0009c1ec  cmp r0,r10
ram:0009c1ee  be 0x0009c20c
ram:0009c1f0  mov 0xd9ddc,r17
ram:0009c1f6  st.w r17,0x0[r10]
ram:0009c1fa  st.w r0,0x4[r10]
ram:0009c1fe  andi 0x1,r7,r16
ram:0009c202  cmp r0,r16
ram:0009c204  be 0x0009c20c
ram:0009c206  mov r10,r6
ram:0009c208  jarl 0x000b62e8,lp
ram:0009c20c  LAB_ram_0009c20c: ld.w 0x0[sp],lp
ram:0009c210  add 0x4,sp
ram:0009c212  jmp [lp]
*/
