// FUN_ram_0004a2de @ ram:0004a2de  (392 bytes)

uint FUN_ram_0004a2de(int param_1,int param_2,short *param_3,char *param_4,char *param_5)

{
  ushort uVar1;
  undefined1 uVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  uVar1 = *(ushort *)(param_2 + 4);
  uVar6 = 2;
  if (uVar1 < 0x6c) {
    if (uVar1 == 0x31) {
      *param_4 = *param_4 == '\0';
      uVar2 = FUN_ram_0004b832(*param_3);
      uVar4 = FUN_ram_0005eea0(&DAT_ram_010289b4,uVar2);
      FUN_ram_000b652e(uVar4);
      goto LAB_ram_0004a432;
    }
    if (uVar1 != 99) {
      if ((uVar1 == 0x66) && (*param_5 != '\0')) {
        uVar6 = 3;
        if ((*(short *)(param_2 + 6) == 0x53) && (*(short *)(param_2 + 8) == 0x5f)) {
          sVar3 = *(short *)(param_2 + 10);
          uVar6 = 5;
          if ((sVar3 != 0) && (iVar5 = FUN_ram_0004bcae(sVar3), iVar5 != 0)) {
            *param_3 = sVar3;
            uVar2 = FUN_ram_0004b832(sVar3,*param_4);
            uVar4 = FUN_ram_0005eea0(&DAT_ram_010289b4,uVar2);
            FUN_ram_000b652e(uVar4);
            uVar6 = 6;
          }
        }
        else if (((*(short *)(param_2 + 6) == 0x44) && (*(short *)(param_2 + 8) == 0x45)) &&
                (*(short *)(param_2 + 10) == 0x46)) {
          uVar6 = 6;
          sVar3 = FUN_ram_0004bd52(param_1 + 0x50);
          *param_3 = sVar3;
          uVar4 = FUN_ram_0004bd52(param_1 + 0x50);
          uVar2 = FUN_ram_0004b832(uVar4,*param_4);
          uVar4 = FUN_ram_0005eea0(&DAT_ram_010289b4,uVar2);
          FUN_ram_000b652e(uVar4);
        }
      }
      goto LAB_ram_0004a432;
    }
  }
  else if ((((uVar1 != 0x6c) && (uVar1 != 0x70)) && (uVar1 != 0x72)) && (uVar1 != 0x74))
  goto LAB_ram_0004a432;
  if (param_5[1] != '\0') {
    iVar5 = FUN_ram_0004a2b4(param_2 + 4,0);
    uVar6 = iVar5 + 2U & 0xffff;
  }
LAB_ram_0004a432:
  iVar5 = FUN_ram_0004a2b4(uVar6 * 2 + param_2,0x6d);
  return iVar5 + uVar6 & 0xffff;
}


/* ---- disassembly ----
ram:0004a2de  addi -0x1c,sp,sp
ram:0004a2e2  st.w lp,0x18[sp]
ram:0004a2e6  st.w r26,0xc[sp]
ram:0004a2ea  mov r6,r26
ram:0004a2ec  st.w r24,0x14[sp]
ram:0004a2f0  mov r8,r24
ram:0004a2f2  st.w r27,0x8[sp]
ram:0004a2f6  mov r9,r27
ram:0004a2f8  st.w r25,0x10[sp]
ram:0004a2fc  st.w r29,0x0[sp]
ram:0004a300  st.w r28,0x4[sp]
ram:0004a304  mov r7,r28
ram:0004a306  ld.hu 0x4[r28],r10
ram:0004a30a  ld.w 0x1c[sp],r11
ram:0004a30e  mov 0x10289b4,r25
ram:0004a314  mov 0x2,r29
ram:0004a316  addi -0x6c,r10,r0
ram:0004a31a  bc 0x0004a336
ram:0004a31c  addi -0x31,r10,r0
ram:0004a320  be 0x0004a350
ram:0004a322  addi -0x63,r10,r0
ram:0004a326  bne 0x0004a32c
ram:0004a328  jr 0x0004a41c
ram:0004a32c  LAB_ram_0004a32c: addi -0x66,r10,r0
ram:0004a330  be 0x0004a378
ram:0004a332  jr 0x0004a432
ram:0004a336  LAB_ram_0004a336: addi -0x6c,r10,r0
ram:0004a33a  be 0x0004a41c
ram:0004a33c  addi -0x70,r10,r0
ram:0004a340  be 0x0004a41c
ram:0004a342  addi -0x72,r10,r0
ram:0004a346  be 0x0004a41c
ram:0004a348  addi -0x74,r10,r0
ram:0004a34c  be 0x0004a41c
ram:0004a34e  br 0x0004a432
ram:0004a350  LAB_ram_0004a350: ld.bu 0x0[r27],r16
ram:0004a354  cmp r0,r16
ram:0004a356  setfe r7
ram:0004a35a  st.b r7,0x0[r27]
ram:0004a35e  ld.hu 0x0[r24],r6
ram:0004a362  jarl 0x0004b832,lp
ram:0004a366  mov r10,r7
ram:0004a368  zxb r7
ram:0004a36a  mov r25,r6
ram:0004a36c  jarl 0x0005eea0,lp
ram:0004a370  mov r10,r6
ram:0004a372  jarl 0x000b652e,lp
ram:0004a376  br 0x0004a432
ram:0004a378  LAB_ram_0004a378: ld.bu 0x0[r11],r13
ram:0004a37c  cmp r0,r13
ram:0004a37e  be 0x0004a432
ram:0004a380  ld.hu 0x6[r28],r14
ram:0004a384  add 0x1,r29
ram:0004a386  zxh r29
ram:0004a388  addi -0x53,r14,r0
ram:0004a38c  bne 0x0004a3d0
ram:0004a38e  ld.hu 0x8[r28],r11
ram:0004a392  addi -0x5f,r11,r0
ram:0004a396  bne 0x0004a3d0
ram:0004a398  ld.hu 0xa[r28],r26
ram:0004a39c  mov 0x5,r29
ram:0004a39e  cmp r0,r26
ram:0004a3a0  be 0x0004a432
ram:0004a3a2  mov r26,r6
ram:0004a3a4  jarl 0x0004bcae,lp
ram:0004a3a8  cmp r0,r10
ram:0004a3aa  be 0x0004a432
ram:0004a3ac  st.h r26,0x0[r24]
ram:0004a3b0  ld.bu 0x0[r27],r7
ram:0004a3b4  mov r26,r6
ram:0004a3b6  jarl 0x0004b832,lp
ram:0004a3ba  mov r10,r7
ram:0004a3bc  zxb r7
ram:0004a3be  mov r25,r6
ram:0004a3c0  jarl 0x0005eea0,lp
ram:0004a3c4  mov r10,r6
ram:0004a3c6  jarl 0x000b652e,lp
ram:0004a3ca  add 0x1,r29
ram:0004a3cc  zxh r29
ram:0004a3ce  br 0x0004a432
ram:0004a3d0  LAB_ram_0004a3d0: addi -0x44,r14,r0
ram:0004a3d4  bne 0x0004a432
ram:0004a3d6  ld.hu 0x8[r28],r13
ram:0004a3da  addi -0x45,r13,r0
ram:0004a3de  bne 0x0004a432
ram:0004a3e0  ld.hu 0xa[r28],r12
ram:0004a3e4  addi -0x46,r12,r0
ram:0004a3e8  bne 0x0004a432
ram:0004a3ea  mov 0x6,r29
ram:0004a3ec  movea 0x50,r26,r6
ram:0004a3f0  jarl 0x0004bd52,lp
ram:0004a3f4  st.h r10,0x0[r24]
ram:0004a3f8  movea 0x50,r26,r6
ram:0004a3fc  jarl 0x0004bd52,lp
ram:0004a400  ld.bu 0x0[r27],r7
ram:0004a404  mov r10,r6
ram:0004a406  jarl 0x0004b832,lp
ram:0004a40a  mov r10,r7
ram:0004a40c  zxb r7
ram:0004a40e  mov r25,r6
ram:0004a410  jarl 0x0005eea0,lp
ram:0004a414  mov r10,r6
ram:0004a416  jarl 0x000b652e,lp
ram:0004a41a  br 0x0004a432
ram:0004a41c  LAB_ram_0004a41c: ld.bu 0x1[r11],r10
ram:0004a420  cmp r0,r10
ram:0004a422  be 0x0004a432
ram:0004a424  addi 0x4,r28,r6
ram:0004a428  mov 0x0,r7
ram:0004a42a  jarl 0x0004a2b4,lp
ram:0004a42e  add r10,r29
ram:0004a430  zxh r29
ram:0004a432  LAB_ram_0004a432: mov r29,r6
ram:0004a434  shl 0x1,r6
ram:0004a436  add r28,r6
ram:0004a438  movea 0x6d,r0,r7
ram:0004a43c  jarl 0x0004a2b4,lp
ram:0004a440  ld.w 0xc[sp],r26
ram:0004a444  ld.w 0x18[sp],lp
ram:0004a448  add r29,r10
ram:0004a44a  ld.w 0x0[sp],r29
ram:0004a44e  ld.w 0x4[sp],r28
ram:0004a452  ld.w 0x8[sp],r27
ram:0004a456  ld.w 0x10[sp],r25
ram:0004a45a  ld.w 0x14[sp],r24
ram:0004a45e  zxh r10
ram:0004a460  addi 0x1c,sp,sp
ram:0004a464  jmp [lp]
*/
