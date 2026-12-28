// FUN_ram_00096f7e @ ram:00096f7e  (48 bytes)

void FUN_ram_00096f7e(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d8b64;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00096f7e  add -0x4,sp
ram:00096f80  st.w lp,0x0[sp]
ram:00096f84  mov r6,r10
ram:00096f86  cmp r0,r10
ram:00096f88  be 0x00096fa6
ram:00096f8a  mov 0xd8b64,r17
ram:00096f90  st.w r17,0x0[r10]
ram:00096f94  st.w r0,0x4[r10]
ram:00096f98  andi 0x1,r7,r16
ram:00096f9c  cmp r0,r16
ram:00096f9e  be 0x00096fa6
ram:00096fa0  mov r10,r6
ram:00096fa2  jarl 0x000b5428,lp
ram:00096fa6  LAB_ram_00096fa6: ld.w 0x0[sp],lp
ram:00096faa  add 0x4,sp
ram:00096fac  jmp [lp]
*/
