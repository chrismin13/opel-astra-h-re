// FUN_ram_00045278 @ ram:00045278  (48 bytes)

void FUN_ram_00045278(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000cb7dc;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00045278  add -0x4,sp
ram:0004527a  st.w lp,0x0[sp]
ram:0004527e  mov r6,r10
ram:00045280  cmp r0,r10
ram:00045282  be 0x000452a0
ram:00045284  mov 0xcb7dc,r17
ram:0004528a  st.w r17,0x0[r10]
ram:0004528e  st.w r0,0x8[r10]
ram:00045292  andi 0x1,r7,r16
ram:00045296  cmp r0,r16
ram:00045298  be 0x000452a0
ram:0004529a  mov r10,r6
ram:0004529c  jarl 0x000b5428,lp
ram:000452a0  LAB_ram_000452a0: ld.w 0x0[sp],lp
ram:000452a4  add 0x4,sp
ram:000452a6  jmp [lp]
*/
