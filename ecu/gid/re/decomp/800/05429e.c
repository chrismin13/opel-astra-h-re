// FUN_ram_0005429e @ ram:0005429e  (68 bytes)

void FUN_ram_0005429e(int param_1,ushort param_2)

{
  if ((param_2 < *(ushort *)(param_1 + 0x104)) && (param_2 < *(ushort *)(param_1 + 2))) {
    FUN_ram_000540d0(param_1,*(ushort *)(param_1 + 2) - param_2 & 0xff,1);
  }
  *(ushort *)(param_1 + 0x104) = param_2;
  return;
}


/* ---- disassembly ----
ram:0005429e  add -0xc,sp
ram:000542a0  st.w lp,0x8[sp]
ram:000542a4  st.w r29,0x0[sp]
ram:000542a8  st.w r28,0x4[sp]
ram:000542ac  mov r6,r28
ram:000542ae  ld.hu 0x104[r28],r16
ram:000542b2  mov r7,r29
ram:000542b4  zxh r29
ram:000542b6  cmp r16,r29
ram:000542b8  bnc 0x000542ce
ram:000542ba  ld.hu 0x2[r28],r7
ram:000542be  cmp r29,r7
ram:000542c0  bnh 0x000542ce
ram:000542c2  mov r28,r6
ram:000542c4  sub r29,r7
ram:000542c6  zxb r7
ram:000542c8  mov 0x1,r8
ram:000542ca  jarl 0x000540d0,lp
ram:000542ce  LAB_ram_000542ce: st.h r29,0x104[r28]
ram:000542d2  ld.w 0x4[sp],r28
ram:000542d6  ld.w 0x0[sp],r29
ram:000542da  ld.w 0x8[sp],lp
ram:000542de  add 0xc,sp
ram:000542e0  jmp [lp]
*/
