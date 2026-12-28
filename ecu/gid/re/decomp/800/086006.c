// FUN_ram_00086006 @ ram:00086006  (48 bytes)

void FUN_ram_00086006(undefined4 *param_1,uint param_2)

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
ram:00086006  add -0x4,sp
ram:00086008  st.w lp,0x0[sp]
ram:0008600c  mov r6,r10
ram:0008600e  cmp r0,r10
ram:00086010  be 0x0008602e
ram:00086012  mov 0xd8b64,r17
ram:00086018  st.w r17,0x0[r10]
ram:0008601c  st.w r0,0x4[r10]
ram:00086020  andi 0x1,r7,r16
ram:00086024  cmp r0,r16
ram:00086026  be 0x0008602e
ram:00086028  mov r10,r6
ram:0008602a  jarl 0x000b5428,lp
ram:0008602e  LAB_ram_0008602e: ld.w 0x0[sp],lp
ram:00086032  add 0x4,sp
ram:00086034  jmp [lp]
*/
