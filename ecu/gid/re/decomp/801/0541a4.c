// FUN_ram_000541a4 @ ram:000541a4  (68 bytes)

bool FUN_ram_000541a4(short *param_1)

{
  bool bVar1;
  
  bVar1 = 0x48 < (ushort)(param_1[1] - *param_1);
  if (bVar1) {
    FUN_ram_0005410a(param_1,1,
                     (ushort)(param_1[0x83] - *param_1) <= (ushort)(param_1[1] - param_1[0x83]));
  }
  return bVar1;
}


/* ---- disassembly ----
ram:000541a4  add -0x4,sp
ram:000541a6  st.w lp,0x0[sp]
ram:000541aa  ld.hu 0x2[r6],r10
ram:000541ae  ld.hu 0x0[r6],r11
ram:000541b2  mov r10,r15
ram:000541b4  sub r11,r15
ram:000541b6  zxh r15
ram:000541b8  addi -0x49,r15,r0
ram:000541bc  bnc 0x000541de
ram:000541be  ld.hu 0x106[r6],r13
ram:000541c2  mov 0x1,r8
ram:000541c4  sub r13,r10
ram:000541c6  mov r13,r12
ram:000541c8  sub r11,r12
ram:000541ca  zxh r12
ram:000541cc  zxh r10
ram:000541ce  cmp r10,r12
ram:000541d0  bnh 0x000541d4
ram:000541d2  mov 0x0,r8
ram:000541d4  LAB_ram_000541d4: mov 0x1,r7
ram:000541d6  jarl 0x0005410a,lp
ram:000541da  mov 0x1,r10
ram:000541dc  br 0x000541e0
ram:000541de  LAB_ram_000541de: mov 0x0,r10
ram:000541e0  LAB_ram_000541e0: ld.w 0x0[sp],lp
ram:000541e4  add 0x4,sp
ram:000541e6  jmp [lp]
*/
