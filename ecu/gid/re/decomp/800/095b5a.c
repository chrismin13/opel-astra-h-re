// FUN_ram_00095b5a @ ram:00095b5a  (48 bytes)

void FUN_ram_00095b5a(undefined4 *param_1,uint param_2)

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
ram:00095b5a  add -0x4,sp
ram:00095b5c  st.w lp,0x0[sp]
ram:00095b60  mov r6,r10
ram:00095b62  cmp r0,r10
ram:00095b64  be 0x00095b82
ram:00095b66  mov 0xd8b64,r17
ram:00095b6c  st.w r17,0x0[r10]
ram:00095b70  st.w r0,0x4[r10]
ram:00095b74  andi 0x1,r7,r16
ram:00095b78  cmp r0,r16
ram:00095b7a  be 0x00095b82
ram:00095b7c  mov r10,r6
ram:00095b7e  jarl 0x000b5428,lp
ram:00095b82  LAB_ram_00095b82: ld.w 0x0[sp],lp
ram:00095b86  add 0x4,sp
ram:00095b88  jmp [lp]
*/
