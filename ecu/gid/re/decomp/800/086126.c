// FUN_ram_00086126 @ ram:00086126  (48 bytes)

void FUN_ram_00086126(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x14) = &DAT_ram_000d7cfc;
    *(undefined4 *)(param_1 + 4) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00086126  add -0x4,sp
ram:00086128  st.w lp,0x0[sp]
ram:0008612c  mov r6,r10
ram:0008612e  cmp r0,r10
ram:00086130  be 0x0008614e
ram:00086132  mov 0xd7cfc,r17
ram:00086138  st.w r17,0x14[r10]
ram:0008613c  st.w r0,0x4[r10]
ram:00086140  andi 0x1,r7,r16
ram:00086144  cmp r0,r16
ram:00086146  be 0x0008614e
ram:00086148  mov r10,r6
ram:0008614a  jarl 0x000b5428,lp
ram:0008614e  LAB_ram_0008614e: ld.w 0x0[sp],lp
ram:00086152  add 0x4,sp
ram:00086154  jmp [lp]
*/
