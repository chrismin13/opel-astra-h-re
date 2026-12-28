// FUN_ram_000869fc @ ram:000869fc  (48 bytes)

void FUN_ram_000869fc(undefined4 *param_1,uint param_2)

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
ram:000869fc  add -0x4,sp
ram:000869fe  st.w lp,0x0[sp]
ram:00086a02  mov r6,r10
ram:00086a04  cmp r0,r10
ram:00086a06  be 0x00086a24
ram:00086a08  mov 0xd9ddc,r17
ram:00086a0e  st.w r17,0x0[r10]
ram:00086a12  st.w r0,0x4[r10]
ram:00086a16  andi 0x1,r7,r16
ram:00086a1a  cmp r0,r16
ram:00086a1c  be 0x00086a24
ram:00086a1e  mov r10,r6
ram:00086a20  jarl 0x000b62e8,lp
ram:00086a24  LAB_ram_00086a24: ld.w 0x0[sp],lp
ram:00086a28  add 0x4,sp
ram:00086a2a  jmp [lp]
*/
