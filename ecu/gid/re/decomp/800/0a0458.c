// FUN_ram_000a0458 @ ram:000a0458  (188 bytes)

void FUN_ram_000a0458(void)

{
  uint uVar1;
  int iVar2;
  byte local_c;
  byte bStack_b;
  ushort uStack_a;
  
  FUN_ram_0002aab4(&local_c,&bStack_b);
  DAT_ram_01044ee2 = DAT_ram_01044ee2 & 0xf9 | (bStack_b & 3) << 1;
  FUN_ram_000120a4(7);
  iVar2 = (int)(char)DAT_ram_01044ee1;
  if ((local_c & 2) == 0) {
    DAT_ram_01044ee1 = DAT_ram_01044ee1 | 2;
  }
  else {
    DAT_ram_01044ee1 = DAT_ram_01044ee1 & 0xfd;
  }
  if (-((iVar2 << 0x1e) >> 0x1f) != (uint)((local_c & 2) == 0)) {
    FUN_ram_000120a4(7);
  }
  FUN_ram_0002a9ce(&local_c,&uStack_a);
  uVar1 = FUN_ram_000193b2();
  FUN_ram_0001934c(uStack_a);
  if (uVar1 != uStack_a) {
    FUN_ram_000120a4(7);
  }
  return;
}


/* ---- disassembly ----
ram:000a0458  add -0xc,sp
ram:000a045a  st.w lp,0x8[sp]
ram:000a045e  st.w r29,0x4[sp]
ram:000a0462  movea 0x0,sp,r6
ram:000a0466  movea 0x1,sp,r7
ram:000a046a  jarl 0x0002aab4,lp
ram:000a046e  ld.bu 0x1[sp],r17
ram:000a0472  movhi 0x104,r0,r16
ram:000a0476  ld.b 0x4ee2[r16],r16
ram:000a047a  movea 0xf9,r0,r18
ram:000a047e  and r18,r16
ram:000a0480  andi 0x3,r17,r15
ram:000a0484  shl 0x1,r15
ram:000a0486  or r15,r16
ram:000a0488  movhi 0x104,r0,r1
ram:000a048c  st.b r16,0x4ee2[r1]
ram:000a0490  mov 0x7,r6
ram:000a0492  jarl 0x000120a4,lp
ram:000a0496  mov 0x0,r10
ram:000a0498  movhi 0x104,r0,r14
ram:000a049c  ld.b 0x4ee1[r14],r14
ram:000a04a0  shl 0x1e,r14
ram:000a04a2  shr 0x1f,r14
ram:000a04a4  tst1 0x1,0x0[sp]
ram:000a04a8  setfe r13
ram:000a04ac  cmp r13,r14
ram:000a04ae  be 0x000a04b2
ram:000a04b0  mov 0x1,r10
ram:000a04b2  LAB_ram_000a04b2: tst1 0x1,0x0[sp]
ram:000a04b6  bne 0x000a04c2
ram:000a04b8  movhi 0x104,r0,r1
ram:000a04bc  set1 0x1,0x4ee1[r1]
ram:000a04c0  br 0x000a04ca
ram:000a04c2  LAB_ram_000a04c2: movhi 0x104,r0,r1
ram:000a04c6  clr1 0x1,0x4ee1[r1]
ram:000a04ca  LAB_ram_000a04ca: mov r10,r12
ram:000a04cc  cmp r0,r12
ram:000a04ce  be 0x000a04d6
ram:000a04d0  mov 0x7,r6
ram:000a04d2  jarl 0x000120a4,lp
ram:000a04d6  LAB_ram_000a04d6: movea 0x0,sp,r6
ram:000a04da  movea 0x2,sp,r7
ram:000a04de  jarl 0x0002a9ce,lp
ram:000a04e2  mov 0x0,r29
ram:000a04e4  jarl 0x000193b2,lp
ram:000a04e8  ld.hu 0x2[sp],r11
ram:000a04ec  cmp r11,r10
ram:000a04ee  be 0x000a04f2
ram:000a04f0  mov 0x1,r29
ram:000a04f2  LAB_ram_000a04f2: ld.hu 0x2[sp],r11
ram:000a04f6  mov r11,r6
ram:000a04f8  jarl 0x0001934c,lp
ram:000a04fc  mov r29,r10
ram:000a04fe  cmp r0,r10
ram:000a0500  be 0x000a0508
ram:000a0502  mov 0x7,r6
ram:000a0504  jarl 0x000120a4,lp
ram:000a0508  LAB_ram_000a0508: ld.w 0x8[sp],lp
ram:000a050c  ld.w 0x4[sp],r29
ram:000a0510  add 0xc,sp
ram:000a0512  jmp [lp]
*/
