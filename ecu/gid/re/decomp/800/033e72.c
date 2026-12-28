// FUN_ram_00033e72 @ ram:00033e72  (56 bytes)

void FUN_ram_00033e72(int param_1)

{
  if (((*(char *)(param_1 + 7) != '\0') && (*(int *)(param_1 + 0x44) != 1)) &&
     (*(int *)(param_1 + 0x44) != 2)) {
    *(undefined1 *)(param_1 + 7) = 0;
    FUN_ram_0003a638(0xe4,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:00033e72  add -0x4,sp
ram:00033e74  st.w lp,0x0[sp]
ram:00033e78  mov r6,r10
ram:00033e7a  ld.bu 0x7[r10],r17
ram:00033e7e  cmp r0,r17
ram:00033e80  be 0x00033ea2
ram:00033e82  ld.w 0x44[r10],r16
ram:00033e86  cmp 0x1,r16
ram:00033e88  be 0x00033ea2
ram:00033e8a  ld.w 0x44[r10],r15
ram:00033e8e  cmp 0x2,r15
ram:00033e90  be 0x00033ea2
ram:00033e92  st.b r0,0x7[r10]
ram:00033e96  movea 0xe4,r0,r6
ram:00033e9a  mov 0x0,r7
ram:00033e9c  mov 0x0,r8
ram:00033e9e  jarl 0x0003a638,lp
ram:00033ea2  LAB_ram_00033ea2: ld.w 0x0[sp],lp
ram:00033ea6  add 0x4,sp
ram:00033ea8  jmp [lp]
*/
