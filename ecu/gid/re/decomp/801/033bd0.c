// FUN_ram_00033bd0 @ ram:00033bd0  (56 bytes)

void FUN_ram_00033bd0(int param_1)

{
  if (((*(char *)(param_1 + 7) != '\0') && (*(int *)(param_1 + 0x44) != 1)) &&
     (*(int *)(param_1 + 0x44) != 2)) {
    *(undefined1 *)(param_1 + 7) = 0;
    FUN_ram_0003a3a2(0xe4,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:00033bd0  add -0x4,sp
ram:00033bd2  st.w lp,0x0[sp]
ram:00033bd6  mov r6,r10
ram:00033bd8  ld.bu 0x7[r10],r17
ram:00033bdc  cmp r0,r17
ram:00033bde  be 0x00033c00
ram:00033be0  ld.w 0x44[r10],r16
ram:00033be4  cmp 0x1,r16
ram:00033be6  be 0x00033c00
ram:00033be8  ld.w 0x44[r10],r15
ram:00033bec  cmp 0x2,r15
ram:00033bee  be 0x00033c00
ram:00033bf0  st.b r0,0x7[r10]
ram:00033bf4  movea 0xe4,r0,r6
ram:00033bf8  mov 0x0,r7
ram:00033bfa  mov 0x0,r8
ram:00033bfc  jarl 0x0003a3a2,lp
ram:00033c00  LAB_ram_00033c00: ld.w 0x0[sp],lp
ram:00033c04  add 0x4,sp
ram:00033c06  jmp [lp]
*/
