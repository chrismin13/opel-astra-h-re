// Txt_ClearLineHeights @ ram:000497ac  (86 bytes)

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
ram:000497ac  add -0x8,sp
ram:000497ae  st.w lp,0x4[sp]
ram:000497b2  st.w r29,0x0[sp]
ram:000497b6  zxb r6
ram:000497b8  zxh r7
ram:000497ba  mov 0x0,r10
ram:000497bc  LAB_ram_000497bc: mov 0x1089708,r11
ram:000497c2  mov r10,r17
ram:000497c4  add r11,r17
ram:000497c6  st.b r0,0x0[r17]
ram:000497ca  mov 0x1089714,r29
ram:000497d0  mov r10,r16
ram:000497d2  add r29,r16
ram:000497d4  st.b r0,0x0[r16]
ram:000497d8  add 0x1,r10
ram:000497da  zxh r10
ram:000497dc  cmp 0xa,r10
ram:000497de  bc 0x000497bc
ram:000497e0  st.b r7,0x0[r11]
ram:000497e4  jarl 0x0004943a,lp
ram:000497e8  st.b r10,0x0[r29]
ram:000497ec  mov 0x1,r12
ram:000497ee  movhi 0x109,r0,r1
ram:000497f2  st.b r12,-0x68fb[r1]
ram:000497f6  ld.w 0x0[sp],r29
ram:000497fa  ld.w 0x4[sp],lp
ram:000497fe  add 0x8,sp
ram:00049800  jmp [lp]
*/
