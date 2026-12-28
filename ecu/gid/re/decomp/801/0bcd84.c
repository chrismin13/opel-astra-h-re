// FUN_ram_000bcd84 @ ram:000bcd84  (70 bytes)

void FUN_ram_000bcd84(short param_1,undefined1 param_2)

{
  if (DAT_ram_01046260 != param_1) {
    FUN_ram_000bcd4e();
  }
  DAT_ram_01046260 = param_1;
  DAT_ram_01046c8f = param_2;
  return;
}


/* ---- disassembly ----
ram:000bcd84  add -0xc,sp
ram:000bcd86  st.w lp,0x8[sp]
ram:000bcd8a  st.w r28,0x4[sp]
ram:000bcd8e  mov r7,r28
ram:000bcd90  st.w r29,0x0[sp]
ram:000bcd94  movhi 0x104,r0,r17
ram:000bcd98  ld.h 0x6260[r17],r17
ram:000bcd9c  mov r6,r29
ram:000bcd9e  shl 0x10,r29
ram:000bcda0  sar 0x10,r29
ram:000bcda2  cmp r29,r17
ram:000bcda4  be 0x000bcdaa
ram:000bcda6  jarl 0x000bcd4e,lp
ram:000bcdaa  LAB_ram_000bcdaa: movhi 0x104,r0,r1
ram:000bcdae  st.h r29,0x6260[r1]
ram:000bcdb2  movhi 0x104,r0,r1
ram:000bcdb6  st.b r28,0x6c8f[r1]
ram:000bcdba  ld.w 0x4[sp],r28
ram:000bcdbe  ld.w 0x0[sp],r29
ram:000bcdc2  ld.w 0x8[sp],lp
ram:000bcdc6  add 0xc,sp
ram:000bcdc8  jmp [lp]
*/
