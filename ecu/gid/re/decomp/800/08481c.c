// FUN_ram_0008481c @ ram:0008481c  (48 bytes)

void FUN_ram_0008481c(int param_1,uint param_2)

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
ram:0008481c  add -0x4,sp
ram:0008481e  st.w lp,0x0[sp]
ram:00084822  mov r6,r10
ram:00084824  cmp r0,r10
ram:00084826  be 0x00084844
ram:00084828  mov 0xd70d0,r17
ram:0008482e  st.w r17,0x1c[r10]
ram:00084832  st.w r0,0x20[r10]
ram:00084836  andi 0x1,r7,r16
ram:0008483a  cmp r0,r16
ram:0008483c  be 0x00084844
ram:0008483e  mov r10,r6
ram:00084840  jarl 0x000b5428,lp
ram:00084844  LAB_ram_00084844: ld.w 0x0[sp],lp
ram:00084848  add 0x4,sp
ram:0008484a  jmp [lp]
*/
