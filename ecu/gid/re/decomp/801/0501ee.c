// FUN_ram_000501ee @ ram:000501ee  (92 bytes)

int FUN_ram_000501ee(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(16000), param_1 != 0)) {
    FUN_ram_000b5dd8(param_1,100,0xa0,FUN_ram_000501bc);
    FUN_ram_00008a18();
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0xa0;
      uVar2 = uVar2 + 1 & 0xffff;
      *(undefined1 *)(iVar1 + param_1 + 0x9c) = 0;
    } while (uVar2 < 100);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000501ee  add -0x8,sp
ram:000501f0  st.w lp,0x4[sp]
ram:000501f4  st.w r29,0x0[sp]
ram:000501f8  mov r6,r29
ram:000501fa  cmp r0,r29
ram:000501fc  bne 0x0005020c
ram:000501fe  movea 0x3e80,r0,r6
ram:00050202  jarl 0x000b6166,lp
ram:00050206  mov r10,r29
ram:00050208  cmp r0,r29
ram:0005020a  be 0x0005023c
ram:0005020c  LAB_ram_0005020c: mov r29,r6
ram:0005020e  mov 0x501bc,r9
ram:00050214  movea 0x64,r0,r7
ram:00050218  movea 0xa0,r0,r8
ram:0005021c  jarl 0x000b5dd8,lp
ram:00050220  jarl 0x00008a18,lp
ram:00050224  mov 0x0,r10
ram:00050226  LAB_ram_00050226: mov r10,r17
ram:00050228  mul 0xa0,r17,r0
ram:0005022c  add 0x1,r10
ram:0005022e  zxh r10
ram:00050230  add r29,r17
ram:00050232  st.b r0,0x9c[r17]
ram:00050236  addi -0x64,r10,r0
ram:0005023a  bnc 0x00050226
ram:0005023c  LAB_ram_0005023c: mov r29,r10
ram:0005023e  ld.w 0x0[sp],r29
ram:00050242  ld.w 0x4[sp],lp
ram:00050246  add 0x8,sp
ram:00050248  jmp [lp]
*/
