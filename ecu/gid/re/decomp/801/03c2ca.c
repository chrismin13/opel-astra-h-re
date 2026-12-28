// FUN_ram_0003c2ca @ ram:0003c2ca  (40 bytes)

void FUN_ram_0003c2ca(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 8));
  }
  return;
}


/* ---- disassembly ----
ram:0003c2ca  add -0x4,sp
ram:0003c2cc  st.w lp,0x0[sp]
ram:0003c2d0  mov r6,r10
ram:0003c2d2  ld.w 0x4[r10],r17
ram:0003c2d6  cmp r0,r17
ram:0003c2d8  be 0x0003c2ea
ram:0003c2da  ld.w 0x8[r10],r6
ram:0003c2de  ld.w 0x4[r10],r16
ram:0003c2e2  mov 0x3c2ea,lp
ram:0003c2e8  jmp [r16]
ram:0003c2ea  LAB_ram_0003c2ea: ld.w 0x0[sp],lp
ram:0003c2ee  add 0x4,sp
ram:0003c2f0  jmp [lp]
*/
