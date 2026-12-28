// FUN_ram_0003e32c @ ram:0003e32c  (140 bytes)

uint FUN_ram_0003e32c(int param_1,undefined1 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = FUN_ram_0003e296(param_1,param_2,param_3,param_4);
  if ((uVar1 == *(byte *)(param_1 + 0x10)) && (*(ushort *)(param_1 + 0x18) <= param_4)) {
    uVar1 = (uint)*(byte *)(param_1 + 0x14);
  }
  if ((uVar1 == *(byte *)(param_1 + 0x14)) && (param_4 < *(ushort *)(param_1 + 0x18))) {
    uVar1 = (uint)*(byte *)(param_1 + 0x10);
  }
  return uVar1 & 0xff;
}


/* ---- disassembly ----
ram:0003e32c  add -0xc,sp
ram:0003e32e  st.w lp,0x8[sp]
ram:0003e332  st.w r28,0x4[sp]
ram:0003e336  st.w r29,0x0[sp]
ram:0003e33a  mov r6,r29
ram:0003e33c  mov r7,r10
ram:0003e33e  zxb r10
ram:0003e340  mov r8,r11
ram:0003e342  mov r9,r28
ram:0003e344  mov r29,r6
ram:0003e346  mov r10,r17
ram:0003e348  mov r17,r7
ram:0003e34a  mov r11,r8
ram:0003e34c  mov r28,r9
ram:0003e34e  jarl 0x0003e296,lp
ram:0003e352  mov r10,r11
ram:0003e354  mov r11,r16
ram:0003e356  movea 0x8,r29,r14
ram:0003e35a  addi 0x8,r14,r15
ram:0003e35e  ld.bu 0x0[r15],r13
ram:0003e362  cmp r13,r16
ram:0003e364  bne 0x0003e37a
ram:0003e366  ld.hu 0x18[r29],r12
ram:0003e36a  cmp r12,r28
ram:0003e36c  bc 0x0003e37a
ram:0003e36e  movea 0x8,r29,r10
ram:0003e372  addi 0xc,r10,r11
ram:0003e376  ld.bu 0x0[r11],r11
ram:0003e37a  LAB_ram_0003e37a: mov r11,r17
ram:0003e37c  movea 0x8,r29,r15
ram:0003e380  addi 0xc,r15,r16
ram:0003e384  ld.bu 0x0[r16],r14
ram:0003e388  cmp r14,r17
ram:0003e38a  bne 0x0003e3a0
ram:0003e38c  ld.hu 0x18[r29],r13
ram:0003e390  cmp r13,r28
ram:0003e392  bnc 0x0003e3a0
ram:0003e394  movea 0x8,r29,r11
ram:0003e398  addi 0x8,r11,r12
ram:0003e39c  ld.bu 0x0[r12],r11
ram:0003e3a0  LAB_ram_0003e3a0: mov r11,r10
ram:0003e3a2  mov r10,r11
ram:0003e3a4  zxb r11
ram:0003e3a6  mov r11,r10
ram:0003e3a8  ld.w 0x8[sp],lp
ram:0003e3ac  ld.w 0x0[sp],r29
ram:0003e3b0  ld.w 0x4[sp],r28
ram:0003e3b4  add 0xc,sp
ram:0003e3b6  jmp [lp]
*/
