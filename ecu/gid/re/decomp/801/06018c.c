// FUN_ram_0006018c @ ram:0006018c  (98 bytes)

void FUN_ram_0006018c(void)

{
  uint auStack_14 [2];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  FUN_ram_00038d72(&uStack_c);
  FUN_ram_00038dec(auStack_14,DAT_ram_01000498,DAT_ram_0100049c,uStack_c,uStack_8);
  if (4 < auStack_14[0]) {
    FUN_ram_00008a18();
    DAT_ram_01000498 = uStack_c;
    DAT_ram_0100049c = uStack_8;
  }
  return;
}


/* ---- disassembly ----
ram:0006018c  addi -0x18,sp,sp
ram:00060190  st.w lp,0x14[sp]
ram:00060194  movea 0xc,sp,r6
ram:00060198  jarl 0x00038d72,lp
ram:0006019c  movhi 0x100,r0,r10
ram:000601a0  ld.w 0x498[r10],r7
ram:000601a4  ld.w 0x10[sp],r17
ram:000601a8  movea 0x498,r10,r10
ram:000601ac  ld.w 0x4[r10],r8
ram:000601b0  ld.w 0xc[sp],r9
ram:000601b4  movea 0x4,sp,r6
ram:000601b8  st.w r17,0x0[sp]
ram:000601bc  jarl 0x00038dec,lp
ram:000601c0  ld.w 0x4[sp],r16
ram:000601c4  cmp 0x5,r16
ram:000601c6  bc 0x000601e4
ram:000601c8  jarl 0x00008a18,lp
ram:000601cc  ld.w 0xc[sp],r13
ram:000601d0  movhi 0x100,r0,r14
ram:000601d4  st.w r13,0x498[r14]
ram:000601d8  ld.w 0x10[sp],r12
ram:000601dc  movea 0x498,r14,r14
ram:000601e0  st.w r12,0x4[r14]
ram:000601e4  LAB_ram_000601e4: ld.w 0x14[sp],lp
ram:000601e8  addi 0x18,sp,sp
ram:000601ec  jmp [lp]
*/
