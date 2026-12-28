// FUN_ram_00084d92 @ ram:00084d92  (48 bytes)

void FUN_ram_00084d92(int param_1,uint param_2)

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
ram:00084d92  add -0x4,sp
ram:00084d94  st.w lp,0x0[sp]
ram:00084d98  mov r6,r10
ram:00084d9a  cmp r0,r10
ram:00084d9c  be 0x00084dba
ram:00084d9e  mov 0xd8348,r17
ram:00084da4  st.w r17,0x1c[r10]
ram:00084da8  st.w r0,0x20[r10]
ram:00084dac  andi 0x1,r7,r16
ram:00084db0  cmp r0,r16
ram:00084db2  be 0x00084dba
ram:00084db4  mov r10,r6
ram:00084db6  jarl 0x000b62e8,lp
ram:00084dba  LAB_ram_00084dba: ld.w 0x0[sp],lp
ram:00084dbe  add 0x4,sp
ram:00084dc0  jmp [lp]
*/
