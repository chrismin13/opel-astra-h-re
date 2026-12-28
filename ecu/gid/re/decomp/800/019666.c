// FUN_ram_00019666 @ ram:00019666  (86 bytes)

uint FUN_ram_00019666(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  FUN_ram_0000a558();
  uVar4 = (uint)DAT_ram_01044f3a;
  uVar3 = (uint)DAT_ram_01044f3b;
  uVar2 = (uint)DAT_ram_01044f3c;
  uVar1 = (uint)DAT_ram_01044f3d;
  FUN_ram_0000a526();
  return uVar4 << 0x18 | uVar3 << 0x10 | uVar2 << 8 | uVar1;
}


/* ---- disassembly ----
ram:00019666  add -0x8,sp
ram:00019668  st.w lp,0x4[sp]
ram:0001966c  st.w r29,0x0[sp]
ram:00019670  mov 0x0,r29
ram:00019672  jarl 0x0000a558,lp
ram:00019676  movhi 0x104,r0,r17
ram:0001967a  ld.bu 0x4f3a[r17],r17
ram:0001967e  mov r17,r29
ram:00019680  shl 0x18,r29
ram:00019682  movhi 0x104,r0,r16
ram:00019686  ld.bu 0x4f3b[r16],r16
ram:0001968a  mov r16,r15
ram:0001968c  shl 0x10,r15
ram:0001968e  or r15,r29
ram:00019690  movhi 0x104,r0,r14
ram:00019694  ld.bu 0x4f3c[r14],r14
ram:00019698  mov r14,r13
ram:0001969a  shl 0x8,r13
ram:0001969c  or r13,r29
ram:0001969e  movhi 0x104,r0,r12
ram:000196a2  ld.bu 0x4f3d[r12],r12
ram:000196a6  or r12,r29
ram:000196a8  jarl 0x0000a526,lp
ram:000196ac  mov r29,r11
ram:000196ae  mov r11,r10
ram:000196b0  ld.w 0x4[sp],lp
ram:000196b4  ld.w 0x0[sp],r29
ram:000196b8  add 0x8,sp
ram:000196ba  jmp [lp]
*/
