// FUN_ram_00086096 @ ram:00086096  (48 bytes)

void FUN_ram_00086096(undefined4 *param_1,uint param_2)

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
ram:00086096  add -0x4,sp
ram:00086098  st.w lp,0x0[sp]
ram:0008609c  mov r6,r10
ram:0008609e  cmp r0,r10
ram:000860a0  be 0x000860be
ram:000860a2  mov 0xd8b64,r17
ram:000860a8  st.w r17,0x0[r10]
ram:000860ac  st.w r0,0x4[r10]
ram:000860b0  andi 0x1,r7,r16
ram:000860b4  cmp r0,r16
ram:000860b6  be 0x000860be
ram:000860b8  mov r10,r6
ram:000860ba  jarl 0x000b5428,lp
ram:000860be  LAB_ram_000860be: ld.w 0x0[sp],lp
ram:000860c2  add 0x4,sp
ram:000860c4  jmp [lp]
*/
