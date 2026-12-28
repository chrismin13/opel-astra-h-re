// FUN_ram_0003e6c8 @ ram:0003e6c8  (368 bytes)

undefined4
FUN_ram_0003e6c8(int param_1,char param_2,char param_3,char param_4,undefined1 param_5,
                undefined1 param_6,undefined1 param_7,undefined1 param_8,undefined4 *param_9)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    if (*(byte *)(param_1 + 100) <= uVar3) {
      FUN_ram_0003ed96(param_1);
      *param_9 = 1;
      return 0;
    }
    if ((*(char *)(uVar3 * 0xc + param_1 + 0x6d) == param_2) &&
       (**(char **)(uVar3 * 4 + param_1) == param_3)) {
      iVar1 = FUN_ram_0003e4dc(param_1,param_4);
      if (iVar1 == 0x19) {
        FUN_ram_0003ed96(param_1);
        *param_9 = 3;
        return 0;
      }
      if (param_3 == param_4) {
        *(undefined1 *)(uVar3 * 0xc + param_1 + 0x6f) = param_6;
        *(undefined1 *)(uVar3 * 0xc + param_1 + 0x70) = param_7;
        FUN_ram_0003ed96(param_1);
        *param_9 = 0;
        return 1;
      }
      iVar1 = FUN_ram_0003e838(param_1,param_2,param_3,0,param_9);
      if (iVar1 == 1) {
        uVar2 = FUN_ram_0003e51a(param_1,param_2,param_4,param_5,param_6,param_7,param_8,param_9);
        return uVar2;
      }
    }
    uVar3 = uVar3 + 1 & 0xff;
  } while( true );
}


/* ---- disassembly ----
ram:0003e6c8  addi -0x3c,sp,sp
ram:0003e6cc  st.w lp,0x38[sp]
ram:0003e6d0  st.w r20,0x34[sp]
ram:0003e6d4  st.w r21,0x30[sp]
ram:0003e6d8  st.w r22,0x2c[sp]
ram:0003e6dc  st.w r23,0x28[sp]
ram:0003e6e0  st.w r24,0x24[sp]
ram:0003e6e4  st.w r25,0x20[sp]
ram:0003e6e8  st.w r26,0x1c[sp]
ram:0003e6ec  st.w r27,0x18[sp]
ram:0003e6f0  st.w r28,0x14[sp]
ram:0003e6f4  st.w r29,0x10[sp]
ram:0003e6f8  mov r6,r29
ram:0003e6fa  mov r7,r27
ram:0003e6fc  zxb r27
ram:0003e6fe  mov r8,r26
ram:0003e700  zxb r26
ram:0003e702  mov r9,r25
ram:0003e704  zxb r25
ram:0003e706  ld.bu 0x3c[sp],r21
ram:0003e70a  ld.bu 0x40[sp],r23
ram:0003e70e  ld.bu 0x44[sp],r22
ram:0003e712  ld.bu 0x48[sp],r20
ram:0003e716  ld.w 0x4c[sp],r24
ram:0003e71a  mov 0x0,r28
ram:0003e71c  br 0x0003e7ec
ram:0003e71e  LAB_ram_0003e71e: mulhi 0xc,r28,r17
ram:0003e722  movea 0x6c,r29,r15
ram:0003e726  mov r17,r16
ram:0003e728  add r15,r16
ram:0003e72a  ld.bu 0x1[r16],r14
ram:0003e72e  mov r27,r13
ram:0003e730  cmp r13,r14
ram:0003e732  bne 0x0003e7e8
ram:0003e734  mov r28,r11
ram:0003e736  shl 0x2,r11
ram:0003e738  mov r11,r12
ram:0003e73a  mov r12,r10
ram:0003e73c  add r29,r10
ram:0003e73e  ld.w 0x0[r10],r10
ram:0003e742  ld.bu 0x0[r10],r17
ram:0003e746  mov r26,r16
ram:0003e748  cmp r16,r17
ram:0003e74a  bne 0x0003e7e8
ram:0003e74c  mov r29,r6
ram:0003e74e  mov r25,r15
ram:0003e750  mov r15,r7
ram:0003e752  jarl 0x0003e4dc,lp
ram:0003e756  mov r10,r14
ram:0003e758  addi -0x19,r14,r0
ram:0003e75c  be 0x0003e7d8
ram:0003e75e  mov r26,r13
ram:0003e760  mov r25,r12
ram:0003e762  cmp r12,r13
ram:0003e764  be 0x0003e7aa
ram:0003e766  mov r29,r6
ram:0003e768  mov r27,r11
ram:0003e76a  mov r11,r7
ram:0003e76c  mov r26,r10
ram:0003e76e  mov r10,r8
ram:0003e770  st.w r24,0x0[sp]
ram:0003e774  mov 0x0,r9
ram:0003e776  jarl 0x0003e838,lp
ram:0003e77a  cmp 0x1,r10
ram:0003e77c  bne 0x0003e7e8
ram:0003e77e  mov r29,r6
ram:0003e780  mov r27,r17
ram:0003e782  mov r17,r7
ram:0003e784  mov r25,r16
ram:0003e786  mov r16,r8
ram:0003e788  mov r21,r15
ram:0003e78a  mov r15,r9
ram:0003e78c  mov r23,r14
ram:0003e78e  st.w r14,0x0[sp]
ram:0003e792  mov r22,r13
ram:0003e794  st.w r13,0x4[sp]
ram:0003e798  mov r20,r12
ram:0003e79a  st.w r12,0x8[sp]
ram:0003e79e  st.w r24,0xc[sp]
ram:0003e7a2  jarl 0x0003e51a,lp
ram:0003e7a6  mov r10,r11
ram:0003e7a8  br 0x0003e804
ram:0003e7aa  LAB_ram_0003e7aa: mulhi 0xc,r28,r11
ram:0003e7ae  movea 0x6c,r29,r17
ram:0003e7b2  mov r11,r10
ram:0003e7b4  add r17,r10
ram:0003e7b6  st.b r23,0x3[r10]
ram:0003e7ba  mulhi 0xc,r28,r16
ram:0003e7be  movea 0x6c,r29,r14
ram:0003e7c2  mov r16,r15
ram:0003e7c4  add r14,r15
ram:0003e7c6  st.b r22,0x4[r15]
ram:0003e7ca  mov r29,r6
ram:0003e7cc  jarl 0x0003ed96,lp
ram:0003e7d0  st.w r0,0x0[r24]
ram:0003e7d4  mov 0x1,r11
ram:0003e7d6  br 0x0003e804
ram:0003e7d8  LAB_ram_0003e7d8: mov r29,r6
ram:0003e7da  jarl 0x0003ed96,lp
ram:0003e7de  mov 0x3,r13
ram:0003e7e0  st.w r13,0x0[r24]
ram:0003e7e4  mov 0x0,r11
ram:0003e7e6  br 0x0003e804
ram:0003e7e8  LAB_ram_0003e7e8: add 0x1,r28
ram:0003e7ea  zxb r28
ram:0003e7ec  LAB_ram_0003e7ec: mov r28,r12
ram:0003e7ee  ld.bu 0x64[r29],r11
ram:0003e7f2  cmp r11,r12
ram:0003e7f4  bc 0x0003e71e
ram:0003e7f6  mov r29,r6
ram:0003e7f8  jarl 0x0003ed96,lp
ram:0003e7fc  mov 0x1,r10
ram:0003e7fe  st.w r10,0x0[r24]
ram:0003e802  mov 0x0,r11
ram:0003e804  LAB_ram_0003e804: mov r11,r10
ram:0003e806  ld.w 0x38[sp],lp
ram:0003e80a  ld.w 0x10[sp],r29
ram:0003e80e  ld.w 0x14[sp],r28
ram:0003e812  ld.w 0x18[sp],r27
ram:0003e816  ld.w 0x1c[sp],r26
ram:0003e81a  ld.w 0x20[sp],r25
ram:0003e81e  ld.w 0x24[sp],r24
ram:0003e822  ld.w 0x28[sp],r23
ram:0003e826  ld.w 0x2c[sp],r22
ram:0003e82a  ld.w 0x30[sp],r21
ram:0003e82e  ld.w 0x34[sp],r20
ram:0003e832  addi 0x3c,sp,sp
ram:0003e836  jmp [lp]
*/
