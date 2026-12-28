// FUN_ram_000860f6 @ ram:000860f6  (48 bytes)

void FUN_ram_000860f6(int param_1,uint param_2)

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
ram:000860f6  add -0x4,sp
ram:000860f8  st.w lp,0x0[sp]
ram:000860fc  mov r6,r10
ram:000860fe  cmp r0,r10
ram:00086100  be 0x0008611e
ram:00086102  mov 0xd7cfc,r17
ram:00086108  st.w r17,0x14[r10]
ram:0008610c  st.w r0,0x4[r10]
ram:00086110  andi 0x1,r7,r16
ram:00086114  cmp r0,r16
ram:00086116  be 0x0008611e
ram:00086118  mov r10,r6
ram:0008611a  jarl 0x000b5428,lp
ram:0008611e  LAB_ram_0008611e: ld.w 0x0[sp],lp
ram:00086122  add 0x4,sp
ram:00086124  jmp [lp]
*/
