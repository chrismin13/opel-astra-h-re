// FUN_ram_00085032 @ ram:00085032  (48 bytes)

void FUN_ram_00085032(int param_1,uint param_2)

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
ram:00085032  add -0x4,sp
ram:00085034  st.w lp,0x0[sp]
ram:00085038  mov r6,r10
ram:0008503a  cmp r0,r10
ram:0008503c  be 0x0008505a
ram:0008503e  mov 0xd8348,r17
ram:00085044  st.w r17,0x1c[r10]
ram:00085048  st.w r0,0x20[r10]
ram:0008504c  andi 0x1,r7,r16
ram:00085050  cmp r0,r16
ram:00085052  be 0x0008505a
ram:00085054  mov r10,r6
ram:00085056  jarl 0x000b62e8,lp
ram:0008505a  LAB_ram_0008505a: ld.w 0x0[sp],lp
ram:0008505e  add 0x4,sp
ram:00085060  jmp [lp]
*/
