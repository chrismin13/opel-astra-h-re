// Txt_ClearLineHeights @ ram:000496a2  (86 bytes)

void Txt_ClearLineHeights(undefined1 param_1,undefined1 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    (&DAT_ram_01089708)[uVar1] = 0;
    (&DAT_ram_01089714)[uVar1] = 0;
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 10);
  DAT_ram_01089708 = param_2;
  DAT_ram_01089714 = Txt_SizeIndex(param_1);
  DAT_ram_01089705 = 1;
  return;
}


/* ---- disassembly ----
ram:000496a2  add -0x8,sp
ram:000496a4  st.w lp,0x4[sp]
ram:000496a8  st.w r29,0x0[sp]
ram:000496ac  zxb r6
ram:000496ae  zxh r7
ram:000496b0  mov 0x0,r10
ram:000496b2  LAB_ram_000496b2: mov 0x1089708,r11
ram:000496b8  mov r10,r17
ram:000496ba  add r11,r17
ram:000496bc  st.b r0,0x0[r17]
ram:000496c0  mov 0x1089714,r29
ram:000496c6  mov r10,r16
ram:000496c8  add r29,r16
ram:000496ca  st.b r0,0x0[r16]
ram:000496ce  add 0x1,r10
ram:000496d0  zxh r10
ram:000496d2  cmp 0xa,r10
ram:000496d4  bc 0x000496b2
ram:000496d6  st.b r7,0x0[r11]
ram:000496da  jarl 0x00049330,lp
ram:000496de  st.b r10,0x0[r29]
ram:000496e2  mov 0x1,r12
ram:000496e4  movhi 0x109,r0,r1
ram:000496e8  st.b r12,-0x68fb[r1]
ram:000496ec  ld.w 0x0[sp],r29
ram:000496f0  ld.w 0x4[sp],lp
ram:000496f4  add 0x8,sp
ram:000496f6  jmp [lp]
*/
