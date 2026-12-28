// FUN_ram_00050304 @ ram:00050304  (90 bytes)

int FUN_ram_00050304(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x1bb4), param_1 != 0)) {
    FUN_ram_000b5dd8(param_1,3,0x93c,FUN_ram_000502d2);
    FUN_ram_00008a18();
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0x93c;
      uVar2 = uVar2 + 1 & 0xffff;
      *(undefined1 *)(iVar1 + param_1 + 0x938) = 0;
    } while (uVar2 < 3);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00050304  add -0x8,sp
ram:00050306  st.w lp,0x4[sp]
ram:0005030a  st.w r29,0x0[sp]
ram:0005030e  mov r6,r29
ram:00050310  cmp r0,r29
ram:00050312  bne 0x00050322
ram:00050314  movea 0x1bb4,r0,r6
ram:00050318  jarl 0x000b6166,lp
ram:0005031c  mov r10,r29
ram:0005031e  cmp r0,r29
ram:00050320  be 0x00050350
ram:00050322  LAB_ram_00050322: mov r29,r6
ram:00050324  mov 0x502d2,r9
ram:0005032a  mov 0x3,r7
ram:0005032c  movea 0x93c,r0,r8
ram:00050330  jarl 0x000b5dd8,lp
ram:00050334  jarl 0x00008a18,lp
ram:00050338  mov 0x0,r10
ram:0005033a  LAB_ram_0005033a: movea 0x93c,r0,r16
ram:0005033e  mul r10,r16,r0
ram:00050342  add 0x1,r10
ram:00050344  zxh r10
ram:00050346  add r29,r16
ram:00050348  st.b r0,0x938[r16]
ram:0005034c  cmp 0x3,r10
ram:0005034e  bc 0x0005033a
ram:00050350  LAB_ram_00050350: mov r29,r10
ram:00050352  ld.w 0x0[sp],r29
ram:00050356  ld.w 0x4[sp],lp
ram:0005035a  add 0x8,sp
ram:0005035c  jmp [lp]
*/
