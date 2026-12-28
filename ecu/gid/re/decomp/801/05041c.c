// FUN_ram_0005041c @ ram:0005041c  (90 bytes)

int FUN_ram_0005041c(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(4000), param_1 != 0)) {
    FUN_ram_000b5dd8(param_1,5,800,FUN_ram_000503ea);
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
ram:0005041c  add -0x8,sp
ram:0005041e  st.w lp,0x4[sp]
ram:00050422  st.w r29,0x0[sp]
ram:00050426  mov r6,r29
ram:00050428  cmp r0,r29
ram:0005042a  bne 0x0005043a
ram:0005042c  movea 0xfa0,r0,r6
ram:00050430  jarl 0x000b6166,lp
ram:00050434  mov r10,r29
ram:00050436  cmp r0,r29
ram:00050438  be 0x00050468
ram:0005043a  LAB_ram_0005043a: mov r29,r6
ram:0005043c  mov 0x503ea,r9
ram:00050442  mov 0x5,r7
ram:00050444  movea 0x320,r0,r8
ram:00050448  jarl 0x000b5dd8,lp
ram:0005044c  jarl 0x00008a18,lp
ram:00050450  mov 0x0,r10
ram:00050452  LAB_ram_00050452: movea 0x320,r0,r16
ram:00050456  mul r10,r16,r0
ram:0005045a  add 0x1,r10
ram:0005045c  zxh r10
ram:0005045e  add r29,r16
ram:00050460  st.b r0,0x31c[r16]
ram:00050464  cmp 0x5,r10
ram:00050466  bc 0x00050452
ram:00050468  LAB_ram_00050468: mov r29,r10
ram:0005046a  ld.w 0x0[sp],r29
ram:0005046e  ld.w 0x4[sp],lp
ram:00050472  add 0x8,sp
ram:00050474  jmp [lp]
*/
