// FUN_ram_0007a968 @ ram:0007a968  (48 bytes)

void FUN_ram_0007a968(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d5fa8;
    param_1[0x44] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007a968  add -0x4,sp
ram:0007a96a  st.w lp,0x0[sp]
ram:0007a96e  mov r6,r10
ram:0007a970  cmp r0,r10
ram:0007a972  be 0x0007a990
ram:0007a974  mov 0xd5fa8,r17
ram:0007a97a  st.w r17,0x0[r10]
ram:0007a97e  st.w r0,0x110[r10]
ram:0007a982  andi 0x1,r7,r16
ram:0007a986  cmp r0,r16
ram:0007a988  be 0x0007a990
ram:0007a98a  mov r10,r6
ram:0007a98c  jarl 0x000b62e8,lp
ram:0007a990  LAB_ram_0007a990: ld.w 0x0[sp],lp
ram:0007a994  add 0x4,sp
ram:0007a996  jmp [lp]
*/
