// FUN_ram_00097a80 @ ram:00097a80  (48 bytes)

void FUN_ram_00097a80(undefined4 *param_1,uint param_2)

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
ram:00097a80  add -0x4,sp
ram:00097a82  st.w lp,0x0[sp]
ram:00097a86  mov r6,r10
ram:00097a88  cmp r0,r10
ram:00097a8a  be 0x00097aa8
ram:00097a8c  mov 0xd9ddc,r17
ram:00097a92  st.w r17,0x0[r10]
ram:00097a96  st.w r0,0x4[r10]
ram:00097a9a  andi 0x1,r7,r16
ram:00097a9e  cmp r0,r16
ram:00097aa0  be 0x00097aa8
ram:00097aa2  mov r10,r6
ram:00097aa4  jarl 0x000b62e8,lp
ram:00097aa8  LAB_ram_00097aa8: ld.w 0x0[sp],lp
ram:00097aac  add 0x4,sp
ram:00097aae  jmp [lp]
*/
