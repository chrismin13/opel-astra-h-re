// FUN_ram_0005ead8 @ ram:0005ead8  (230 bytes)

undefined4
FUN_ram_0005ead8(undefined4 param_1,short param_2,char param_3,char param_4,byte param_5,
                short *param_6,undefined1 *param_7)

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_5;
  if (param_2 != 0) {
    for (uVar3 = 0;
        (psVar2 = (short *)0x0, uVar3 < (byte)*PTR_DAT_ram_000facd1_ram_000f7100 &&
        ((param_2 == 0 ||
         (psVar2 = (short *)(PTR_DAT_ram_000fcc74_ram_000f70b8 + uVar3 * 0x16), *psVar2 != param_2))
        )); uVar3 = uVar3 + 1 & 0xffff) {
    }
    if ((psVar2 != (short *)0x0) &&
       ((uint)(ushort)psVar2[2] < (uint)(byte)*PTR_DAT_ram_000facd1_ram_000f7100)) {
      *param_7 = (char)psVar2[1];
      if ((uVar4 == 0) && (((char)psVar2[1] == param_3 || ((char)psVar2[1] == param_4)))) {
        *param_6 = psVar2[5];
        sVar1 = psVar2[6];
      }
      else {
        if (3 < uVar4) {
          return 0;
        }
        *param_6 = psVar2[uVar4 * 2 + 3];
        sVar1 = psVar2[uVar4 * 2 + 4];
      }
      param_6[1] = sVar1;
      return *(undefined4 *)(PTR_PTR_ram_000f7034 + (uint)(ushort)psVar2[2] * 4);
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0005ead8  addi -0x14,sp,sp
ram:0005eadc  st.w r29,0x0[sp]
ram:0005eae0  mov r8,r29
ram:0005eae2  zxb r29
ram:0005eae4  st.w r28,0x4[sp]
ram:0005eae8  mov r9,r28
ram:0005eaea  zxb r28
ram:0005eaec  st.w r27,0x8[sp]
ram:0005eaf0  ld.bu 0x14[sp],r27
ram:0005eaf4  st.w r26,0xc[sp]
ram:0005eaf8  ld.w 0x18[sp],r26
ram:0005eafc  st.w r25,0x10[sp]
ram:0005eb00  ld.w 0x1c[sp],r25
ram:0005eb04  mov 0x0,r9
ram:0005eb06  zxh r7
ram:0005eb08  cmp r0,r7
ram:0005eb0a  be 0x0005eb78
ram:0005eb0c  mov 0xf7008,r8
ram:0005eb12  mov 0x0,r14
ram:0005eb14  br 0x0005eb36
ram:0005eb16  LAB_ram_0005eb16: cmp r0,r7
ram:0005eb18  be 0x0005eb32
ram:0005eb1a  mov r14,r10
ram:0005eb1c  ld.w 0xb0[r8],r13
ram:0005eb20  mul 0x16,r10,r0
ram:0005eb24  add r13,r10
ram:0005eb26  ld.hu 0x0[r10],r12
ram:0005eb2a  cmp r7,r12
ram:0005eb2c  bne 0x0005eb32
ram:0005eb2e  mov r10,r9
ram:0005eb30  br 0x0005eb42
ram:0005eb32  LAB_ram_0005eb32: add 0x1,r14
ram:0005eb34  zxh r14
ram:0005eb36  LAB_ram_0005eb36: ld.w 0xf8[r8],r6
ram:0005eb3a  ld.bu 0x0[r6],r6
ram:0005eb3e  cmp r6,r14
ram:0005eb40  bc 0x0005eb16
ram:0005eb42  LAB_ram_0005eb42: cmp r0,r9
ram:0005eb44  be 0x0005eb78
ram:0005eb46  ld.hu 0x4[r9],r15
ram:0005eb4a  cmp r6,r15
ram:0005eb4c  bnc 0x0005eb78
ram:0005eb4e  ld.bu 0x2[r9],r13
ram:0005eb52  cmp r0,r27
ram:0005eb54  st.b r13,0x0[r25]
ram:0005eb58  bne 0x0005eb74
ram:0005eb5a  ld.bu 0x2[r9],r17
ram:0005eb5e  cmp r29,r17
ram:0005eb60  be 0x0005eb66
ram:0005eb62  cmp r28,r17
ram:0005eb64  bne 0x0005eb74
ram:0005eb66  LAB_ram_0005eb66: ld.h 0xa[r9],r15
ram:0005eb6a  st.h r15,0x0[r26]
ram:0005eb6e  ld.h 0xc[r9],r10
ram:0005eb72  br 0x0005eb90
ram:0005eb74  LAB_ram_0005eb74: cmp 0x4,r27
ram:0005eb76  bc 0x0005eb7c
ram:0005eb78  LAB_ram_0005eb78: mov 0x0,r10
ram:0005eb7a  br 0x0005eba4
ram:0005eb7c  LAB_ram_0005eb7c: shl 0x2,r27
ram:0005eb7e  mov r27,r12
ram:0005eb80  add r9,r12
ram:0005eb82  ld.h 0x6[r12],r10
ram:0005eb86  add r9,r27
ram:0005eb88  st.h r10,0x0[r26]
ram:0005eb8c  ld.h 0x8[r27],r10
ram:0005eb90  LAB_ram_0005eb90: st.h r10,0x2[r26]
ram:0005eb94  ld.hu 0x4[r9],r13
ram:0005eb98  ld.w 0x2c[r8],r11
ram:0005eb9c  shl 0x2,r13
ram:0005eb9e  add r11,r13
ram:0005eba0  ld.w 0x0[r13],r10
ram:0005eba4  LAB_ram_0005eba4: ld.w 0x10[sp],r25
ram:0005eba8  ld.w 0xc[sp],r26
ram:0005ebac  ld.w 0x8[sp],r27
ram:0005ebb0  ld.w 0x4[sp],r28
ram:0005ebb4  ld.w 0x0[sp],r29
ram:0005ebb8  addi 0x14,sp,sp
ram:0005ebbc  jmp [lp]
*/
