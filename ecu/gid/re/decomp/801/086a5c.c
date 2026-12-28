// FUN_ram_00086a5c @ ram:00086a5c  (48 bytes)

void FUN_ram_00086a5c(undefined4 *param_1,uint param_2)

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
ram:00086a5c  add -0x4,sp
ram:00086a5e  st.w lp,0x0[sp]
ram:00086a62  mov r6,r10
ram:00086a64  cmp r0,r10
ram:00086a66  be 0x00086a84
ram:00086a68  mov 0xd9ddc,r17
ram:00086a6e  st.w r17,0x0[r10]
ram:00086a72  st.w r0,0x4[r10]
ram:00086a76  andi 0x1,r7,r16
ram:00086a7a  cmp r0,r16
ram:00086a7c  be 0x00086a84
ram:00086a7e  mov r10,r6
ram:00086a80  jarl 0x000b62e8,lp
ram:00086a84  LAB_ram_00086a84: ld.w 0x0[sp],lp
ram:00086a88  add 0x4,sp
ram:00086a8a  jmp [lp]
*/
