// FUN_ram_00060152 @ ram:00060152  (98 bytes)

void FUN_ram_00060152(void)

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
ram:00060152  addi -0x18,sp,sp
ram:00060156  st.w lp,0x14[sp]
ram:0006015a  movea 0xc,sp,r6
ram:0006015e  jarl 0x00039014,lp
ram:00060162  movhi 0x100,r0,r10
ram:00060166  ld.w 0x494[r10],r7
ram:0006016a  ld.w 0x10[sp],r17
ram:0006016e  movea 0x494,r10,r10
ram:00060172  ld.w 0x4[r10],r8
ram:00060176  ld.w 0xc[sp],r9
ram:0006017a  movea 0x4,sp,r6
ram:0006017e  st.w r17,0x0[sp]
ram:00060182  jarl 0x0003908e,lp
ram:00060186  ld.w 0x4[sp],r16
ram:0006018a  cmp 0x5,r16
ram:0006018c  bc 0x000601aa
ram:0006018e  jarl 0x00008a18,lp
ram:00060192  ld.w 0xc[sp],r13
ram:00060196  movhi 0x100,r0,r14
ram:0006019a  st.w r13,0x494[r14]
ram:0006019e  ld.w 0x10[sp],r12
ram:000601a2  movea 0x494,r14,r14
ram:000601a6  st.w r12,0x4[r14]
ram:000601aa  LAB_ram_000601aa: ld.w 0x14[sp],lp
ram:000601ae  addi 0x18,sp,sp
ram:000601b2  jmp [lp]
*/
