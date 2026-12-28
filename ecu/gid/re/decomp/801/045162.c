// FUN_ram_00045162 @ ram:00045162  (48 bytes)

void FUN_ram_00045162(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000cc694;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00045162  add -0x4,sp
ram:00045164  st.w lp,0x0[sp]
ram:00045168  mov r6,r10
ram:0004516a  cmp r0,r10
ram:0004516c  be 0x0004518a
ram:0004516e  mov 0xcc694,r17
ram:00045174  st.w r17,0x0[r10]
ram:00045178  st.w r0,0x8[r10]
ram:0004517c  andi 0x1,r7,r16
ram:00045180  cmp r0,r16
ram:00045182  be 0x0004518a
ram:00045184  mov r10,r6
ram:00045186  jarl 0x000b62e8,lp
ram:0004518a  LAB_ram_0004518a: ld.w 0x0[sp],lp
ram:0004518e  add 0x4,sp
ram:00045190  jmp [lp]
*/
