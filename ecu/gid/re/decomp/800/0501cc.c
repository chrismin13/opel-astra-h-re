// FUN_ram_000501cc @ ram:000501cc  (92 bytes)

int FUN_ram_000501cc(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(16000), param_1 != 0)) {
    FUN_ram_000b4f18(param_1,100,0xa0,FUN_ram_0005019a);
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
ram:000501cc  add -0x8,sp
ram:000501ce  st.w lp,0x4[sp]
ram:000501d2  st.w r29,0x0[sp]
ram:000501d6  mov r6,r29
ram:000501d8  cmp r0,r29
ram:000501da  bne 0x000501ea
ram:000501dc  movea 0x3e80,r0,r6
ram:000501e0  jarl 0x000b52a6,lp
ram:000501e4  mov r10,r29
ram:000501e6  cmp r0,r29
ram:000501e8  be 0x0005021a
ram:000501ea  LAB_ram_000501ea: mov r29,r6
ram:000501ec  mov 0x5019a,r9
ram:000501f2  movea 0x64,r0,r7
ram:000501f6  movea 0xa0,r0,r8
ram:000501fa  jarl 0x000b4f18,lp
ram:000501fe  jarl 0x00008a18,lp
ram:00050202  mov 0x0,r10
ram:00050204  LAB_ram_00050204: mov r10,r17
ram:00050206  mul 0xa0,r17,r0
ram:0005020a  add 0x1,r10
ram:0005020c  zxh r10
ram:0005020e  add r29,r17
ram:00050210  st.b r0,0x9c[r17]
ram:00050214  addi -0x64,r10,r0
ram:00050218  bnc 0x00050204
ram:0005021a  LAB_ram_0005021a: mov r29,r10
ram:0005021c  ld.w 0x0[sp],r29
ram:00050220  ld.w 0x4[sp],lp
ram:00050224  add 0x8,sp
ram:00050226  jmp [lp]
*/
