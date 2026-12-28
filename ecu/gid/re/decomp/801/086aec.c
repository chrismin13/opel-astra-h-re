// FUN_ram_00086aec @ ram:00086aec  (48 bytes)

void FUN_ram_00086aec(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x14) = &DAT_ram_000d8f74;
    *(undefined4 *)(param_1 + 4) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00086aec  add -0x4,sp
ram:00086aee  st.w lp,0x0[sp]
ram:00086af2  mov r6,r10
ram:00086af4  cmp r0,r10
ram:00086af6  be 0x00086b14
ram:00086af8  mov 0xd8f74,r17
ram:00086afe  st.w r17,0x14[r10]
ram:00086b02  st.w r0,0x4[r10]
ram:00086b06  andi 0x1,r7,r16
ram:00086b0a  cmp r0,r16
ram:00086b0c  be 0x00086b14
ram:00086b0e  mov r10,r6
ram:00086b10  jarl 0x000b62e8,lp
ram:00086b14  LAB_ram_00086b14: ld.w 0x0[sp],lp
ram:00086b18  add 0x4,sp
ram:00086b1a  jmp [lp]
*/
