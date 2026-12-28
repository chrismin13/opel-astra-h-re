// FUN_ram_000503fa @ ram:000503fa  (90 bytes)

int FUN_ram_000503fa(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(4000), param_1 != 0)) {
    FUN_ram_000b4f18(param_1,5,800,FUN_ram_000503c8);
    FUN_ram_00008a18();
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 800;
      uVar2 = uVar2 + 1 & 0xffff;
      *(undefined1 *)(iVar1 + param_1 + 0x31c) = 0;
    } while (uVar2 < 5);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000503fa  add -0x8,sp
ram:000503fc  st.w lp,0x4[sp]
ram:00050400  st.w r29,0x0[sp]
ram:00050404  mov r6,r29
ram:00050406  cmp r0,r29
ram:00050408  bne 0x00050418
ram:0005040a  movea 0xfa0,r0,r6
ram:0005040e  jarl 0x000b52a6,lp
ram:00050412  mov r10,r29
ram:00050414  cmp r0,r29
ram:00050416  be 0x00050446
ram:00050418  LAB_ram_00050418: mov r29,r6
ram:0005041a  mov 0x503c8,r9
ram:00050420  mov 0x5,r7
ram:00050422  movea 0x320,r0,r8
ram:00050426  jarl 0x000b4f18,lp
ram:0005042a  jarl 0x00008a18,lp
ram:0005042e  mov 0x0,r10
ram:00050430  LAB_ram_00050430: movea 0x320,r0,r16
ram:00050434  mul r10,r16,r0
ram:00050438  add 0x1,r10
ram:0005043a  zxh r10
ram:0005043c  add r29,r16
ram:0005043e  st.b r0,0x31c[r16]
ram:00050442  cmp 0x5,r10
ram:00050444  bc 0x00050430
ram:00050446  LAB_ram_00050446: mov r29,r10
ram:00050448  ld.w 0x0[sp],r29
ram:0005044c  ld.w 0x4[sp],lp
ram:00050450  add 0x8,sp
ram:00050452  jmp [lp]
*/
