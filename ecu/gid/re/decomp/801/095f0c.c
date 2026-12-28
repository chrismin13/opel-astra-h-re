// FUN_ram_00095f0c @ ram:00095f0c  (48 bytes)

void FUN_ram_00095f0c(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d9ddc;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00095f0c  add -0x4,sp
ram:00095f0e  st.w lp,0x0[sp]
ram:00095f12  mov r6,r10
ram:00095f14  cmp r0,r10
ram:00095f16  be 0x00095f34
ram:00095f18  mov 0xd9ddc,r17
ram:00095f1e  st.w r17,0x0[r10]
ram:00095f22  st.w r0,0x4[r10]
ram:00095f26  andi 0x1,r7,r16
ram:00095f2a  cmp r0,r16
ram:00095f2c  be 0x00095f34
ram:00095f2e  mov r10,r6
ram:00095f30  jarl 0x000b62e8,lp
ram:00095f34  LAB_ram_00095f34: ld.w 0x0[sp],lp
ram:00095f38  add 0x4,sp
ram:00095f3a  jmp [lp]
*/
