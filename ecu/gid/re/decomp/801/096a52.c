// FUN_ram_00096a52 @ ram:00096a52  (48 bytes)

void FUN_ram_00096a52(undefined4 *param_1,uint param_2)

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
ram:00096a52  add -0x4,sp
ram:00096a54  st.w lp,0x0[sp]
ram:00096a58  mov r6,r10
ram:00096a5a  cmp r0,r10
ram:00096a5c  be 0x00096a7a
ram:00096a5e  mov 0xd9ddc,r17
ram:00096a64  st.w r17,0x0[r10]
ram:00096a68  st.w r0,0x4[r10]
ram:00096a6c  andi 0x1,r7,r16
ram:00096a70  cmp r0,r16
ram:00096a72  be 0x00096a7a
ram:00096a74  mov r10,r6
ram:00096a76  jarl 0x000b62e8,lp
ram:00096a7a  LAB_ram_00096a7a: ld.w 0x0[sp],lp
ram:00096a7e  add 0x4,sp
ram:00096a80  jmp [lp]
*/
