// FUN_ram_00050390 @ ram:00050390  (90 bytes)

int FUN_ram_00050390(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x16f8), param_1 != 0)) {
    FUN_ram_000b5dd8(param_1,10,0x24c,FUN_ram_0005035e);
    FUN_ram_00008a18();
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0x24c;
      uVar2 = uVar2 + 1 & 0xffff;
      *(undefined1 *)(iVar1 + param_1 + 0x248) = 0;
    } while (uVar2 < 10);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00050390  add -0x8,sp
ram:00050392  st.w lp,0x4[sp]
ram:00050396  st.w r29,0x0[sp]
ram:0005039a  mov r6,r29
ram:0005039c  cmp r0,r29
ram:0005039e  bne 0x000503ae
ram:000503a0  movea 0x16f8,r0,r6
ram:000503a4  jarl 0x000b6166,lp
ram:000503a8  mov r10,r29
ram:000503aa  cmp r0,r29
ram:000503ac  be 0x000503dc
ram:000503ae  LAB_ram_000503ae: mov r29,r6
ram:000503b0  mov 0x5035e,r9
ram:000503b6  mov 0xa,r7
ram:000503b8  movea 0x24c,r0,r8
ram:000503bc  jarl 0x000b5dd8,lp
ram:000503c0  jarl 0x00008a18,lp
ram:000503c4  mov 0x0,r10
ram:000503c6  LAB_ram_000503c6: movea 0x24c,r0,r16
ram:000503ca  mul r10,r16,r0
ram:000503ce  add 0x1,r10
ram:000503d0  zxh r10
ram:000503d2  add r29,r16
ram:000503d4  st.b r0,0x248[r16]
ram:000503d8  cmp 0xa,r10
ram:000503da  bc 0x000503c6
ram:000503dc  LAB_ram_000503dc: mov r29,r10
ram:000503de  ld.w 0x0[sp],r29
ram:000503e2  ld.w 0x4[sp],lp
ram:000503e6  add 0x8,sp
ram:000503e8  jmp [lp]
*/
