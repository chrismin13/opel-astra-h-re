// FUN_ram_0000c8e6 @ ram:0000c8e6  (850 bytes)

void FUN_ram_0000c8e6(int param_1,char param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = (&DAT_ram_000c27ed)[param_1];
  while( true ) {
    cVar1 = cVar1 + -1;
    iVar3 = (int)cVar1;
    if (iVar3 < (char)(&DAT_ram_000c27ec)[param_1]) break;
    if (((&DAT_ram_000c27d8)[iVar3] & 0x80) != 0) {
      if (param_2 == '\x02') {
        if (((&DAT_ram_010030cc)[iVar3] & 8) != 0) {
          *(undefined2 *)(&DAT_ram_010030b0 + iVar3 * 2) =
               *(undefined2 *)(&DAT_ram_000c2348 + param_1 * 2);
        }
        FUN_ram_0000a558();
        (&DAT_ram_01003082)[param_1 * 4] = (&DAT_ram_01003082)[param_1 * 4] | 4;
        (&DAT_ram_010030cc)[iVar3] = (&DAT_ram_010030cc)[iVar3] | 0x20;
        FUN_ram_0000a526();
      }
      else {
        FUN_ram_0000a558();
        if (((&DAT_ram_000c2800)[iVar3] &
            (&DAT_ram_010030ad)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000c27f0 + iVar3)]) != 0) {
          (&DAT_ram_010030ad)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000c27f0 + iVar3)] =
               (&DAT_ram_010030ad)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000c27f0 + iVar3)] &
               ~(&DAT_ram_000c2800)[iVar3];
          if (*(ushort *)(&DAT_ram_01003098 + param_1 * 2) <
              *(ushort *)(&DAT_ram_000c29b0 + param_1 * 2)) {
            *(undefined2 *)(&DAT_ram_01003098 + param_1 * 2) =
                 *(undefined2 *)(&DAT_ram_000c29b0 + param_1 * 2);
          }
          if (((&DAT_ram_010030cc)[iVar3] & 4) == 0) {
            (&DAT_ram_010030aa)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000c27f0 + iVar3)] =
                 (&DAT_ram_010030aa)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000c27f0 + iVar3)] &
                 ~(&DAT_ram_000c2800)[iVar3];
          }
        }
        if (((&DAT_ram_010030cc)[iVar3] & 0x80) != 0) {
          (&DAT_ram_010030cc)[iVar3] = (&DAT_ram_010030cc)[iVar3] & 0x7f;
        }
        (&DAT_ram_01003082)[param_1 * 4] = (&DAT_ram_01003082)[param_1 * 4] | 4;
        FUN_ram_0000a526();
        if (((&DAT_ram_010030cc)[iVar3] & 0x10) == 0) {
          FUN_ram_0000a558();
          iVar2 = FUN_ram_0001159c(param_1,cVar1);
          if (iVar2 != -3) {
            (&DAT_ram_010030cc)[iVar3] = (&DAT_ram_010030cc)[iVar3] | 0x10;
          }
          FUN_ram_0000a526();
        }
      }
    }
  }
  FUN_ram_0000a558();
  if (param_2 == '\x02') {
    (&DAT_ram_01003082)[param_1 * 4] = (&DAT_ram_01003082)[param_1 * 4] & 0xfd;
  }
  if (param_2 == '\x01') {
    (&DAT_ram_01003082)[param_1 * 4] = (&DAT_ram_01003082)[param_1 * 4] & 0xf7;
    cVar1 = (&DAT_ram_000c2811)[param_1];
    while( true ) {
      cVar1 = cVar1 + -1;
      if ((int)cVar1 < (int)(char)(&DAT_ram_000c2810)[param_1]) break;
      if ((&DAT_ram_010030ad)[cVar1] != '\0') {
        (&DAT_ram_01003082)[param_1 * 4] = (&DAT_ram_01003082)[param_1 * 4] | 8;
      }
    }
    (&DAT_ram_01003082)[param_1 * 4] = (&DAT_ram_01003082)[param_1 * 4] & 0xfe;
  }
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:0000c8e6  add -0x10,sp
ram:0000c8e8  st.w lp,0xc[sp]
ram:0000c8ec  st.w r27,0x8[sp]
ram:0000c8f0  st.w r28,0x4[sp]
ram:0000c8f4  st.w r29,0x0[sp]
ram:0000c8f8  mov r6,r28
ram:0000c8fa  mov r7,r27
ram:0000c8fc  zxb r27
ram:0000c8fe  addi 0x1,r28,r17
ram:0000c902  mov 0xc27ec,r15
ram:0000c908  mov r17,r16
ram:0000c90a  add r15,r16
ram:0000c90c  ld.b 0x0[r16],r14
ram:0000c910  mov r14,r13
ram:0000c912  addi -0x1,r13,r12
ram:0000c916  mov r12,r11
ram:0000c918  sxb r11
ram:0000c91a  mov r11,r29
ram:0000c91c  jr 0x0000cb56
ram:0000c920  LAB_ram_0000c920: mov 0xc27d8,r17
ram:0000c926  mov r29,r16
ram:0000c928  add r17,r16
ram:0000c92a  mov r16,r10
ram:0000c92c  ld.bu 0x0[r10],r14
ram:0000c930  andi 0x80,r14,r15
ram:0000c934  cmp r0,r15
ram:0000c936  bne 0x0000c93c
ram:0000c938  jr 0x0000cb52
ram:0000c93c  LAB_ram_0000c93c: mov r27,r13
ram:0000c93e  cmp 0x2,r13
ram:0000c940  bne 0x0000c9b4
ram:0000c942  mov 0x10030cc,r11
ram:0000c948  mov r29,r10
ram:0000c94a  add r11,r10
ram:0000c94c  mov r10,r12
ram:0000c94e  ld.bu 0x0[r12],r17
ram:0000c952  andi 0x8,r17,r16
ram:0000c956  cmp r0,r16
ram:0000c958  be 0x0000c982
ram:0000c95a  mov r29,r14
ram:0000c95c  shl 0x1,r14
ram:0000c95e  mov r14,r15
ram:0000c960  mov 0x10030b0,r12
ram:0000c966  mov r15,r13
ram:0000c968  add r12,r13
ram:0000c96a  mov r28,r10
ram:0000c96c  shl 0x1,r10
ram:0000c96e  mov r10,r11
ram:0000c970  mov 0xc2348,r16
ram:0000c976  mov r11,r17
ram:0000c978  add r16,r17
ram:0000c97a  ld.hu 0x0[r17],r15
ram:0000c97e  st.h r15,0x0[r13]
ram:0000c982  LAB_ram_0000c982: jarl 0x0000a558,lp
ram:0000c986  mov r28,r13
ram:0000c988  shl 0x2,r13
ram:0000c98a  mov r13,r14
ram:0000c98c  mov 0x1003080,r11
ram:0000c992  mov r14,r12
ram:0000c994  add r11,r12
ram:0000c996  set1 0x2,0x2[r12]
ram:0000c99a  mov 0x10030cc,r17
ram:0000c9a0  mov r29,r16
ram:0000c9a2  add r17,r16
ram:0000c9a4  mov r16,r10
ram:0000c9a6  mov r10,r15
ram:0000c9a8  set1 0x5,0x0[r15]
ram:0000c9ac  jarl 0x0000a526,lp
ram:0000c9b0  jr 0x0000cb52
ram:0000c9b4  LAB_ram_0000c9b4: jarl 0x0000a558,lp
ram:0000c9b8  mov 0xc27f0,r13
ram:0000c9be  mov r29,r12
ram:0000c9c0  add r13,r12
ram:0000c9c2  mov r12,r14
ram:0000c9c4  ld.bu 0x0[r14],r10
ram:0000c9c8  mov 0x10030ad,r17
ram:0000c9ce  mov r10,r11
ram:0000c9d0  add r17,r11
ram:0000c9d2  ld.bu 0x0[r11],r16
ram:0000c9d6  mov 0xc2800,r14
ram:0000c9dc  mov r29,r13
ram:0000c9de  add r14,r13
ram:0000c9e0  mov r13,r15
ram:0000c9e2  ld.bu 0x0[r15],r12
ram:0000c9e6  mov r12,r11
ram:0000c9e8  and r16,r11
ram:0000c9ea  cmp r0,r11
ram:0000c9ec  be 0x0000cac6
ram:0000c9ee  mov 0xc2800,r17
ram:0000c9f4  mov r29,r16
ram:0000c9f6  add r17,r16
ram:0000c9f8  mov r16,r10
ram:0000c9fa  ld.bu 0x0[r10],r15
ram:0000c9fe  not r15,r14
ram:0000ca00  mov 0xc27f0,r12
ram:0000ca06  mov r29,r11
ram:0000ca08  add r12,r11
ram:0000ca0a  mov r11,r13
ram:0000ca0c  ld.bu 0x0[r13],r17
ram:0000ca10  mov 0x10030ad,r16
ram:0000ca16  mov r17,r10
ram:0000ca18  add r16,r10
ram:0000ca1a  ld.bu 0x0[r10],r15
ram:0000ca1e  and r14,r15
ram:0000ca20  st.b r15,0x0[r10]
ram:0000ca24  mov r28,r13
ram:0000ca26  shl 0x1,r13
ram:0000ca28  mov r13,r14
ram:0000ca2a  mov 0x1003098,r11
ram:0000ca30  mov r14,r12
ram:0000ca32  add r11,r12
ram:0000ca34  ld.hu 0x0[r12],r10
ram:0000ca38  mov r28,r16
ram:0000ca3a  shl 0x1,r16
ram:0000ca3c  mov r16,r17
ram:0000ca3e  mov 0xc29b0,r14
ram:0000ca44  mov r17,r15
ram:0000ca46  add r14,r15
ram:0000ca48  ld.hu 0x0[r15],r13
ram:0000ca4c  cmp r13,r10
ram:0000ca4e  bnc 0x0000ca78
ram:0000ca50  mov r28,r11
ram:0000ca52  shl 0x1,r11
ram:0000ca54  mov r11,r12
ram:0000ca56  mov 0x1003098,r17
ram:0000ca5c  mov r12,r10
ram:0000ca5e  add r17,r10
ram:0000ca60  mov r28,r15
ram:0000ca62  shl 0x1,r15
ram:0000ca64  mov r15,r16
ram:0000ca66  mov 0xc29b0,r13
ram:0000ca6c  mov r16,r14
ram:0000ca6e  add r13,r14
ram:0000ca70  ld.hu 0x0[r14],r12
ram:0000ca74  st.h r12,0x0[r10]
ram:0000ca78  LAB_ram_0000ca78: mov 0x10030cc,r10
ram:0000ca7e  mov r29,r17
ram:0000ca80  add r10,r17
ram:0000ca82  mov r17,r11
ram:0000ca84  ld.bu 0x0[r11],r15
ram:0000ca88  andi 0x4,r15,r16
ram:0000ca8c  cmp r0,r16
ram:0000ca8e  bne 0x0000cac6
ram:0000ca90  mov 0xc2800,r13
ram:0000ca96  mov r29,r12
ram:0000ca98  add r13,r12
ram:0000ca9a  mov r12,r14
ram:0000ca9c  ld.bu 0x0[r14],r11
ram:0000caa0  not r11,r10
ram:0000caa2  mov 0xc27f0,r16
ram:0000caa8  mov r29,r15
ram:0000caaa  add r16,r15
ram:0000caac  mov r15,r17
ram:0000caae  ld.bu 0x0[r17],r13
ram:0000cab2  mov 0x10030aa,r12
ram:0000cab8  mov r13,r14
ram:0000caba  add r12,r14
ram:0000cabc  ld.bu 0x0[r14],r11
ram:0000cac0  and r10,r11
ram:0000cac2  st.b r11,0x0[r14]
ram:0000cac6  LAB_ram_0000cac6: mov 0x10030cc,r17
ram:0000cacc  mov r29,r16
ram:0000cace  add r17,r16
ram:0000cad0  mov r16,r10
ram:0000cad2  ld.bu 0x0[r10],r14
ram:0000cad6  andi 0x80,r14,r15
ram:0000cada  cmp r0,r15
ram:0000cadc  be 0x0000caf6
ram:0000cade  mov 0x10030cc,r12
ram:0000cae4  mov r29,r11
ram:0000cae6  add r12,r11
ram:0000cae8  mov r11,r13
ram:0000caea  ld.bu 0x0[r13],r10
ram:0000caee  andi 0x7f,r10,r10
ram:0000caf2  st.b r10,0x0[r13]
ram:0000caf6  LAB_ram_0000caf6: mov r28,r16
ram:0000caf8  shl 0x2,r16
ram:0000cafa  mov r16,r17
ram:0000cafc  mov 0x1003080,r14
ram:0000cb02  mov r17,r15
ram:0000cb04  add r14,r15
ram:0000cb06  set1 0x2,0x2[r15]
ram:0000cb0a  jarl 0x0000a526,lp
ram:0000cb0e  mov 0x10030cc,r12
ram:0000cb14  mov r29,r11
ram:0000cb16  add r12,r11
ram:0000cb18  mov r11,r13
ram:0000cb1a  ld.bu 0x0[r13],r17
ram:0000cb1e  andi 0x10,r17,r10
ram:0000cb22  cmp r0,r10
ram:0000cb24  bne 0x0000cb52
ram:0000cb26  jarl 0x0000a558,lp
ram:0000cb2a  mov r28,r6
ram:0000cb2c  mov r29,r16
ram:0000cb2e  zxb r16
ram:0000cb30  mov r16,r15
ram:0000cb32  mov r15,r7
ram:0000cb34  jarl 0x0001159c,lp
ram:0000cb38  cmp -0x3,r10
ram:0000cb3a  be 0x0000cb4e
ram:0000cb3c  mov 0x10030cc,r13
ram:0000cb42  mov r29,r12
ram:0000cb44  add r13,r12
ram:0000cb46  mov r12,r14
ram:0000cb48  mov r14,r11
ram:0000cb4a  set1 0x4,0x0[r11]
ram:0000cb4e  LAB_ram_0000cb4e: jarl 0x0000a526,lp
ram:0000cb52  LAB_ram_0000cb52: add -0x1,r29
ram:0000cb54  sxb r29
ram:0000cb56  LAB_ram_0000cb56: mov r29,r10
ram:0000cb58  mov 0xc27ec,r16
ram:0000cb5e  mov r28,r17
ram:0000cb60  add r16,r17
ram:0000cb62  ld.b 0x0[r17],r15
ram:0000cb66  mov r15,r14
ram:0000cb68  cmp r14,r10
ram:0000cb6a  blt 0x0000cb70
ram:0000cb6c  jr 0x0000c920
ram:0000cb70  LAB_ram_0000cb70: jarl 0x0000a558,lp
ram:0000cb74  mov r27,r13
ram:0000cb76  cmp 0x2,r13
ram:0000cb78  bne 0x0000cb8e
ram:0000cb7a  mov r28,r11
ram:0000cb7c  shl 0x2,r11
ram:0000cb7e  mov r11,r12
ram:0000cb80  mov 0x1003080,r17
ram:0000cb86  mov r12,r10
ram:0000cb88  add r17,r10
ram:0000cb8a  clr1 0x1,0x2[r10]
ram:0000cb8e  LAB_ram_0000cb8e: mov r27,r16
ram:0000cb90  cmp 0x1,r16
ram:0000cb92  bne 0x0000cc1e
ram:0000cb94  mov r28,r14
ram:0000cb96  shl 0x2,r14
ram:0000cb98  mov r14,r15
ram:0000cb9a  mov 0x1003080,r12
ram:0000cba0  mov r15,r13
ram:0000cba2  add r12,r13
ram:0000cba4  clr1 0x3,0x2[r13]
ram:0000cba8  addi 0x1,r28,r11
ram:0000cbac  mov 0xc2810,r17
ram:0000cbb2  mov r11,r10
ram:0000cbb4  add r17,r10
ram:0000cbb6  ld.b 0x0[r10],r16
ram:0000cbba  mov r16,r15
ram:0000cbbc  addi -0x1,r15,r14
ram:0000cbc0  mov r14,r13
ram:0000cbc2  sxb r13
ram:0000cbc4  mov r13,r29
ram:0000cbc6  br 0x0000cbf4
ram:0000cbc8  LAB_ram_0000cbc8: mov 0x10030ad,r11
ram:0000cbce  mov r29,r10
ram:0000cbd0  add r11,r10
ram:0000cbd2  mov r10,r12
ram:0000cbd4  ld.bu 0x0[r12],r17
ram:0000cbd8  cmp r0,r17
ram:0000cbda  be 0x0000cbf0
ram:0000cbdc  mov r28,r15
ram:0000cbde  shl 0x2,r15
ram:0000cbe0  mov r15,r16
ram:0000cbe2  mov 0x1003080,r13
ram:0000cbe8  mov r16,r14
ram:0000cbea  add r13,r14
ram:0000cbec  set1 0x3,0x2[r14]
ram:0000cbf0  LAB_ram_0000cbf0: add -0x1,r29
ram:0000cbf2  sxb r29
ram:0000cbf4  LAB_ram_0000cbf4: mov r29,r12
ram:0000cbf6  mov 0xc2810,r10
ram:0000cbfc  mov r28,r11
ram:0000cbfe  add r10,r11
ram:0000cc00  ld.b 0x0[r11],r17
ram:0000cc04  mov r17,r16
ram:0000cc06  cmp r16,r12
ram:0000cc08  bge 0x0000cbc8
ram:0000cc0a  mov r28,r14
ram:0000cc0c  shl 0x2,r14
ram:0000cc0e  mov r14,r15
ram:0000cc10  mov 0x1003080,r12
ram:0000cc16  mov r15,r13
ram:0000cc18  add r12,r13
ram:0000cc1a  clr1 0x0,0x2[r13]
ram:0000cc1e  LAB_ram_0000cc1e: jarl 0x0000a526,lp
ram:0000cc22  ld.w 0xc[sp],lp
ram:0000cc26  ld.w 0x0[sp],r29
ram:0000cc2a  ld.w 0x4[sp],r28
ram:0000cc2e  ld.w 0x8[sp],r27
ram:0000cc32  addi 0x10,sp,sp
ram:0000cc36  jmp [lp]
*/
