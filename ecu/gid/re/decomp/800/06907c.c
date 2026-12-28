// FUN_ram_0006907c @ ram:0006907c  (66 bytes)

void FUN_ram_0006907c(int param_1)

{
  if (*(char *)(param_1 + 0xc) == '\0') {
    *(undefined1 *)(param_1 + 0xc) = 1;
    FUN_ram_000684f4();
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x9c))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x98) + param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006907c  add -0x8,sp
ram:0006907e  st.w lp,0x4[sp]
ram:00069082  st.w r29,0x0[sp]
ram:00069086  mov r6,r29
ram:00069088  ld.bu 0xc[r29],r17
ram:0006908c  cmp r0,r17
ram:0006908e  bne 0x000690b2
ram:00069090  mov 0x1,r16
ram:00069092  st.b r16,0xc[r29]
ram:00069096  jarl 0x000684f4,lp
ram:0006909a  ld.w 0x2c[r29],r10
ram:0006909e  ld.h 0x98[r10],r14
ram:000690a2  ld.w 0x9c[r10],r13
ram:000690a6  mov 0x690b2,lp
ram:000690ac  mov r14,r6
ram:000690ae  add r29,r6
ram:000690b0  jmp [r13]
ram:000690b2  LAB_ram_000690b2: ld.w 0x0[sp],r29
ram:000690b6  ld.w 0x4[sp],lp
ram:000690ba  add 0x8,sp
ram:000690bc  jmp [lp]
*/
