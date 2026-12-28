// FUN_ram_0005f492 @ ram:0005f492  (98 bytes)

void FUN_ram_0005f492(void)

{
  uint auStack_14 [2];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  FUN_ram_00039014(&uStack_c);
  FUN_ram_0003908e(auStack_14,DAT_ram_01000494,DAT_ram_01000498,uStack_c,uStack_8);
  if (4 < auStack_14[0]) {
    FUN_ram_00008a18();
    DAT_ram_01000494 = uStack_c;
    DAT_ram_01000498 = uStack_8;
  }
  return;
}


/* ---- disassembly ----
ram:0005f492  addi -0x18,sp,sp
ram:0005f496  st.w lp,0x14[sp]
ram:0005f49a  movea 0xc,sp,r6
ram:0005f49e  jarl 0x00039014,lp
ram:0005f4a2  movhi 0x100,r0,r10
ram:0005f4a6  ld.w 0x494[r10],r7
ram:0005f4aa  ld.w 0x10[sp],r17
ram:0005f4ae  movea 0x494,r10,r10
ram:0005f4b2  ld.w 0x4[r10],r8
ram:0005f4b6  ld.w 0xc[sp],r9
ram:0005f4ba  movea 0x4,sp,r6
ram:0005f4be  st.w r17,0x0[sp]
ram:0005f4c2  jarl 0x0003908e,lp
ram:0005f4c6  ld.w 0x4[sp],r16
ram:0005f4ca  cmp 0x5,r16
ram:0005f4cc  bc 0x0005f4ea
ram:0005f4ce  jarl 0x00008a18,lp
ram:0005f4d2  ld.w 0xc[sp],r13
ram:0005f4d6  movhi 0x100,r0,r14
ram:0005f4da  st.w r13,0x494[r14]
ram:0005f4de  ld.w 0x10[sp],r12
ram:0005f4e2  movea 0x494,r14,r14
ram:0005f4e6  st.w r12,0x4[r14]
ram:0005f4ea  LAB_ram_0005f4ea: ld.w 0x14[sp],lp
ram:0005f4ee  addi 0x18,sp,sp
ram:0005f4f2  jmp [lp]
*/
