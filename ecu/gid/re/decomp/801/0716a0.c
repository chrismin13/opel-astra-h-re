// FUN_ram_000716a0 @ ram:000716a0  (120 bytes)

void FUN_ram_000716a0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if (*(int *)(uVar2 * 4 + param_1) != 0) {
      iVar1 = *(int *)(*(int *)(uVar2 * 4 + param_1) + 100);
      (**(code **)(iVar1 + 0x1c))((int)*(short *)(iVar1 + 0x18) + *(int *)(uVar2 * 4 + param_1));
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 8);
  return;
}


/* ---- disassembly ----
ram:000716a0  add -0xc,sp
ram:000716a2  st.w lp,0x8[sp]
ram:000716a6  st.w r28,0x4[sp]
ram:000716aa  st.w r29,0x0[sp]
ram:000716ae  mov r6,r28
ram:000716b0  mov 0x0,r29
ram:000716b2  LAB_ram_000716b2: mov r29,r16
ram:000716b4  shl 0x2,r16
ram:000716b6  mov r16,r17
ram:000716b8  mov r17,r15
ram:000716ba  add r28,r15
ram:000716bc  ld.w 0x0[r15],r14
ram:000716c0  cmp r0,r14
ram:000716c2  be 0x000716fe
ram:000716c4  mov r29,r12
ram:000716c6  shl 0x2,r12
ram:000716c8  mov r12,r13
ram:000716ca  mov r13,r11
ram:000716cc  add r28,r11
ram:000716ce  ld.w 0x0[r11],r10
ram:000716d2  ld.w 0x64[r10],r10
ram:000716d6  addi 0x18,r10,r10
ram:000716da  mov r29,r16
ram:000716dc  shl 0x2,r16
ram:000716de  mov r16,r17
ram:000716e0  mov r17,r15
ram:000716e2  add r28,r15
ram:000716e4  ld.h 0x0[r10],r13
ram:000716e8  ld.w 0x0[r15],r12
ram:000716ec  mov r13,r14
ram:000716ee  add r12,r14
ram:000716f0  mov r14,r6
ram:000716f2  ld.w 0x4[r10],r11
ram:000716f6  mov 0x716fe,lp
ram:000716fc  jmp [r11]
ram:000716fe  LAB_ram_000716fe: add 0x1,r29
ram:00071700  zxb r29
ram:00071702  mov r29,r10
ram:00071704  cmp 0x8,r10
ram:00071706  bc 0x000716b2
ram:00071708  ld.w 0x8[sp],lp
ram:0007170c  ld.w 0x0[sp],r29
ram:00071710  ld.w 0x4[sp],r28
ram:00071714  add 0xc,sp
ram:00071716  jmp [lp]
*/
