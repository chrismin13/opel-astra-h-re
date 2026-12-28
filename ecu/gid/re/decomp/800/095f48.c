// FUN_ram_00095f48 @ ram:00095f48  (48 bytes)

void FUN_ram_00095f48(undefined4 *param_1,uint param_2)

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
ram:00095f48  add -0x4,sp
ram:00095f4a  st.w lp,0x0[sp]
ram:00095f4e  mov r6,r10
ram:00095f50  cmp r0,r10
ram:00095f52  be 0x00095f70
ram:00095f54  mov 0xd8b64,r17
ram:00095f5a  st.w r17,0x0[r10]
ram:00095f5e  st.w r0,0x4[r10]
ram:00095f62  andi 0x1,r7,r16
ram:00095f66  cmp r0,r16
ram:00095f68  be 0x00095f70
ram:00095f6a  mov r10,r6
ram:00095f6c  jarl 0x000b5428,lp
ram:00095f70  LAB_ram_00095f70: ld.w 0x0[sp],lp
ram:00095f74  add 0x4,sp
ram:00095f76  jmp [lp]
*/
