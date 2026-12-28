// FUN_ram_00054cfa @ ram:00054cfa  (98 bytes)

void FUN_ram_00054cfa(void)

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
ram:00054cfa  addi -0x18,sp,sp
ram:00054cfe  st.w lp,0x14[sp]
ram:00054d02  movea 0xc,sp,r6
ram:00054d06  jarl 0x00038d72,lp
ram:00054d0a  movhi 0x100,r0,r10
ram:00054d0e  ld.w 0x498[r10],r7
ram:00054d12  ld.w 0x10[sp],r17
ram:00054d16  movea 0x498,r10,r10
ram:00054d1a  ld.w 0x4[r10],r8
ram:00054d1e  ld.w 0xc[sp],r9
ram:00054d22  movea 0x4,sp,r6
ram:00054d26  st.w r17,0x0[sp]
ram:00054d2a  jarl 0x00038dec,lp
ram:00054d2e  ld.w 0x4[sp],r16
ram:00054d32  cmp 0x5,r16
ram:00054d34  bc 0x00054d52
ram:00054d36  jarl 0x00008a18,lp
ram:00054d3a  ld.w 0xc[sp],r13
ram:00054d3e  movhi 0x100,r0,r14
ram:00054d42  st.w r13,0x498[r14]
ram:00054d46  ld.w 0x10[sp],r12
ram:00054d4a  movea 0x498,r14,r14
ram:00054d4e  st.w r12,0x4[r14]
ram:00054d52  LAB_ram_00054d52: ld.w 0x14[sp],lp
ram:00054d56  addi 0x18,sp,sp
ram:00054d5a  jmp [lp]
*/
