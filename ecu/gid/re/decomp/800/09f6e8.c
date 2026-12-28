// FUN_ram_0009f6e8 @ ram:0009f6e8  (78 bytes)

void FUN_ram_0009f6e8(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    (&DAT_ram_010413e8)[(short)iVar1 * 0xc] = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x11);
  FUN_ram_0009f76c();
  DAT_ram_010413e4 = FUN_ram_0002ec72(8);
  FUN_ram_0003a30a(0xbf,FUN_ram_0009f66e);
  return;
}


/* ---- disassembly ----
ram:0009f6e8  add -0x4,sp
ram:0009f6ea  st.w lp,0x0[sp]
ram:0009f6ee  mov 0x0,r10
ram:0009f6f0  LAB_ram_0009f6f0: mov r10,r17
ram:0009f6f2  sxh r17
ram:0009f6f4  mulhi 0xc,r17,r16
ram:0009f6f8  mov 0x10413e8,r14
ram:0009f6fe  mov r16,r15
ram:0009f700  add r14,r15
ram:0009f702  st.b r0,0x0[r15]
ram:0009f706  add 0x1,r10
ram:0009f708  addi -0x11,r10,r0
ram:0009f70c  blt 0x0009f6f0
ram:0009f70e  jarl 0x0009f76c,lp
ram:0009f712  mov 0x8,r6
ram:0009f714  jarl 0x0002ec72,lp
ram:0009f718  movhi 0x104,r0,r1
ram:0009f71c  st.w r10,0x13e4[r1]
ram:0009f720  mov 0x9f66e,r7
ram:0009f726  movea 0xbf,r0,r6
ram:0009f72a  jarl 0x0003a30a,lp
ram:0009f72e  ld.w 0x0[sp],lp
ram:0009f732  add 0x4,sp
ram:0009f734  jmp [lp]
*/
