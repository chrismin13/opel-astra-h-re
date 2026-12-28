// FUN_ram_000c08ac @ ram:000c08ac  (76 bytes)

undefined8 FUN_ram_000c08ac(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
  uVar1 = 0;
  if (param_3 < 0x40) {
    uVar3 = param_3 - 0x20;
    uVar1 = param_1 << (uVar3 & 0x1f);
    if ((int)uVar3 < 0) {
      iVar2 = param_1 << (param_3 & 0x1f);
      uVar1 = param_2 << (param_3 & 0x1f) | (param_1 >> (~uVar3 & 0x1f)) >> 1;
    }
  }
  return CONCAT44(iVar2,uVar1);
}


/* ---- disassembly ----
ram:000c08ac  add -0x8,sp
ram:000c08ae  st.w r28,0x4[sp]
ram:000c08b2  st.w r29,0x0[sp]
ram:000c08b6  mov r7,r11
ram:000c08b8  mov r6,r7
ram:000c08ba  mov 0x0,r9
ram:000c08bc  mov 0x0,r6
ram:000c08be  addi -0x40,r8,r0
ram:000c08c2  bc 0x000c08e8
ram:000c08c4  addi -0x20,r8,r10
ram:000c08c8  mov r7,r6
ram:000c08ca  shl r10,r6
ram:000c08ce  cmp r0,r10
ram:000c08d0  bge 0x000c08e8
ram:000c08d2  mov r11,r6
ram:000c08d4  shl r8,r6
ram:000c08d8  mov r7,r9
ram:000c08da  shl r8,r9
ram:000c08de  not r10,r10
ram:000c08e0  shr r10,r7
ram:000c08e4  shr 0x1,r7
ram:000c08e6  or r7,r6
ram:000c08e8  LAB_ram_000c08e8: ld.w 0x0[sp],r29
ram:000c08ec  ld.w 0x4[sp],r28
ram:000c08f0  mov r9,r10
ram:000c08f2  mov r6,r11
ram:000c08f4  add 0x8,sp
ram:000c08f6  jmp [lp]
*/
