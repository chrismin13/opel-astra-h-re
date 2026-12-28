// FUN_ram_0005e2c4 @ ram:0005e2c4  (178 bytes)

undefined4 FUN_ram_0005e2c4(int param_1)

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
  uVar1 = FUN_ram_00052236(&DAT_ram_01025294,*(undefined1 *)(param_1 + 0x99),
                           *(undefined1 *)(param_1 + 0x98),&bStack_1d,0);
  *(ushort *)(param_1 + 0x80) = (ushort)bStack_1d;
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
            (&uStack_1c,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
  uStack_14 = uStack_1c;
  uStack_10 = uStack_18;
  FUN_ram_00061a74(param_1,&uStack_14,uVar1);
  if ((DAT_ram_010001c8 & 0x80) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return 1;
}


/* ---- disassembly ----
ram:0005e2c4  addi -0x24,sp,sp
ram:0005e2c8  st.w lp,0x20[sp]
ram:0005e2cc  st.w r28,0x1c[sp]
ram:0005e2d0  st.w r29,0x18[sp]
ram:0005e2d4  movhi 0x100,r0,r1
ram:0005e2d8  tst1 0x7,0x1c8[r1]
ram:0005e2dc  mov r6,r29
ram:0005e2de  be 0x0005e2ec
ram:0005e2e0  clr1 0x5,-0xbde[r0]
ram:0005e2e4  clr1 0x5,-0xbbe[r0]
ram:0005e2e8  clr1 0x5,-0xbfe[r0]
ram:0005e2ec  LAB_ram_0005e2ec: st.b r0,0x7[sp]
ram:0005e2f0  ld.bu 0x99[r29],r7
ram:0005e2f4  ld.bu 0x98[r29],r8
ram:0005e2f8  st.w r0,0x0[sp]
ram:0005e2fc  mov 0x1025294,r6
ram:0005e302  movea 0x7,sp,r9
ram:0005e306  jarl 0x00052236,lp
ram:0005e30a  ld.bu 0x7[sp],r14
ram:0005e30e  mov r10,r28
ram:0005e310  ld.w 0x2c[r29],r10
ram:0005e314  st.h r14,0x80[r29]
ram:0005e318  ld.h 0x48[r10],r12
ram:0005e31c  ld.w 0x4c[r10],r11
ram:0005e320  movea 0x8,sp,r6
ram:0005e324  mov 0x5e330,lp
ram:0005e32a  mov r12,r7
ram:0005e32c  add r29,r7
ram:0005e32e  jmp [r11]
ram:0005e330  ld.w 0x8[sp],r16
ram:0005e334  movea 0x10,sp,r7
ram:0005e338  ld.w 0xc[sp],r15
ram:0005e33c  mov r29,r6
ram:0005e33e  st.w r16,0x10[sp]
ram:0005e342  mov r28,r8
ram:0005e344  st.w r15,0x14[sp]
ram:0005e348  jarl 0x00061a74,lp
ram:0005e34c  movhi 0x100,r0,r1
ram:0005e350  tst1 0x7,0x1c8[r1]
ram:0005e354  be 0x0005e362
ram:0005e356  clr1 0x5,-0xbde[r0]
ram:0005e35a  clr1 0x5,-0xbbe[r0]
ram:0005e35e  set1 0x5,-0xbfe[r0]
ram:0005e362  LAB_ram_0005e362: ld.w 0x20[sp],lp
ram:0005e366  ld.w 0x18[sp],r29
ram:0005e36a  ld.w 0x1c[sp],r28
ram:0005e36e  mov 0x1,r10
ram:0005e370  addi 0x24,sp,sp
ram:0005e374  jmp [lp]
*/
