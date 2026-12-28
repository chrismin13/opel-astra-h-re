// FUN_ram_0006b348 @ ram:0006b348  (98 bytes)

void FUN_ram_0006b348(void)

{
  int iVar1;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  
  iVar1 = FUN_ram_0006bc3e();
  if (iVar1 == 0) {
    uStack_8 = 0;
    FUN_ram_0002ed06(DAT_ram_01029d90,1);
    log_printf("Opel and/or Delphi area is Not programmed\r\n");
  }
  else {
    uStack_8 = 1;
  }
  uStack_10 = 0xa00;
  uStack_14 = 10;
  uStack_c = 2;
  cs_post_message(0xce,auStack_18,0x14);
  return;
}


/* ---- disassembly ----
ram:0006b348  addi -0x18,sp,sp
ram:0006b34c  st.w lp,0x14[sp]
ram:0006b350  jarl 0x0006bc3e,lp
ram:0006b354  cmp r0,r10
ram:0006b356  bne 0x0006b376
ram:0006b358  st.b r0,0x10[sp]
ram:0006b35c  movhi 0x103,r0,r6
ram:0006b360  ld.w -0x6270[r6],r6
ram:0006b364  mov 0x1,r7
ram:0006b366  jarl 0x0002ed06,lp
ram:0006b36a  mov 0xd2620,r6
ram:0006b370  jarl 0x0002ed62,lp
ram:0006b374  br 0x0006b37c
ram:0006b376  LAB_ram_0006b376: mov 0x1,r17
ram:0006b378  st.b r17,0x10[sp]
ram:0006b37c  LAB_ram_0006b37c: movea 0xa00,r0,r16
ram:0006b380  st.h r16,0x8[sp]
ram:0006b384  mov 0xa,r15
ram:0006b386  st.w r15,0x4[sp]
ram:0006b38a  mov 0x2,r14
ram:0006b38c  st.w r14,0xc[sp]
ram:0006b390  movea 0x0,sp,r7
ram:0006b394  movea 0xce,r0,r6
ram:0006b398  movea 0x14,r0,r8
ram:0006b39c  jarl 0x0003a4e6,lp
ram:0006b3a0  ld.w 0x14[sp],lp
ram:0006b3a4  addi 0x18,sp,sp
ram:0006b3a8  jmp [lp]
*/
