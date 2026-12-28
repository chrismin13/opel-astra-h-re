// FUN_ram_00097836 @ ram:00097836  (64 bytes)

void FUN_ram_00097836(int param_1,char param_2)

{
  if (*(char *)(param_1 + 0xc) == -0x70) {
    if (param_2 == '\0') {
      FUN_ram_0008befc(param_1 + 0xec,0xc,0x21);
    }
    else {
      FUN_ram_0008befc(param_1 + 0xec,3,0x10);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00097836  add -0x4,sp
ram:00097838  st.w lp,0x0[sp]
ram:0009783c  mov r6,r10
ram:0009783e  zxb r7
ram:00097840  ld.bu 0xc[r10],r17
ram:00097844  addi -0x90,r17,r0
ram:00097848  bne 0x0009786e
ram:0009784a  mov r7,r16
ram:0009784c  cmp r0,r16
ram:0009784e  be 0x00097860
ram:00097850  movea 0xec,r10,r6
ram:00097854  mov 0x3,r7
ram:00097856  movea 0x10,r0,r8
ram:0009785a  jarl 0x0008befc,lp
ram:0009785e  br 0x0009786e
ram:00097860  LAB_ram_00097860: movea 0xec,r10,r6
ram:00097864  mov 0xc,r7
ram:00097866  movea 0x21,r0,r8
ram:0009786a  jarl 0x0008befc,lp
ram:0009786e  LAB_ram_0009786e: ld.w 0x0[sp],lp
ram:00097872  add 0x4,sp
ram:00097874  jmp [lp]
*/
