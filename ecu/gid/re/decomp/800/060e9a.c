// FUN_ram_00060e9a @ ram:00060e9a  (98 bytes)

void FUN_ram_00060e9a(void)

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
ram:00060e9a  addi -0x18,sp,sp
ram:00060e9e  st.w lp,0x14[sp]
ram:00060ea2  movea 0xc,sp,r6
ram:00060ea6  jarl 0x00039014,lp
ram:00060eaa  movhi 0x100,r0,r10
ram:00060eae  ld.w 0x494[r10],r7
ram:00060eb2  ld.w 0x10[sp],r17
ram:00060eb6  movea 0x494,r10,r10
ram:00060eba  ld.w 0x4[r10],r8
ram:00060ebe  ld.w 0xc[sp],r9
ram:00060ec2  movea 0x4,sp,r6
ram:00060ec6  st.w r17,0x0[sp]
ram:00060eca  jarl 0x0003908e,lp
ram:00060ece  ld.w 0x4[sp],r16
ram:00060ed2  cmp 0x5,r16
ram:00060ed4  bc 0x00060ef2
ram:00060ed6  jarl 0x00008a18,lp
ram:00060eda  ld.w 0xc[sp],r13
ram:00060ede  movhi 0x100,r0,r14
ram:00060ee2  st.w r13,0x494[r14]
ram:00060ee6  ld.w 0x10[sp],r12
ram:00060eea  movea 0x494,r14,r14
ram:00060eee  st.w r12,0x4[r14]
ram:00060ef2  LAB_ram_00060ef2: ld.w 0x14[sp],lp
ram:00060ef6  addi 0x18,sp,sp
ram:00060efa  jmp [lp]
*/
