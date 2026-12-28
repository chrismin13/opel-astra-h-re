// FUN_ram_00095b00 @ ram:00095b00  (48 bytes)

void FUN_ram_00095b00(undefined4 *param_1,uint param_2)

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
ram:00095b00  add -0x4,sp
ram:00095b02  st.w lp,0x0[sp]
ram:00095b06  mov r6,r10
ram:00095b08  cmp r0,r10
ram:00095b0a  be 0x00095b28
ram:00095b0c  mov 0xd9ddc,r17
ram:00095b12  st.w r17,0x0[r10]
ram:00095b16  st.w r0,0x4[r10]
ram:00095b1a  andi 0x1,r7,r16
ram:00095b1e  cmp r0,r16
ram:00095b20  be 0x00095b28
ram:00095b22  mov r10,r6
ram:00095b24  jarl 0x000b62e8,lp
ram:00095b28  LAB_ram_00095b28: ld.w 0x0[sp],lp
ram:00095b2c  add 0x4,sp
ram:00095b2e  jmp [lp]
*/
