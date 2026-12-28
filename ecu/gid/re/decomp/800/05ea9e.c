// FUN_ram_0005ea9e @ ram:0005ea9e  (230 bytes)

undefined4
FUN_ram_0005ea9e(undefined4 param_1,short param_2,char param_3,char param_4,byte param_5,
                short *param_6,undefined1 *param_7)

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_5;
  if (param_2 != 0) {
    for (uVar3 = 0;
        (psVar2 = (short *)0x0, uVar3 < (byte)*PTR_DAT_ram_000f9935_ram_000f5d64 &&
        ((param_2 == 0 ||
         (psVar2 = (short *)(PTR_DAT_ram_000fb8d8_ram_000f5d1c + uVar3 * 0x16), *psVar2 != param_2))
        )); uVar3 = uVar3 + 1 & 0xffff) {
    }
    if ((psVar2 != (short *)0x0) &&
       ((uint)(ushort)psVar2[2] < (uint)(byte)*PTR_DAT_ram_000f9935_ram_000f5d64)) {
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
      return *(undefined4 *)(PTR_PTR_ram_000f5c98 + (uint)(ushort)psVar2[2] * 4);
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0005ea9e  addi -0x14,sp,sp
ram:0005eaa2  st.w r29,0x0[sp]
ram:0005eaa6  mov r8,r29
ram:0005eaa8  zxb r29
ram:0005eaaa  st.w r28,0x4[sp]
ram:0005eaae  mov r9,r28
ram:0005eab0  zxb r28
ram:0005eab2  st.w r27,0x8[sp]
ram:0005eab6  ld.bu 0x14[sp],r27
ram:0005eaba  st.w r26,0xc[sp]
ram:0005eabe  ld.w 0x18[sp],r26
ram:0005eac2  st.w r25,0x10[sp]
ram:0005eac6  ld.w 0x1c[sp],r25
ram:0005eaca  mov 0x0,r9
ram:0005eacc  zxh r7
ram:0005eace  cmp r0,r7
ram:0005ead0  be 0x0005eb3e
ram:0005ead2  mov 0xf5c6c,r8
ram:0005ead8  mov 0x0,r14
ram:0005eada  br 0x0005eafc
ram:0005eadc  LAB_ram_0005eadc: cmp r0,r7
ram:0005eade  be 0x0005eaf8
ram:0005eae0  mov r14,r10
ram:0005eae2  ld.w 0xb0[r8],r13
ram:0005eae6  mul 0x16,r10,r0
ram:0005eaea  add r13,r10
ram:0005eaec  ld.hu 0x0[r10],r12
ram:0005eaf0  cmp r7,r12
ram:0005eaf2  bne 0x0005eaf8
ram:0005eaf4  mov r10,r9
ram:0005eaf6  br 0x0005eb08
ram:0005eaf8  LAB_ram_0005eaf8: add 0x1,r14
ram:0005eafa  zxh r14
ram:0005eafc  LAB_ram_0005eafc: ld.w 0xf8[r8],r6
ram:0005eb00  ld.bu 0x0[r6],r6
ram:0005eb04  cmp r6,r14
ram:0005eb06  bc 0x0005eadc
ram:0005eb08  LAB_ram_0005eb08: cmp r0,r9
ram:0005eb0a  be 0x0005eb3e
ram:0005eb0c  ld.hu 0x4[r9],r15
ram:0005eb10  cmp r6,r15
ram:0005eb12  bnc 0x0005eb3e
ram:0005eb14  ld.bu 0x2[r9],r13
ram:0005eb18  cmp r0,r27
ram:0005eb1a  st.b r13,0x0[r25]
ram:0005eb1e  bne 0x0005eb3a
ram:0005eb20  ld.bu 0x2[r9],r17
ram:0005eb24  cmp r29,r17
ram:0005eb26  be 0x0005eb2c
ram:0005eb28  cmp r28,r17
ram:0005eb2a  bne 0x0005eb3a
ram:0005eb2c  LAB_ram_0005eb2c: ld.h 0xa[r9],r15
ram:0005eb30  st.h r15,0x0[r26]
ram:0005eb34  ld.h 0xc[r9],r10
ram:0005eb38  br 0x0005eb56
ram:0005eb3a  LAB_ram_0005eb3a: cmp 0x4,r27
ram:0005eb3c  bc 0x0005eb42
ram:0005eb3e  LAB_ram_0005eb3e: mov 0x0,r10
ram:0005eb40  br 0x0005eb6a
ram:0005eb42  LAB_ram_0005eb42: shl 0x2,r27
ram:0005eb44  mov r27,r12
ram:0005eb46  add r9,r12
ram:0005eb48  ld.h 0x6[r12],r10
ram:0005eb4c  add r9,r27
ram:0005eb4e  st.h r10,0x0[r26]
ram:0005eb52  ld.h 0x8[r27],r10
ram:0005eb56  LAB_ram_0005eb56: st.h r10,0x2[r26]
ram:0005eb5a  ld.hu 0x4[r9],r13
ram:0005eb5e  ld.w 0x2c[r8],r11
ram:0005eb62  shl 0x2,r13
ram:0005eb64  add r11,r13
ram:0005eb66  ld.w 0x0[r13],r10
ram:0005eb6a  LAB_ram_0005eb6a: ld.w 0x10[sp],r25
ram:0005eb6e  ld.w 0xc[sp],r26
ram:0005eb72  ld.w 0x8[sp],r27
ram:0005eb76  ld.w 0x4[sp],r28
ram:0005eb7a  ld.w 0x0[sp],r29
ram:0005eb7e  addi 0x14,sp,sp
ram:0005eb82  jmp [lp]
*/
