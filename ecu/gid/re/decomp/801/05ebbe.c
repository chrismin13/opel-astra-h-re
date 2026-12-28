// FUN_ram_0005ebbe @ ram:0005ebbe  (112 bytes)

undefined4 FUN_ram_0005ebbe(undefined4 param_1,short param_2,short *param_3)

{
  uint uVar1;
  short *psVar2;
  
  if (param_2 != 0) {
    for (uVar1 = 0;
        (psVar2 = (short *)0x0, uVar1 < (byte)*PTR_DAT_ram_000facd0_ram_000f70fc &&
        (psVar2 = (short *)(PTR_DAT_ram_000fcc3c_ram_000f70b4 + uVar1 * 8), *psVar2 != param_2));
        uVar1 = uVar1 + 1 & 0xffff) {
    }
    if (psVar2 != (short *)0x0) {
      *param_3 = psVar2[1];
      param_3[1] = psVar2[2];
      return *(undefined4 *)(PTR_PTR_ram_000f7030 + (uint)(ushort)psVar2[3] * 4);
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0005ebbe  add -0x4,sp
ram:0005ebc0  st.w r29,0x0[sp]
ram:0005ebc4  zxh r7
ram:0005ebc6  mov r8,r29
ram:0005ebc8  mov 0x0,r9
ram:0005ebca  cmp r0,r7
ram:0005ebcc  be 0x0005ec02
ram:0005ebce  mov 0xf7008,r8
ram:0005ebd4  mov 0x0,r10
ram:0005ebd6  br 0x0005ebf2
ram:0005ebd8  LAB_ram_0005ebd8: ld.w 0xac[r8],r14
ram:0005ebdc  mov r10,r11
ram:0005ebde  shl 0x3,r11
ram:0005ebe0  add r14,r11
ram:0005ebe2  ld.hu 0x0[r11],r13
ram:0005ebe6  cmp r7,r13
ram:0005ebe8  bne 0x0005ebee
ram:0005ebea  mov r11,r9
ram:0005ebec  br 0x0005ebfe
ram:0005ebee  LAB_ram_0005ebee: add 0x1,r10
ram:0005ebf0  zxh r10
ram:0005ebf2  LAB_ram_0005ebf2: ld.w 0xf4[r8],r17
ram:0005ebf6  ld.bu 0x0[r17],r17
ram:0005ebfa  cmp r17,r10
ram:0005ebfc  bc 0x0005ebd8
ram:0005ebfe  LAB_ram_0005ebfe: cmp r0,r9
ram:0005ec00  bne 0x0005ec06
ram:0005ec02  LAB_ram_0005ec02: mov 0x0,r10
ram:0005ec04  br 0x0005ec26
ram:0005ec06  LAB_ram_0005ec06: ld.h 0x2[r9],r16
ram:0005ec0a  st.h r16,0x0[r29]
ram:0005ec0e  ld.h 0x4[r9],r15
ram:0005ec12  st.h r15,0x2[r29]
ram:0005ec16  ld.hu 0x6[r9],r12
ram:0005ec1a  ld.w 0x28[r8],r10
ram:0005ec1e  shl 0x2,r12
ram:0005ec20  add r10,r12
ram:0005ec22  ld.w 0x0[r12],r10
ram:0005ec26  LAB_ram_0005ec26: ld.w 0x0[sp],r29
ram:0005ec2a  add 0x4,sp
ram:0005ec2c  jmp [lp]
*/
