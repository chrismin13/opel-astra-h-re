// FUN_ram_0005036e @ ram:0005036e  (90 bytes)

int FUN_ram_0005036e(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x16f8), param_1 != 0)) {
    FUN_ram_000b4f18(param_1,10,0x24c,FUN_ram_0005033c);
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
ram:0005036e  add -0x8,sp
ram:00050370  st.w lp,0x4[sp]
ram:00050374  st.w r29,0x0[sp]
ram:00050378  mov r6,r29
ram:0005037a  cmp r0,r29
ram:0005037c  bne 0x0005038c
ram:0005037e  movea 0x16f8,r0,r6
ram:00050382  jarl 0x000b52a6,lp
ram:00050386  mov r10,r29
ram:00050388  cmp r0,r29
ram:0005038a  be 0x000503ba
ram:0005038c  LAB_ram_0005038c: mov r29,r6
ram:0005038e  mov 0x5033c,r9
ram:00050394  mov 0xa,r7
ram:00050396  movea 0x24c,r0,r8
ram:0005039a  jarl 0x000b4f18,lp
ram:0005039e  jarl 0x00008a18,lp
ram:000503a2  mov 0x0,r10
ram:000503a4  LAB_ram_000503a4: movea 0x24c,r0,r16
ram:000503a8  mul r10,r16,r0
ram:000503ac  add 0x1,r10
ram:000503ae  zxh r10
ram:000503b0  add r29,r16
ram:000503b2  st.b r0,0x248[r16]
ram:000503b6  cmp 0xa,r10
ram:000503b8  bc 0x000503a4
ram:000503ba  LAB_ram_000503ba: mov r29,r10
ram:000503bc  ld.w 0x0[sp],r29
ram:000503c0  ld.w 0x4[sp],lp
ram:000503c4  add 0x8,sp
ram:000503c6  jmp [lp]
*/
