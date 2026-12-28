// FUN_ram_00086a2c @ ram:00086a2c  (48 bytes)

void FUN_ram_00086a2c(undefined4 *param_1,uint param_2)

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
ram:00086a2c  add -0x4,sp
ram:00086a2e  st.w lp,0x0[sp]
ram:00086a32  mov r6,r10
ram:00086a34  cmp r0,r10
ram:00086a36  be 0x00086a54
ram:00086a38  mov 0xd9ddc,r17
ram:00086a3e  st.w r17,0x0[r10]
ram:00086a42  st.w r0,0x4[r10]
ram:00086a46  andi 0x1,r7,r16
ram:00086a4a  cmp r0,r16
ram:00086a4c  be 0x00086a54
ram:00086a4e  mov r10,r6
ram:00086a50  jarl 0x000b62e8,lp
ram:00086a54  LAB_ram_00086a54: ld.w 0x0[sp],lp
ram:00086a58  add 0x4,sp
ram:00086a5a  jmp [lp]
*/
