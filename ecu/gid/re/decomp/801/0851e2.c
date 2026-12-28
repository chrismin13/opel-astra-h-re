// FUN_ram_000851e2 @ ram:000851e2  (48 bytes)

void FUN_ram_000851e2(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x1c) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0x20) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000851e2  add -0x4,sp
ram:000851e4  st.w lp,0x0[sp]
ram:000851e8  mov r6,r10
ram:000851ea  cmp r0,r10
ram:000851ec  be 0x0008520a
ram:000851ee  mov 0xd8348,r17
ram:000851f4  st.w r17,0x1c[r10]
ram:000851f8  st.w r0,0x20[r10]
ram:000851fc  andi 0x1,r7,r16
ram:00085200  cmp r0,r16
ram:00085202  be 0x0008520a
ram:00085204  mov r10,r6
ram:00085206  jarl 0x000b62e8,lp
ram:0008520a  LAB_ram_0008520a: ld.w 0x0[sp],lp
ram:0008520e  add 0x4,sp
ram:00085210  jmp [lp]
*/
