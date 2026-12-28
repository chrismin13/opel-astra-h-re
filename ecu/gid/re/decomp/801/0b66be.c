// FUN_ram_000b66be @ ram:000b66be  (154 bytes)

void FUN_ram_000b66be(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  short local_1c;
  short sStack_1a;
  short sStack_18;
  short sStack_16;
  
  param_1 = param_1 + DAT_ram_01045e0c;
  sStack_16 = DAT_ram_01045de0 - 1;
  local_1c = (short)param_1 - sStack_16;
  param_3 = param_3 + DAT_ram_01045e0c;
  sStack_18 = sStack_16 + (short)param_3;
  param_2 = param_2 + DAT_ram_01045e10;
  sStack_1a = (short)param_2 - sStack_16;
  param_4 = param_4 + DAT_ram_01045e10;
  sStack_16 = sStack_16 + (short)param_4;
  iVar1 = FUN_ram_000ba4ca(&local_1c);
  while (iVar1 != 0) {
    FUN_ram_000b665e(param_1,param_2,param_3,param_4);
    iVar1 = FUN_ram_000ba470();
  }
  return;
}


/* ---- disassembly ----
ram:000b66be  addi -0x1c,sp,sp
ram:000b66c2  st.w lp,0x18[sp]
ram:000b66c6  st.w r26,0x14[sp]
ram:000b66ca  st.w r27,0x10[sp]
ram:000b66ce  st.w r28,0xc[sp]
ram:000b66d2  st.w r29,0x8[sp]
ram:000b66d6  movhi 0x104,r0,r11
ram:000b66da  movea 0x5dcc,r11,r11
ram:000b66de  ld.w 0x40[r11],r12
ram:000b66e2  mov r6,r29
ram:000b66e4  ld.b 0x14[r11],r17
ram:000b66e8  mov r8,r27
ram:000b66ea  add r12,r29
ram:000b66ec  mov r29,r16
ram:000b66ee  andi 0xff,r17,r17
ram:000b66f2  addi -0x1,r17,r10
ram:000b66f6  sub r10,r16
ram:000b66f8  st.h r16,0x0[sp]
ram:000b66fc  add r12,r27
ram:000b66fe  mov r10,r15
ram:000b6700  ld.w 0x44[r11],r11
ram:000b6704  add r27,r15
ram:000b6706  st.h r15,0x4[sp]
ram:000b670a  mov r7,r28
ram:000b670c  add r11,r28
ram:000b670e  mov r28,r14
ram:000b6710  sub r10,r14
ram:000b6712  st.h r14,0x2[sp]
ram:000b6716  mov r9,r26
ram:000b6718  add r11,r26
ram:000b671a  add r26,r10
ram:000b671c  st.h r10,0x6[sp]
ram:000b6720  mov sp,r6
ram:000b6722  jarl 0x000ba4ca,lp
ram:000b6726  cmp r0,r10
ram:000b6728  be 0x000b673e
ram:000b672a  LAB_ram_000b672a: mov r29,r6
ram:000b672c  mov r28,r7
ram:000b672e  mov r27,r8
ram:000b6730  mov r26,r9
ram:000b6732  jarl 0x000b665e,lp
ram:000b6736  jarl 0x000ba470,lp
ram:000b673a  cmp r0,r10
ram:000b673c  bne 0x000b672a
ram:000b673e  LAB_ram_000b673e: ld.w 0x14[sp],r26
ram:000b6742  ld.w 0x10[sp],r27
ram:000b6746  ld.w 0xc[sp],r28
ram:000b674a  ld.w 0x8[sp],r29
ram:000b674e  ld.w 0x18[sp],lp
ram:000b6752  addi 0x1c,sp,sp
ram:000b6756  jmp [lp]
*/
