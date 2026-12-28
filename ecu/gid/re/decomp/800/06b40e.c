// FUN_ram_0006b40e @ ram:0006b40e  (802 bytes)

void FUN_ram_0006b40e(uint param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  
  param_1 = param_1 & 0xffff;
  bVar1 = (&DAT_ram_03ffa154)[param_1];
  uVar2 = (uint)(char)bVar1;
  if (param_2 < 4) {
    if (param_2 == 0) {
      DAT_ram_03ffa150 =
           (uVar2 & 0xfe) + (DAT_ram_03ffa150 - (uint)(byte)(&DAT_ram_03ffa154)[param_1]);
      (&DAT_ram_03ffa154)[param_1] = (&DAT_ram_03ffa154)[param_1] & 0xfe;
    }
    else if (param_2 == 1) {
      DAT_ram_03ffa150 = (bVar1 | 1) + (DAT_ram_03ffa150 - (uint)(byte)(&DAT_ram_03ffa154)[param_1])
      ;
      (&DAT_ram_03ffa154)[param_1] = (&DAT_ram_03ffa154)[param_1] & 0xfe | (byte)(bVar1 | 1) & 1;
    }
    else if (param_2 < 3) {
      DAT_ram_03ffa150 =
           (uVar2 & 0xfd) + (DAT_ram_03ffa150 - (uint)(byte)(&DAT_ram_03ffa154)[param_1]);
      (&DAT_ram_03ffa154)[param_1] = (&DAT_ram_03ffa154)[param_1] & 0xfd;
    }
    else {
      DAT_ram_03ffa150 = (bVar1 | 2) + (DAT_ram_03ffa150 - (uint)(byte)(&DAT_ram_03ffa154)[param_1])
      ;
      (&DAT_ram_03ffa154)[param_1] = (&DAT_ram_03ffa154)[param_1] & 0xfd | 2;
    }
  }
  else if (param_2 < 5) {
    DAT_ram_03ffa150 =
         (uVar2 & 0xfb) + (DAT_ram_03ffa150 - (uint)(byte)(&DAT_ram_03ffa154)[param_1]);
    (&DAT_ram_03ffa154)[param_1] = (&DAT_ram_03ffa154)[param_1] & 0xfb;
  }
  else if (param_2 == 5) {
    DAT_ram_03ffa150 = (bVar1 | 4) + (DAT_ram_03ffa150 - (uint)(byte)(&DAT_ram_03ffa154)[param_1]);
    (&DAT_ram_03ffa154)[param_1] = (&DAT_ram_03ffa154)[param_1] & 0xfb | 4;
  }
  else if (param_2 < 7) {
    DAT_ram_03ffa150 =
         (uVar2 & 0xf7) + (DAT_ram_03ffa150 - (uint)(byte)(&DAT_ram_03ffa154)[param_1]);
    (&DAT_ram_03ffa154)[param_1] = (&DAT_ram_03ffa154)[param_1] & 0xf7;
  }
  else if (param_2 == 7) {
    DAT_ram_03ffa150 = (bVar1 | 8) + (DAT_ram_03ffa150 - (uint)(byte)(&DAT_ram_03ffa154)[param_1]);
    (&DAT_ram_03ffa154)[param_1] = (&DAT_ram_03ffa154)[param_1] & 0xf7 | 8;
  }
  return;
}


/* ---- disassembly ----
ram:0006b40e  zxh r6
ram:0006b410  mov 0x3ffa154,r16
ram:0006b416  mov r6,r17
ram:0006b418  add r16,r17
ram:0006b41a  ld.b 0x0[r17],r9
ram:0006b41e  mov r7,r10
ram:0006b420  cmp 0x4,r10
ram:0006b422  bnc 0x0006b432
ram:0006b424  cmp 0x1,r10
ram:0006b426  bc 0x0006b452
ram:0006b428  be 0x0006b4ae
ram:0006b42a  cmp 0x3,r10
ram:0006b42c  bc 0x0006b508
ram:0006b42e  jr 0x0006b566
ram:0006b432  LAB_ram_0006b432: cmp 0x5,r10
ram:0006b434  bnc 0x0006b43a
ram:0006b436  jr 0x0006b5c2
ram:0006b43a  LAB_ram_0006b43a: bne 0x0006b440
ram:0006b43c  jr 0x0006b620
ram:0006b440  LAB_ram_0006b440: cmp 0x7,r10
ram:0006b442  bnc 0x0006b448
ram:0006b444  jr 0x0006b67a
ram:0006b448  LAB_ram_0006b448: bne 0x0006b44e
ram:0006b44a  jr 0x0006b6d6
ram:0006b44e  LAB_ram_0006b44e: jr 0x0006b72e
ram:0006b452  LAB_ram_0006b452: mov r9,r15
ram:0006b454  movea 0xfe,r0,r18
ram:0006b458  and r18,r15
ram:0006b45a  mov r15,r9
ram:0006b45c  zxb r9
ram:0006b45e  mov 0x3ffa154,r12
ram:0006b464  mov r6,r13
ram:0006b466  add r12,r13
ram:0006b468  ld.bu 0x0[r13],r11
ram:0006b46c  movhi 0x400,r0,r17
ram:0006b470  ld.w -0x5eb0[r17],r17
ram:0006b474  mov r17,r10
ram:0006b476  sub r11,r10
ram:0006b478  mov r9,r16
ram:0006b47a  mov r16,r15
ram:0006b47c  add r10,r15
ram:0006b47e  movhi 0x400,r0,r1
ram:0006b482  st.w r15,-0x5eb0[r1]
ram:0006b486  mov 0x3ffa154,r13
ram:0006b48c  mov r6,r14
ram:0006b48e  add r13,r14
ram:0006b490  mov r9,r12
ram:0006b492  andi 0x1,r12,r12
ram:0006b496  ld.b 0x0[r14],r11
ram:0006b49a  movea 0xfe,r0,r18
ram:0006b49e  and r18,r11
ram:0006b4a0  andi 0x1,r12,r10
ram:0006b4a4  or r10,r11
ram:0006b4a6  st.b r11,0x0[r14]
ram:0006b4aa  jr 0x0006b72e
ram:0006b4ae  LAB_ram_0006b4ae: mov r9,r17
ram:0006b4b0  ori 0x1,r17,r17
ram:0006b4b4  mov r17,r9
ram:0006b4b6  zxb r9
ram:0006b4b8  mov 0x3ffa154,r14
ram:0006b4be  mov r6,r15
ram:0006b4c0  add r14,r15
ram:0006b4c2  ld.bu 0x0[r15],r13
ram:0006b4c6  movhi 0x400,r0,r11
ram:0006b4ca  ld.w -0x5eb0[r11],r11
ram:0006b4ce  mov r11,r12
ram:0006b4d0  sub r13,r12
ram:0006b4d2  mov r9,r10
ram:0006b4d4  mov r10,r17
ram:0006b4d6  add r12,r17
ram:0006b4d8  movhi 0x400,r0,r1
ram:0006b4dc  st.w r17,-0x5eb0[r1]
ram:0006b4e0  mov 0x3ffa154,r15
ram:0006b4e6  mov r6,r16
ram:0006b4e8  add r15,r16
ram:0006b4ea  mov r9,r14
ram:0006b4ec  andi 0x1,r14,r14
ram:0006b4f0  ld.b 0x0[r16],r13
ram:0006b4f4  movea 0xfe,r0,r18
ram:0006b4f8  and r18,r13
ram:0006b4fa  andi 0x1,r14,r12
ram:0006b4fe  or r12,r13
ram:0006b500  st.b r13,0x0[r16]
ram:0006b504  jr 0x0006b72e
ram:0006b508  LAB_ram_0006b508: mov r9,r11
ram:0006b50a  movea 0xfd,r0,r18
ram:0006b50e  and r18,r11
ram:0006b510  mov r11,r9
ram:0006b512  zxb r9
ram:0006b514  mov 0x3ffa154,r16
ram:0006b51a  mov r6,r17
ram:0006b51c  add r16,r17
ram:0006b51e  ld.bu 0x0[r17],r15
ram:0006b522  movhi 0x400,r0,r13
ram:0006b526  ld.w -0x5eb0[r13],r13
ram:0006b52a  mov r13,r14
ram:0006b52c  sub r15,r14
ram:0006b52e  mov r9,r12
ram:0006b530  mov r12,r11
ram:0006b532  add r14,r11
ram:0006b534  movhi 0x400,r0,r1
ram:0006b538  st.w r11,-0x5eb0[r1]
ram:0006b53c  mov 0x3ffa154,r17
ram:0006b542  mov r6,r10
ram:0006b544  add r17,r10
ram:0006b546  mov r9,r16
ram:0006b548  shl 0x1e,r16
ram:0006b54a  shr 0x1f,r16
ram:0006b54c  ld.b 0x0[r10],r15
ram:0006b550  movea 0xfd,r0,r18
ram:0006b554  and r18,r15
ram:0006b556  andi 0x1,r16,r14
ram:0006b55a  shl 0x1,r14
ram:0006b55c  or r14,r15
ram:0006b55e  st.b r15,0x0[r10]
ram:0006b562  jr 0x0006b72e
ram:0006b566  LAB_ram_0006b566: mov r9,r13
ram:0006b568  ori 0x2,r13,r13
ram:0006b56c  mov r13,r9
ram:0006b56e  zxb r9
ram:0006b570  mov 0x3ffa154,r10
ram:0006b576  mov r6,r11
ram:0006b578  add r10,r11
ram:0006b57a  ld.bu 0x0[r11],r17
ram:0006b57e  movhi 0x400,r0,r15
ram:0006b582  ld.w -0x5eb0[r15],r15
ram:0006b586  mov r15,r16
ram:0006b588  sub r17,r16
ram:0006b58a  mov r9,r14
ram:0006b58c  mov r14,r13
ram:0006b58e  add r16,r13
ram:0006b590  movhi 0x400,r0,r1
ram:0006b594  st.w r13,-0x5eb0[r1]
ram:0006b598  mov 0x3ffa154,r11
ram:0006b59e  mov r6,r12
ram:0006b5a0  add r11,r12
ram:0006b5a2  mov r9,r10
ram:0006b5a4  shl 0x1e,r10
ram:0006b5a6  shr 0x1f,r10
ram:0006b5a8  ld.b 0x0[r12],r17
ram:0006b5ac  movea 0xfd,r0,r18
ram:0006b5b0  and r18,r17
ram:0006b5b2  andi 0x1,r10,r16
ram:0006b5b6  shl 0x1,r16
ram:0006b5b8  or r16,r17
ram:0006b5ba  st.b r17,0x0[r12]
ram:0006b5be  jr 0x0006b72e
ram:0006b5c2  LAB_ram_0006b5c2: mov r9,r15
ram:0006b5c4  movea 0xfb,r0,r18
ram:0006b5c8  and r18,r15
ram:0006b5ca  mov r15,r9
ram:0006b5cc  zxb r9
ram:0006b5ce  mov 0x3ffa154,r12
ram:0006b5d4  mov r6,r13
ram:0006b5d6  add r12,r13
ram:0006b5d8  ld.bu 0x0[r13],r11
ram:0006b5dc  movhi 0x400,r0,r17
ram:0006b5e0  ld.w -0x5eb0[r17],r17
ram:0006b5e4  mov r17,r10
ram:0006b5e6  sub r11,r10
ram:0006b5e8  mov r9,r16
ram:0006b5ea  mov r16,r15
ram:0006b5ec  add r10,r15
ram:0006b5ee  movhi 0x400,r0,r1
ram:0006b5f2  st.w r15,-0x5eb0[r1]
ram:0006b5f6  mov 0x3ffa154,r13
ram:0006b5fc  mov r6,r14
ram:0006b5fe  add r13,r14
ram:0006b600  mov r9,r12
ram:0006b602  shl 0x1d,r12
ram:0006b604  shr 0x1f,r12
ram:0006b606  ld.b 0x0[r14],r11
ram:0006b60a  movea 0xfb,r0,r18
ram:0006b60e  and r18,r11
ram:0006b610  andi 0x1,r12,r10
ram:0006b614  shl 0x2,r10
ram:0006b616  or r10,r11
ram:0006b618  st.b r11,0x0[r14]
ram:0006b61c  jr 0x0006b72e
ram:0006b620  LAB_ram_0006b620: mov r9,r17
ram:0006b622  ori 0x4,r17,r17
ram:0006b626  mov r17,r9
ram:0006b628  zxb r9
ram:0006b62a  mov 0x3ffa154,r14
ram:0006b630  mov r6,r15
ram:0006b632  add r14,r15
ram:0006b634  ld.bu 0x0[r15],r13
ram:0006b638  movhi 0x400,r0,r11
ram:0006b63c  ld.w -0x5eb0[r11],r11
ram:0006b640  mov r11,r12
ram:0006b642  sub r13,r12
ram:0006b644  mov r9,r10
ram:0006b646  mov r10,r17
ram:0006b648  add r12,r17
ram:0006b64a  movhi 0x400,r0,r1
ram:0006b64e  st.w r17,-0x5eb0[r1]
ram:0006b652  mov 0x3ffa154,r15
ram:0006b658  mov r6,r16
ram:0006b65a  add r15,r16
ram:0006b65c  mov r9,r14
ram:0006b65e  shl 0x1d,r14
ram:0006b660  shr 0x1f,r14
ram:0006b662  ld.b 0x0[r16],r13
ram:0006b666  movea 0xfb,r0,r18
ram:0006b66a  and r18,r13
ram:0006b66c  andi 0x1,r14,r12
ram:0006b670  shl 0x2,r12
ram:0006b672  or r12,r13
ram:0006b674  st.b r13,0x0[r16]
ram:0006b678  br 0x0006b72e
ram:0006b67a  LAB_ram_0006b67a: mov r9,r11
ram:0006b67c  movea 0xf7,r0,r18
ram:0006b680  and r18,r11
ram:0006b682  mov r11,r9
ram:0006b684  zxb r9
ram:0006b686  mov 0x3ffa154,r16
ram:0006b68c  mov r6,r17
ram:0006b68e  add r16,r17
ram:0006b690  ld.bu 0x0[r17],r15
ram:0006b694  movhi 0x400,r0,r13
ram:0006b698  ld.w -0x5eb0[r13],r13
ram:0006b69c  mov r13,r14
ram:0006b69e  sub r15,r14
ram:0006b6a0  mov r9,r12
ram:0006b6a2  mov r12,r11
ram:0006b6a4  add r14,r11
ram:0006b6a6  movhi 0x400,r0,r1
ram:0006b6aa  st.w r11,-0x5eb0[r1]
ram:0006b6ae  mov 0x3ffa154,r17
ram:0006b6b4  mov r6,r10
ram:0006b6b6  add r17,r10
ram:0006b6b8  mov r9,r16
ram:0006b6ba  shl 0x1c,r16
ram:0006b6bc  shr 0x1f,r16
ram:0006b6be  ld.b 0x0[r10],r15
ram:0006b6c2  movea 0xf7,r0,r18
ram:0006b6c6  and r18,r15
ram:0006b6c8  andi 0x1,r16,r14
ram:0006b6cc  shl 0x3,r14
ram:0006b6ce  or r14,r15
ram:0006b6d0  st.b r15,0x0[r10]
ram:0006b6d4  br 0x0006b72e
ram:0006b6d6  LAB_ram_0006b6d6: mov r9,r13
ram:0006b6d8  ori 0x8,r13,r13
ram:0006b6dc  mov r13,r9
ram:0006b6de  zxb r9
ram:0006b6e0  mov 0x3ffa154,r10
ram:0006b6e6  mov r6,r11
ram:0006b6e8  add r10,r11
ram:0006b6ea  ld.bu 0x0[r11],r17
ram:0006b6ee  movhi 0x400,r0,r15
ram:0006b6f2  ld.w -0x5eb0[r15],r15
ram:0006b6f6  mov r15,r16
ram:0006b6f8  sub r17,r16
ram:0006b6fa  mov r9,r14
ram:0006b6fc  mov r14,r13
ram:0006b6fe  add r16,r13
ram:0006b700  movhi 0x400,r0,r1
ram:0006b704  st.w r13,-0x5eb0[r1]
ram:0006b708  mov 0x3ffa154,r11
ram:0006b70e  mov r6,r12
ram:0006b710  add r11,r12
ram:0006b712  mov r9,r10
ram:0006b714  shl 0x1c,r10
ram:0006b716  shr 0x1f,r10
ram:0006b718  ld.b 0x0[r12],r17
ram:0006b71c  movea 0xf7,r0,r18
ram:0006b720  and r18,r17
ram:0006b722  andi 0x1,r10,r16
ram:0006b726  shl 0x3,r16
ram:0006b728  or r16,r17
ram:0006b72a  st.b r17,0x0[r12]
ram:0006b72e  LAB_ram_0006b72e: jmp [lp]
*/
