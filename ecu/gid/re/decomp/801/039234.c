// FUN_ram_00039234 @ ram:00039234  (98 bytes)

undefined4 FUN_ram_00039234(int param_1,ushort param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  param_3 = param_3 & 0xffff;
  *(ushort *)(param_1 + 0x18) = param_2 / 0x33;
  if ((uint)*(ushort *)(param_1 + 0x16) <= param_2 + param_3) {
    param_3 = (uint)*(ushort *)(param_1 + 0x16) - (uint)param_2;
  }
  *(short *)(param_1 + 0x1a) = (short)param_3;
  *(ushort *)(param_1 + 0x1c) = param_2;
  uVar1 = FUN_ram_00039296(param_1,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00039234  add -0x8,sp
ram:00039236  st.w lp,0x4[sp]
ram:0003923a  st.w r29,0x0[sp]
ram:0003923e  mov r6,lp
ram:00039240  mov r7,r29
ram:00039242  zxh r29
ram:00039244  zxh r8
ram:00039246  movea 0x33,r0,r16
ram:0003924a  mov r29,r17
ram:0003924c  divh r16,r17
ram:0003924e  mov r17,r15
ram:00039250  zxh r15
ram:00039252  st.h r15,0x18[lp]
ram:00039256  mov r8,r14
ram:00039258  mov r29,r13
ram:0003925a  mov r13,r12
ram:0003925c  add r14,r12
ram:0003925e  ld.hu 0x16[lp],r11
ram:00039262  cmp r11,r12
ram:00039264  bge 0x0003926a
ram:00039266  mov r8,r10
ram:00039268  br 0x00039272
ram:0003926a  LAB_ram_0003926a: ld.hu 0x16[lp],r10
ram:0003926e  mov r29,r17
ram:00039270  sub r17,r10
ram:00039272  LAB_ram_00039272: mov r10,r16
ram:00039274  zxh r16
ram:00039276  st.h r16,0x1a[lp]
ram:0003927a  st.h r29,0x1c[lp]
ram:0003927e  mov lp,r6
ram:00039280  mov r9,r7
ram:00039282  jarl 0x00039296,lp
ram:00039286  mov r10,r11
ram:00039288  mov r11,r10
ram:0003928a  ld.w 0x4[sp],lp
ram:0003928e  ld.w 0x0[sp],r29
ram:00039292  add 0x8,sp
ram:00039294  jmp [lp]
*/
