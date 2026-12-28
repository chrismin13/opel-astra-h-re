// FUN_ram_00087f64 @ ram:00087f64  (48 bytes)

void FUN_ram_00087f64(int param_1,uint param_2)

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
ram:00087f64  add -0x4,sp
ram:00087f66  st.w lp,0x0[sp]
ram:00087f6a  mov r6,r10
ram:00087f6c  cmp r0,r10
ram:00087f6e  be 0x00087f8c
ram:00087f70  mov 0xd8f74,r17
ram:00087f76  st.w r17,0x14[r10]
ram:00087f7a  st.w r0,0x4[r10]
ram:00087f7e  andi 0x1,r7,r16
ram:00087f82  cmp r0,r16
ram:00087f84  be 0x00087f8c
ram:00087f86  mov r10,r6
ram:00087f88  jarl 0x000b62e8,lp
ram:00087f8c  LAB_ram_00087f8c: ld.w 0x0[sp],lp
ram:00087f90  add 0x4,sp
ram:00087f92  jmp [lp]
*/
