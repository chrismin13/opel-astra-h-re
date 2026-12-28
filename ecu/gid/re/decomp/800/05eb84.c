// FUN_ram_0005eb84 @ ram:0005eb84  (112 bytes)

undefined4 FUN_ram_0005eb84(undefined4 param_1,short param_2,short *param_3)

{
  uint uVar1;
  short *psVar2;
  
  if (param_2 != 0) {
    for (uVar1 = 0;
        (psVar2 = (short *)0x0, uVar1 < (byte)*PTR_DAT_ram_000f9934_ram_000f5d60 &&
        (psVar2 = (short *)(PTR_DAT_ram_000fb8a0_ram_000f5d18 + uVar1 * 8), *psVar2 != param_2));
        uVar1 = uVar1 + 1 & 0xffff) {
    }
    if (psVar2 != (short *)0x0) {
      *param_3 = psVar2[1];
      param_3[1] = psVar2[2];
      return *(undefined4 *)(PTR_PTR_ram_000f5c94 + (uint)(ushort)psVar2[3] * 4);
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0005eb84  add -0x4,sp
ram:0005eb86  st.w r29,0x0[sp]
ram:0005eb8a  zxh r7
ram:0005eb8c  mov r8,r29
ram:0005eb8e  mov 0x0,r9
ram:0005eb90  cmp r0,r7
ram:0005eb92  be 0x0005ebc8
ram:0005eb94  mov 0xf5c6c,r8
ram:0005eb9a  mov 0x0,r10
ram:0005eb9c  br 0x0005ebb8
ram:0005eb9e  LAB_ram_0005eb9e: ld.w 0xac[r8],r14
ram:0005eba2  mov r10,r11
ram:0005eba4  shl 0x3,r11
ram:0005eba6  add r14,r11
ram:0005eba8  ld.hu 0x0[r11],r13
ram:0005ebac  cmp r7,r13
ram:0005ebae  bne 0x0005ebb4
ram:0005ebb0  mov r11,r9
ram:0005ebb2  br 0x0005ebc4
ram:0005ebb4  LAB_ram_0005ebb4: add 0x1,r10
ram:0005ebb6  zxh r10
ram:0005ebb8  LAB_ram_0005ebb8: ld.w 0xf4[r8],r17
ram:0005ebbc  ld.bu 0x0[r17],r17
ram:0005ebc0  cmp r17,r10
ram:0005ebc2  bc 0x0005eb9e
ram:0005ebc4  LAB_ram_0005ebc4: cmp r0,r9
ram:0005ebc6  bne 0x0005ebcc
ram:0005ebc8  LAB_ram_0005ebc8: mov 0x0,r10
ram:0005ebca  br 0x0005ebec
ram:0005ebcc  LAB_ram_0005ebcc: ld.h 0x2[r9],r16
ram:0005ebd0  st.h r16,0x0[r29]
ram:0005ebd4  ld.h 0x4[r9],r15
ram:0005ebd8  st.h r15,0x2[r29]
ram:0005ebdc  ld.hu 0x6[r9],r12
ram:0005ebe0  ld.w 0x28[r8],r10
ram:0005ebe4  shl 0x2,r12
ram:0005ebe6  add r10,r12
ram:0005ebe8  ld.w 0x0[r12],r10
ram:0005ebec  LAB_ram_0005ebec: ld.w 0x0[sp],r29
ram:0005ebf0  add 0x4,sp
ram:0005ebf2  jmp [lp]
*/
