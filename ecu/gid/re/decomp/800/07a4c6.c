// FUN_ram_0007a4c6 @ ram:0007a4c6  (48 bytes)

void FUN_ram_0007a4c6(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d4e6c;
    param_1[0x44] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007a4c6  add -0x4,sp
ram:0007a4c8  st.w lp,0x0[sp]
ram:0007a4cc  mov r6,r10
ram:0007a4ce  cmp r0,r10
ram:0007a4d0  be 0x0007a4ee
ram:0007a4d2  mov 0xd4e6c,r17
ram:0007a4d8  st.w r17,0x0[r10]
ram:0007a4dc  st.w r0,0x110[r10]
ram:0007a4e0  andi 0x1,r7,r16
ram:0007a4e4  cmp r0,r16
ram:0007a4e6  be 0x0007a4ee
ram:0007a4e8  mov r10,r6
ram:0007a4ea  jarl 0x000b5428,lp
ram:0007a4ee  LAB_ram_0007a4ee: ld.w 0x0[sp],lp
ram:0007a4f2  add 0x4,sp
ram:0007a4f4  jmp [lp]
*/
