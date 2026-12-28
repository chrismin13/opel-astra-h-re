// FUN_ram_0005e2fe @ ram:0005e2fe  (178 bytes)

undefined4 FUN_ram_0005e2fe(int param_1)

{
  undefined4 uVar1;
  byte bStack_1d;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if ((DAT_ram_010001c8 & 0x80) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  bStack_1d = 0;
  uVar1 = FUN_ram_00052258(&DAT_ram_01025298,*(undefined1 *)(param_1 + 0x99),
                           *(undefined1 *)(param_1 + 0x98),&bStack_1d,0);
  *(ushort *)(param_1 + 0x80) = (ushort)bStack_1d;
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
            (&uStack_1c,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
  uStack_14 = uStack_1c;
  uStack_10 = uStack_18;
  FUN_ram_00061aae(param_1,&uStack_14,uVar1);
  if ((DAT_ram_010001c8 & 0x80) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return 1;
}


/* ---- disassembly ----
ram:0005e2fe  addi -0x24,sp,sp
ram:0005e302  st.w lp,0x20[sp]
ram:0005e306  st.w r28,0x1c[sp]
ram:0005e30a  st.w r29,0x18[sp]
ram:0005e30e  movhi 0x100,r0,r1
ram:0005e312  tst1 0x7,0x1c8[r1]
ram:0005e316  mov r6,r29
ram:0005e318  be 0x0005e326
ram:0005e31a  clr1 0x5,-0xbde[r0]
ram:0005e31e  clr1 0x5,-0xbbe[r0]
ram:0005e322  clr1 0x5,-0xbfe[r0]
ram:0005e326  LAB_ram_0005e326: st.b r0,0x7[sp]
ram:0005e32a  ld.bu 0x99[r29],r7
ram:0005e32e  ld.bu 0x98[r29],r8
ram:0005e332  st.w r0,0x0[sp]
ram:0005e336  mov 0x1025298,r6
ram:0005e33c  movea 0x7,sp,r9
ram:0005e340  jarl 0x00052258,lp
ram:0005e344  ld.bu 0x7[sp],r14
ram:0005e348  mov r10,r28
ram:0005e34a  ld.w 0x2c[r29],r10
ram:0005e34e  st.h r14,0x80[r29]
ram:0005e352  ld.h 0x48[r10],r12
ram:0005e356  ld.w 0x4c[r10],r11
ram:0005e35a  movea 0x8,sp,r6
ram:0005e35e  mov 0x5e36a,lp
ram:0005e364  mov r12,r7
ram:0005e366  add r29,r7
ram:0005e368  jmp [r11]
ram:0005e36a  ld.w 0x8[sp],r16
ram:0005e36e  movea 0x10,sp,r7
ram:0005e372  ld.w 0xc[sp],r15
ram:0005e376  mov r29,r6
ram:0005e378  st.w r16,0x10[sp]
ram:0005e37c  mov r28,r8
ram:0005e37e  st.w r15,0x14[sp]
ram:0005e382  jarl 0x00061aae,lp
ram:0005e386  movhi 0x100,r0,r1
ram:0005e38a  tst1 0x7,0x1c8[r1]
ram:0005e38e  be 0x0005e39c
ram:0005e390  clr1 0x5,-0xbde[r0]
ram:0005e394  clr1 0x5,-0xbbe[r0]
ram:0005e398  set1 0x5,-0xbfe[r0]
ram:0005e39c  LAB_ram_0005e39c: ld.w 0x20[sp],lp
ram:0005e3a0  ld.w 0x18[sp],r29
ram:0005e3a4  ld.w 0x1c[sp],r28
ram:0005e3a8  mov 0x1,r10
ram:0005e3aa  addi 0x24,sp,sp
ram:0005e3ae  jmp [lp]
*/
