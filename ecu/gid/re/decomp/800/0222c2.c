// FUN_ram_000222c2 @ ram:000222c2  (62 bytes)

void FUN_ram_000222c2(undefined4 *param_1,undefined4 param_2)

{
  FUN_ram_000abd58(param_1,0,0x3c);
  *param_1 = param_2;
  *(undefined1 *)((int)param_1 + 0x32) = 1;
  *(undefined1 *)((int)param_1 + 0x33) = 1;
  return;
}


/* ---- disassembly ----
ram:000222c2  add -0xc,sp
ram:000222c4  st.w lp,0x8[sp]
ram:000222c8  st.w r28,0x4[sp]
ram:000222cc  st.w r29,0x0[sp]
ram:000222d0  mov r6,r29
ram:000222d2  mov r7,r28
ram:000222d4  mov r29,r6
ram:000222d6  mov 0x0,r7
ram:000222d8  movea 0x3c,r0,r8
ram:000222dc  jarl 0x000abd58,lp
ram:000222e0  st.w r28,0x0[r29]
ram:000222e4  mov 0x1,r17
ram:000222e6  st.b r17,0x32[r29]
ram:000222ea  mov 0x1,r16
ram:000222ec  st.b r16,0x33[r29]
ram:000222f0  ld.w 0x8[sp],lp
ram:000222f4  ld.w 0x0[sp],r29
ram:000222f8  ld.w 0x4[sp],r28
ram:000222fc  add 0xc,sp
ram:000222fe  jmp [lp]
*/
