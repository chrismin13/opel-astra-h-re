// FUN_ram_00086abc @ ram:00086abc  (48 bytes)

void FUN_ram_00086abc(int param_1,uint param_2)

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
ram:00086abc  add -0x4,sp
ram:00086abe  st.w lp,0x0[sp]
ram:00086ac2  mov r6,r10
ram:00086ac4  cmp r0,r10
ram:00086ac6  be 0x00086ae4
ram:00086ac8  mov 0xd8f74,r17
ram:00086ace  st.w r17,0x14[r10]
ram:00086ad2  st.w r0,0x4[r10]
ram:00086ad6  andi 0x1,r7,r16
ram:00086ada  cmp r0,r16
ram:00086adc  be 0x00086ae4
ram:00086ade  mov r10,r6
ram:00086ae0  jarl 0x000b62e8,lp
ram:00086ae4  LAB_ram_00086ae4: ld.w 0x0[sp],lp
ram:00086ae8  add 0x4,sp
ram:00086aea  jmp [lp]
*/
