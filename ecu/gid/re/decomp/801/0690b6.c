// FUN_ram_000690b6 @ ram:000690b6  (66 bytes)

void FUN_ram_000690b6(int param_1)

{
  if (*(char *)(param_1 + 0xc) == '\0') {
    *(undefined1 *)(param_1 + 0xc) = 1;
    FUN_ram_0006852e();
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x9c))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x98) + param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000690b6  add -0x8,sp
ram:000690b8  st.w lp,0x4[sp]
ram:000690bc  st.w r29,0x0[sp]
ram:000690c0  mov r6,r29
ram:000690c2  ld.bu 0xc[r29],r17
ram:000690c6  cmp r0,r17
ram:000690c8  bne 0x000690ec
ram:000690ca  mov 0x1,r16
ram:000690cc  st.b r16,0xc[r29]
ram:000690d0  jarl 0x0006852e,lp
ram:000690d4  ld.w 0x2c[r29],r10
ram:000690d8  ld.h 0x98[r10],r14
ram:000690dc  ld.w 0x9c[r10],r13
ram:000690e0  mov 0x690ec,lp
ram:000690e6  mov r14,r6
ram:000690e8  add r29,r6
ram:000690ea  jmp [r13]
ram:000690ec  LAB_ram_000690ec: ld.w 0x0[sp],r29
ram:000690f0  ld.w 0x4[sp],lp
ram:000690f4  add 0x8,sp
ram:000690f6  jmp [lp]
*/
