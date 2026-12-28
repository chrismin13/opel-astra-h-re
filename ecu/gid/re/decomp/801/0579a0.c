// FUN_ram_000579a0 @ ram:000579a0  (54 bytes)

void FUN_ram_000579a0(int param_1)

{
  undefined4 uVar1;
  
  if ((*(ushort *)(param_1 + 0x18a) & 0x1c00) == 0x400) {
    uVar1 = FUN_ram_00057962();
    FUN_ram_00038ce2(param_1 + 0x6a0,uVar1,0);
  }
  return;
}


/* ---- disassembly ----
ram:000579a0  add -0x8,sp
ram:000579a2  st.w lp,0x4[sp]
ram:000579a6  st.w r29,0x0[sp]
ram:000579aa  mov r6,r29
ram:000579ac  ld.h 0x18a[r29],r17
ram:000579b0  andi 0x1c00,r17,r16
ram:000579b4  addi -0x400,r16,r0
ram:000579b8  bne 0x000579ca
ram:000579ba  jarl 0x00057962,lp
ram:000579be  movea 0x6a0,r29,r6
ram:000579c2  mov r10,r7
ram:000579c4  mov 0x0,r8
ram:000579c6  jarl 0x00038ce2,lp
ram:000579ca  LAB_ram_000579ca: ld.w 0x0[sp],r29
ram:000579ce  ld.w 0x4[sp],lp
ram:000579d2  add 0x8,sp
ram:000579d4  jmp [lp]
*/
