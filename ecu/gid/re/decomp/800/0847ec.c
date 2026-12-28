// FUN_ram_000847ec @ ram:000847ec  (48 bytes)

void FUN_ram_000847ec(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x1c) = &DAT_ram_000d70d0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000847ec  add -0x4,sp
ram:000847ee  st.w lp,0x0[sp]
ram:000847f2  mov r6,r10
ram:000847f4  cmp r0,r10
ram:000847f6  be 0x00084814
ram:000847f8  mov 0xd70d0,r17
ram:000847fe  st.w r17,0x1c[r10]
ram:00084802  st.w r0,0x20[r10]
ram:00084806  andi 0x1,r7,r16
ram:0008480a  cmp r0,r16
ram:0008480c  be 0x00084814
ram:0008480e  mov r10,r6
ram:00084810  jarl 0x000b5428,lp
ram:00084814  LAB_ram_00084814: ld.w 0x0[sp],lp
ram:00084818  add 0x4,sp
ram:0008481a  jmp [lp]
*/
