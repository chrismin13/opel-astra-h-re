// FUN_ram_000502e2 @ ram:000502e2  (90 bytes)

int FUN_ram_000502e2(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x1bb4), param_1 != 0)) {
    FUN_ram_000b4f18(param_1,3,0x93c,FUN_ram_000502b0);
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
ram:000502e2  add -0x8,sp
ram:000502e4  st.w lp,0x4[sp]
ram:000502e8  st.w r29,0x0[sp]
ram:000502ec  mov r6,r29
ram:000502ee  cmp r0,r29
ram:000502f0  bne 0x00050300
ram:000502f2  movea 0x1bb4,r0,r6
ram:000502f6  jarl 0x000b52a6,lp
ram:000502fa  mov r10,r29
ram:000502fc  cmp r0,r29
ram:000502fe  be 0x0005032e
ram:00050300  LAB_ram_00050300: mov r29,r6
ram:00050302  mov 0x502b0,r9
ram:00050308  mov 0x3,r7
ram:0005030a  movea 0x93c,r0,r8
ram:0005030e  jarl 0x000b4f18,lp
ram:00050312  jarl 0x00008a18,lp
ram:00050316  mov 0x0,r10
ram:00050318  LAB_ram_00050318: movea 0x93c,r0,r16
ram:0005031c  mul r10,r16,r0
ram:00050320  add 0x1,r10
ram:00050322  zxh r10
ram:00050324  add r29,r16
ram:00050326  st.b r0,0x938[r16]
ram:0005032a  cmp 0x3,r10
ram:0005032c  bc 0x00050318
ram:0005032e  LAB_ram_0005032e: mov r29,r10
ram:00050330  ld.w 0x0[sp],r29
ram:00050334  ld.w 0x4[sp],lp
ram:00050338  add 0x8,sp
ram:0005033a  jmp [lp]
*/
