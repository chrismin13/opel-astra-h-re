// FUN_ram_00045a8c @ ram:00045a8c  (48 bytes)

void FUN_ram_00045a8c(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000cbb4c;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00045a8c  add -0x4,sp
ram:00045a8e  st.w lp,0x0[sp]
ram:00045a92  mov r6,r10
ram:00045a94  cmp r0,r10
ram:00045a96  be 0x00045ab4
ram:00045a98  mov 0xcbb4c,r17
ram:00045a9e  st.w r17,0x0[r10]
ram:00045aa2  st.w r0,0x8[r10]
ram:00045aa6  andi 0x1,r7,r16
ram:00045aaa  cmp r0,r16
ram:00045aac  be 0x00045ab4
ram:00045aae  mov r10,r6
ram:00045ab0  jarl 0x000b5428,lp
ram:00045ab4  LAB_ram_00045ab4: ld.w 0x0[sp],lp
ram:00045ab8  add 0x4,sp
ram:00045aba  jmp [lp]
*/
