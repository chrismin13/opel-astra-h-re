// FUN_ram_0007af6e @ ram:0007af6e  (48 bytes)

void FUN_ram_0007af6e(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d5034;
    param_1[0x44] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007af6e  add -0x4,sp
ram:0007af70  st.w lp,0x0[sp]
ram:0007af74  mov r6,r10
ram:0007af76  cmp r0,r10
ram:0007af78  be 0x0007af96
ram:0007af7a  mov 0xd5034,r17
ram:0007af80  st.w r17,0x0[r10]
ram:0007af84  st.w r0,0x110[r10]
ram:0007af88  andi 0x1,r7,r16
ram:0007af8c  cmp r0,r16
ram:0007af8e  be 0x0007af96
ram:0007af90  mov r10,r6
ram:0007af92  jarl 0x000b5428,lp
ram:0007af96  LAB_ram_0007af96: ld.w 0x0[sp],lp
ram:0007af9a  add 0x4,sp
ram:0007af9c  jmp [lp]
*/
