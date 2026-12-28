// FUN_ram_0006b48e @ ram:0006b48e  (802 bytes)

void FUN_ram_0006b48e(uint param_1,uint param_2)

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
ram:0006b48e  zxh r6
ram:0006b490  mov 0x3ffa154,r16
ram:0006b496  mov r6,r17
ram:0006b498  add r16,r17
ram:0006b49a  ld.b 0x0[r17],r9
ram:0006b49e  mov r7,r10
ram:0006b4a0  cmp 0x4,r10
ram:0006b4a2  bnc 0x0006b4b2
ram:0006b4a4  cmp 0x1,r10
ram:0006b4a6  bc 0x0006b4d2
ram:0006b4a8  be 0x0006b52e
ram:0006b4aa  cmp 0x3,r10
ram:0006b4ac  bc 0x0006b588
ram:0006b4ae  jr 0x0006b5e6
ram:0006b4b2  LAB_ram_0006b4b2: cmp 0x5,r10
ram:0006b4b4  bnc 0x0006b4ba
ram:0006b4b6  jr 0x0006b642
ram:0006b4ba  LAB_ram_0006b4ba: bne 0x0006b4c0
ram:0006b4bc  jr 0x0006b6a0
ram:0006b4c0  LAB_ram_0006b4c0: cmp 0x7,r10
ram:0006b4c2  bnc 0x0006b4c8
ram:0006b4c4  jr 0x0006b6fa
ram:0006b4c8  LAB_ram_0006b4c8: bne 0x0006b4ce
ram:0006b4ca  jr 0x0006b756
ram:0006b4ce  LAB_ram_0006b4ce: jr 0x0006b7ae
ram:0006b4d2  LAB_ram_0006b4d2: mov r9,r15
ram:0006b4d4  movea 0xfe,r0,r18
ram:0006b4d8  and r18,r15
ram:0006b4da  mov r15,r9
ram:0006b4dc  zxb r9
ram:0006b4de  mov 0x3ffa154,r12
ram:0006b4e4  mov r6,r13
ram:0006b4e6  add r12,r13
ram:0006b4e8  ld.bu 0x0[r13],r11
ram:0006b4ec  movhi 0x400,r0,r17
ram:0006b4f0  ld.w -0x5eb0[r17],r17
ram:0006b4f4  mov r17,r10
ram:0006b4f6  sub r11,r10
ram:0006b4f8  mov r9,r16
ram:0006b4fa  mov r16,r15
ram:0006b4fc  add r10,r15
ram:0006b4fe  movhi 0x400,r0,r1
ram:0006b502  st.w r15,-0x5eb0[r1]
ram:0006b506  mov 0x3ffa154,r13
ram:0006b50c  mov r6,r14
ram:0006b50e  add r13,r14
ram:0006b510  mov r9,r12
ram:0006b512  andi 0x1,r12,r12
ram:0006b516  ld.b 0x0[r14],r11
ram:0006b51a  movea 0xfe,r0,r18
ram:0006b51e  and r18,r11
ram:0006b520  andi 0x1,r12,r10
ram:0006b524  or r10,r11
ram:0006b526  st.b r11,0x0[r14]
ram:0006b52a  jr 0x0006b7ae
ram:0006b52e  LAB_ram_0006b52e: mov r9,r17
ram:0006b530  ori 0x1,r17,r17
ram:0006b534  mov r17,r9
ram:0006b536  zxb r9
ram:0006b538  mov 0x3ffa154,r14
ram:0006b53e  mov r6,r15
ram:0006b540  add r14,r15
ram:0006b542  ld.bu 0x0[r15],r13
ram:0006b546  movhi 0x400,r0,r11
ram:0006b54a  ld.w -0x5eb0[r11],r11
ram:0006b54e  mov r11,r12
ram:0006b550  sub r13,r12
ram:0006b552  mov r9,r10
ram:0006b554  mov r10,r17
ram:0006b556  add r12,r17
ram:0006b558  movhi 0x400,r0,r1
ram:0006b55c  st.w r17,-0x5eb0[r1]
ram:0006b560  mov 0x3ffa154,r15
ram:0006b566  mov r6,r16
ram:0006b568  add r15,r16
ram:0006b56a  mov r9,r14
ram:0006b56c  andi 0x1,r14,r14
ram:0006b570  ld.b 0x0[r16],r13
ram:0006b574  movea 0xfe,r0,r18
ram:0006b578  and r18,r13
ram:0006b57a  andi 0x1,r14,r12
ram:0006b57e  or r12,r13
ram:0006b580  st.b r13,0x0[r16]
ram:0006b584  jr 0x0006b7ae
ram:0006b588  LAB_ram_0006b588: mov r9,r11
ram:0006b58a  movea 0xfd,r0,r18
ram:0006b58e  and r18,r11
ram:0006b590  mov r11,r9
ram:0006b592  zxb r9
ram:0006b594  mov 0x3ffa154,r16
ram:0006b59a  mov r6,r17
ram:0006b59c  add r16,r17
ram:0006b59e  ld.bu 0x0[r17],r15
ram:0006b5a2  movhi 0x400,r0,r13
ram:0006b5a6  ld.w -0x5eb0[r13],r13
ram:0006b5aa  mov r13,r14
ram:0006b5ac  sub r15,r14
ram:0006b5ae  mov r9,r12
ram:0006b5b0  mov r12,r11
ram:0006b5b2  add r14,r11
ram:0006b5b4  movhi 0x400,r0,r1
ram:0006b5b8  st.w r11,-0x5eb0[r1]
ram:0006b5bc  mov 0x3ffa154,r17
ram:0006b5c2  mov r6,r10
ram:0006b5c4  add r17,r10
ram:0006b5c6  mov r9,r16
ram:0006b5c8  shl 0x1e,r16
ram:0006b5ca  shr 0x1f,r16
ram:0006b5cc  ld.b 0x0[r10],r15
ram:0006b5d0  movea 0xfd,r0,r18
ram:0006b5d4  and r18,r15
ram:0006b5d6  andi 0x1,r16,r14
ram:0006b5da  shl 0x1,r14
ram:0006b5dc  or r14,r15
ram:0006b5de  st.b r15,0x0[r10]
ram:0006b5e2  jr 0x0006b7ae
ram:0006b5e6  LAB_ram_0006b5e6: mov r9,r13
ram:0006b5e8  ori 0x2,r13,r13
ram:0006b5ec  mov r13,r9
ram:0006b5ee  zxb r9
ram:0006b5f0  mov 0x3ffa154,r10
ram:0006b5f6  mov r6,r11
ram:0006b5f8  add r10,r11
ram:0006b5fa  ld.bu 0x0[r11],r17
ram:0006b5fe  movhi 0x400,r0,r15
ram:0006b602  ld.w -0x5eb0[r15],r15
ram:0006b606  mov r15,r16
ram:0006b608  sub r17,r16
ram:0006b60a  mov r9,r14
ram:0006b60c  mov r14,r13
ram:0006b60e  add r16,r13
ram:0006b610  movhi 0x400,r0,r1
ram:0006b614  st.w r13,-0x5eb0[r1]
ram:0006b618  mov 0x3ffa154,r11
ram:0006b61e  mov r6,r12
ram:0006b620  add r11,r12
ram:0006b622  mov r9,r10
ram:0006b624  shl 0x1e,r10
ram:0006b626  shr 0x1f,r10
ram:0006b628  ld.b 0x0[r12],r17
ram:0006b62c  movea 0xfd,r0,r18
ram:0006b630  and r18,r17
ram:0006b632  andi 0x1,r10,r16
ram:0006b636  shl 0x1,r16
ram:0006b638  or r16,r17
ram:0006b63a  st.b r17,0x0[r12]
ram:0006b63e  jr 0x0006b7ae
ram:0006b642  LAB_ram_0006b642: mov r9,r15
ram:0006b644  movea 0xfb,r0,r18
ram:0006b648  and r18,r15
ram:0006b64a  mov r15,r9
ram:0006b64c  zxb r9
ram:0006b64e  mov 0x3ffa154,r12
ram:0006b654  mov r6,r13
ram:0006b656  add r12,r13
ram:0006b658  ld.bu 0x0[r13],r11
ram:0006b65c  movhi 0x400,r0,r17
ram:0006b660  ld.w -0x5eb0[r17],r17
ram:0006b664  mov r17,r10
ram:0006b666  sub r11,r10
ram:0006b668  mov r9,r16
ram:0006b66a  mov r16,r15
ram:0006b66c  add r10,r15
ram:0006b66e  movhi 0x400,r0,r1
ram:0006b672  st.w r15,-0x5eb0[r1]
ram:0006b676  mov 0x3ffa154,r13
ram:0006b67c  mov r6,r14
ram:0006b67e  add r13,r14
ram:0006b680  mov r9,r12
ram:0006b682  shl 0x1d,r12
ram:0006b684  shr 0x1f,r12
ram:0006b686  ld.b 0x0[r14],r11
ram:0006b68a  movea 0xfb,r0,r18
ram:0006b68e  and r18,r11
ram:0006b690  andi 0x1,r12,r10
ram:0006b694  shl 0x2,r10
ram:0006b696  or r10,r11
ram:0006b698  st.b r11,0x0[r14]
ram:0006b69c  jr 0x0006b7ae
ram:0006b6a0  LAB_ram_0006b6a0: mov r9,r17
ram:0006b6a2  ori 0x4,r17,r17
ram:0006b6a6  mov r17,r9
ram:0006b6a8  zxb r9
ram:0006b6aa  mov 0x3ffa154,r14
ram:0006b6b0  mov r6,r15
ram:0006b6b2  add r14,r15
ram:0006b6b4  ld.bu 0x0[r15],r13
ram:0006b6b8  movhi 0x400,r0,r11
ram:0006b6bc  ld.w -0x5eb0[r11],r11
ram:0006b6c0  mov r11,r12
ram:0006b6c2  sub r13,r12
ram:0006b6c4  mov r9,r10
ram:0006b6c6  mov r10,r17
ram:0006b6c8  add r12,r17
ram:0006b6ca  movhi 0x400,r0,r1
ram:0006b6ce  st.w r17,-0x5eb0[r1]
ram:0006b6d2  mov 0x3ffa154,r15
ram:0006b6d8  mov r6,r16
ram:0006b6da  add r15,r16
ram:0006b6dc  mov r9,r14
ram:0006b6de  shl 0x1d,r14
ram:0006b6e0  shr 0x1f,r14
ram:0006b6e2  ld.b 0x0[r16],r13
ram:0006b6e6  movea 0xfb,r0,r18
ram:0006b6ea  and r18,r13
ram:0006b6ec  andi 0x1,r14,r12
ram:0006b6f0  shl 0x2,r12
ram:0006b6f2  or r12,r13
ram:0006b6f4  st.b r13,0x0[r16]
ram:0006b6f8  br 0x0006b7ae
ram:0006b6fa  LAB_ram_0006b6fa: mov r9,r11
ram:0006b6fc  movea 0xf7,r0,r18
ram:0006b700  and r18,r11
ram:0006b702  mov r11,r9
ram:0006b704  zxb r9
ram:0006b706  mov 0x3ffa154,r16
ram:0006b70c  mov r6,r17
ram:0006b70e  add r16,r17
ram:0006b710  ld.bu 0x0[r17],r15
ram:0006b714  movhi 0x400,r0,r13
ram:0006b718  ld.w -0x5eb0[r13],r13
ram:0006b71c  mov r13,r14
ram:0006b71e  sub r15,r14
ram:0006b720  mov r9,r12
ram:0006b722  mov r12,r11
ram:0006b724  add r14,r11
ram:0006b726  movhi 0x400,r0,r1
ram:0006b72a  st.w r11,-0x5eb0[r1]
ram:0006b72e  mov 0x3ffa154,r17
ram:0006b734  mov r6,r10
ram:0006b736  add r17,r10
ram:0006b738  mov r9,r16
ram:0006b73a  shl 0x1c,r16
ram:0006b73c  shr 0x1f,r16
ram:0006b73e  ld.b 0x0[r10],r15
ram:0006b742  movea 0xf7,r0,r18
ram:0006b746  and r18,r15
ram:0006b748  andi 0x1,r16,r14
ram:0006b74c  shl 0x3,r14
ram:0006b74e  or r14,r15
ram:0006b750  st.b r15,0x0[r10]
ram:0006b754  br 0x0006b7ae
ram:0006b756  LAB_ram_0006b756: mov r9,r13
ram:0006b758  ori 0x8,r13,r13
ram:0006b75c  mov r13,r9
ram:0006b75e  zxb r9
ram:0006b760  mov 0x3ffa154,r10
ram:0006b766  mov r6,r11
ram:0006b768  add r10,r11
ram:0006b76a  ld.bu 0x0[r11],r17
ram:0006b76e  movhi 0x400,r0,r15
ram:0006b772  ld.w -0x5eb0[r15],r15
ram:0006b776  mov r15,r16
ram:0006b778  sub r17,r16
ram:0006b77a  mov r9,r14
ram:0006b77c  mov r14,r13
ram:0006b77e  add r16,r13
ram:0006b780  movhi 0x400,r0,r1
ram:0006b784  st.w r13,-0x5eb0[r1]
ram:0006b788  mov 0x3ffa154,r11
ram:0006b78e  mov r6,r12
ram:0006b790  add r11,r12
ram:0006b792  mov r9,r10
ram:0006b794  shl 0x1c,r10
ram:0006b796  shr 0x1f,r10
ram:0006b798  ld.b 0x0[r12],r17
ram:0006b79c  movea 0xf7,r0,r18
ram:0006b7a0  and r18,r17
ram:0006b7a2  andi 0x1,r10,r16
ram:0006b7a6  shl 0x3,r16
ram:0006b7a8  or r16,r17
ram:0006b7aa  st.b r17,0x0[r12]
ram:0006b7ae  LAB_ram_0006b7ae: jmp [lp]
*/
