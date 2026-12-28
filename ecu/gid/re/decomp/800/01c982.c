// diag_AA_read_dpid @ ram:0001c982  (852 bytes)

/* SID AA handler, uses the DPID table */

undefined4 diag_AA_read_dpid(void)

{
  byte bVar1;
  bool bVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  
  if (*(ushort *)(DAT_ram_0100314c + 8) < 2) {
    uVar6 = 0x212;
  }
  else {
    bVar7 = (char)*(undefined2 *)(DAT_ram_0100314c + 8) - 2;
    uVar8 = (uint)bVar7;
    bVar1 = *(byte *)(*(int *)(DAT_ram_0100314c + 4) + 1);
    if ((((bVar1 < 5) && ((bVar1 == 0 || (uVar8 != 0)))) && ((bVar1 != 1 || (uVar8 < 0xb)))) &&
       ((bVar1 == 1 || (uVar8 < 0x15)))) {
      if (bVar1 != 0) {
        bVar2 = true;
        for (uVar9 = 0; uVar9 < uVar8; uVar9 = uVar9 + 1 & 0xff) {
          iVar5 = FUN_ram_0001e088(&diag_dpids,8,0,0x1b,
                                   *(undefined1 *)(uVar9 + 2 + *(int *)(DAT_ram_0100314c + 4)));
          if (iVar5 == 0xffff) {
            bVar2 = false;
            break;
          }
        }
        if (!bVar2) {
          return 0x231;
        }
      }
      if (bVar1 == 0) {
        if (uVar8 == 0) {
          FUN_ram_0001d800();
        }
        else {
          for (uVar9 = 0; uVar9 < uVar8; uVar9 = uVar9 + 1 & 0xff) {
            uVar4 = 0;
            do {
              if (*(char *)(uVar9 + 2 + *(int *)(DAT_ram_0100314c + 4)) ==
                  (&DAT_ram_010031a0)[uVar4 * 3]) {
                (&DAT_ram_010031a0)[uVar4 * 3] = 0;
                DAT_ram_01003188 = DAT_ram_01003188 + -1;
                break;
              }
              uVar4 = uVar4 + 1 & 0xff;
            } while (uVar4 < 0x14);
          }
          if (DAT_ram_01003188 == '\0') {
            DAT_ram_01003189 = 0;
          }
        }
        DAT_ram_010031e9 = 0;
        DAT_ram_010031e8 = 1;
        DAT_ram_01003170 = 1;
      }
      else if (bVar1 == 1) {
        for (uVar9 = 0; uVar9 < uVar8; uVar9 = uVar9 + 1 & 0xff) {
          (&DAT_ram_010031dc)[uVar9] = *(undefined1 *)(uVar9 + 2 + *(int *)(DAT_ram_0100314c + 4));
        }
        DAT_ram_01003187 = 0;
        DAT_ram_01003186 = bVar7;
      }
      else {
        DAT_ram_01003162 = 0x1f9;
        if (bVar1 == 2) {
          uVar3 = 100;
        }
        else if (bVar1 == 3) {
          uVar3 = 0x32;
        }
        else {
          uVar3 = 2;
        }
        for (uVar9 = 0; uVar9 < uVar8; uVar9 = uVar9 + 1 & 0xff) {
          uVar4 = 0;
          do {
            if (*(char *)(uVar9 + 2 + *(int *)(DAT_ram_0100314c + 4)) ==
                (&DAT_ram_010031a0)[uVar4 * 3]) {
              (&DAT_ram_010031a2)[uVar4 * 3] = uVar3;
              (&DAT_ram_010031a1)[uVar4 * 3] = 0;
              break;
            }
            uVar4 = uVar4 + 1 & 0xff;
          } while (uVar4 < 0x14);
          if (uVar4 == 0x14) {
            uVar4 = 0;
            do {
              if ((&DAT_ram_010031a0)[uVar4 * 3] == '\0') {
                DAT_ram_01003188 = DAT_ram_01003188 + '\x01';
                (&DAT_ram_010031a0)[uVar4 * 3] =
                     *(undefined1 *)(uVar9 + 2 + *(int *)(DAT_ram_0100314c + 4));
                (&DAT_ram_010031a2)[uVar4 * 3] = uVar3;
                (&DAT_ram_010031a1)[uVar4 * 3] = 0;
                break;
              }
              uVar4 = uVar4 + 1 & 0xff;
            } while (uVar4 < 0x14);
            if (uVar4 == 0x14) {
              return 0x281;
            }
          }
        }
      }
      uVar6 = 0x100;
    }
    else {
      uVar6 = 0x212;
    }
  }
  return uVar6;
}


/* ---- disassembly ----
ram:0001c982  addi -0x18,sp,sp
ram:0001c986  st.w lp,0x14[sp]
ram:0001c98a  st.w r26,0x10[sp]
ram:0001c98e  st.w r27,0xc[sp]
ram:0001c992  st.w r28,0x8[sp]
ram:0001c996  st.w r29,0x4[sp]
ram:0001c99a  movhi 0x100,r0,r17
ram:0001c99e  ld.w 0x314c[r17],r17
ram:0001c9a2  ld.hu 0x8[r17],r16
ram:0001c9a6  cmp 0x2,r16
ram:0001c9a8  bnc 0x0001c9b2
ram:0001c9aa  movea 0x212,r0,r11
ram:0001c9ae  jr 0x0001ccba
ram:0001c9b2  LAB_ram_0001c9b2: movhi 0x100,r0,r15
ram:0001c9b6  ld.w 0x314c[r15],r15
ram:0001c9ba  ld.hu 0x8[r15],r14
ram:0001c9be  addi -0x2,r14,r13
ram:0001c9c2  mov r13,r12
ram:0001c9c4  zxb r12
ram:0001c9c6  mov r12,r28
ram:0001c9c8  movhi 0x100,r0,r10
ram:0001c9cc  ld.w 0x314c[r10],r10
ram:0001c9d0  ld.w 0x4[r10],r11
ram:0001c9d4  add 0x1,r11
ram:0001c9d6  ld.bu 0x0[r11],r27
ram:0001c9da  mov r27,r17
ram:0001c9dc  cmp 0x4,r17
ram:0001c9de  bh 0x0001ca06
ram:0001c9e0  mov r27,r16
ram:0001c9e2  cmp r0,r16
ram:0001c9e4  bnh 0x0001c9ec
ram:0001c9e6  mov r28,r15
ram:0001c9e8  cmp 0x1,r15
ram:0001c9ea  bc 0x0001ca06
ram:0001c9ec  LAB_ram_0001c9ec: mov r27,r14
ram:0001c9ee  cmp 0x1,r14
ram:0001c9f0  bne 0x0001c9f8
ram:0001c9f2  mov r28,r13
ram:0001c9f4  cmp 0xa,r13
ram:0001c9f6  bh 0x0001ca06
ram:0001c9f8  LAB_ram_0001c9f8: mov r27,r12
ram:0001c9fa  cmp 0x1,r12
ram:0001c9fc  be 0x0001ca0e
ram:0001c9fe  mov r28,r11
ram:0001ca00  addi -0x15,r11,r0
ram:0001ca04  bnc 0x0001ca0e
ram:0001ca06  LAB_ram_0001ca06: movea 0x212,r0,r11
ram:0001ca0a  jr 0x0001ccba
ram:0001ca0e  LAB_ram_0001ca0e: mov r27,r10
ram:0001ca10  cmp r0,r10
ram:0001ca12  be 0x0001ca70
ram:0001ca14  mov 0x1,r26
ram:0001ca16  mov 0x0,r29
ram:0001ca18  br 0x0001ca5a
ram:0001ca1a  LAB_ram_0001ca1a: mov 0xcb028,r6
ram:0001ca20  movhi 0x100,r0,r17
ram:0001ca24  ld.w 0x314c[r17],r17
ram:0001ca28  mov r29,r16
ram:0001ca2a  addi 0x2,r16,r15
ram:0001ca2e  ld.w 0x4[r17],r13
ram:0001ca32  mov r15,r14
ram:0001ca34  add r13,r14
ram:0001ca36  ld.bu 0x0[r14],r12
ram:0001ca3a  st.w r12,0x0[sp]
ram:0001ca3e  mov 0x8,r7
ram:0001ca40  mov 0x0,r8
ram:0001ca42  movea 0x1b,r0,r9
ram:0001ca46  jarl 0x0001e088,lp
ram:0001ca4a  mov r10,r11
ram:0001ca4c  xori 0xffff,r11,r0
ram:0001ca50  bne 0x0001ca56
ram:0001ca52  mov 0x0,r26
ram:0001ca54  br 0x0001ca62
ram:0001ca56  LAB_ram_0001ca56: add 0x1,r29
ram:0001ca58  zxb r29
ram:0001ca5a  LAB_ram_0001ca5a: mov r29,r11
ram:0001ca5c  mov r28,r10
ram:0001ca5e  cmp r10,r11
ram:0001ca60  bc 0x0001ca1a
ram:0001ca62  LAB_ram_0001ca62: mov r26,r17
ram:0001ca64  cmp r0,r17
ram:0001ca66  bne 0x0001ca70
ram:0001ca68  movea 0x231,r0,r11
ram:0001ca6c  jr 0x0001ccba
ram:0001ca70  LAB_ram_0001ca70: mov r27,r11
ram:0001ca72  cmp 0x1,r11
ram:0001ca74  bc 0x0001ca7c
ram:0001ca76  be 0x0001cb2e
ram:0001ca78  jr 0x0001cb7a
ram:0001ca7c  LAB_ram_0001ca7c: mov r28,r16
ram:0001ca7e  cmp r0,r16
ram:0001ca80  bne 0x0001ca88
ram:0001ca82  jarl 0x0001d800,lp
ram:0001ca86  br 0x0001cb0e
ram:0001ca88  LAB_ram_0001ca88: mov 0x0,r29
ram:0001ca8a  br 0x0001caf2
ram:0001ca8c  LAB_ram_0001ca8c: mov 0x0,r9
ram:0001ca8e  LAB_ram_0001ca8e: movhi 0x100,r0,r15
ram:0001ca92  ld.w 0x314c[r15],r15
ram:0001ca96  mov r29,r14
ram:0001ca98  addi 0x2,r14,r13
ram:0001ca9c  ld.w 0x4[r15],r11
ram:0001caa0  mov r13,r12
ram:0001caa2  add r11,r12
ram:0001caa4  ld.bu 0x0[r12],r10
ram:0001caa8  mulhi 0x3,r9,r17
ram:0001caac  mov 0x10031a0,r15
ram:0001cab2  mov r17,r16
ram:0001cab4  add r15,r16
ram:0001cab6  ld.bu 0x0[r16],r14
ram:0001caba  cmp r14,r10
ram:0001cabc  bne 0x0001cae2
ram:0001cabe  mulhi 0x3,r9,r13
ram:0001cac2  mov 0x10031a0,r11
ram:0001cac8  mov r13,r12
ram:0001caca  add r11,r12
ram:0001cacc  st.b r0,0x0[r12]
ram:0001cad0  mov 0x1003188,r11
ram:0001cad6  ld.bu 0x0[r11],r10
ram:0001cada  add -0x1,r10
ram:0001cadc  st.b r10,0x0[r11]
ram:0001cae0  br 0x0001caee
ram:0001cae2  LAB_ram_0001cae2: add 0x1,r9
ram:0001cae4  zxb r9
ram:0001cae6  mov r9,r17
ram:0001cae8  addi -0x14,r17,r0
ram:0001caec  bnc 0x0001ca8e
ram:0001caee  LAB_ram_0001caee: add 0x1,r29
ram:0001caf0  zxb r29
ram:0001caf2  LAB_ram_0001caf2: mov r29,r16
ram:0001caf4  mov r28,r15
ram:0001caf6  cmp r15,r16
ram:0001caf8  bc 0x0001ca8c
ram:0001cafa  movhi 0x100,r0,r14
ram:0001cafe  ld.bu 0x3188[r14],r14
ram:0001cb02  cmp r0,r14
ram:0001cb04  bne 0x0001cb0e
ram:0001cb06  movhi 0x100,r0,r1
ram:0001cb0a  st.b r0,0x3189[r1]
ram:0001cb0e  LAB_ram_0001cb0e: movhi 0x100,r0,r1
ram:0001cb12  st.b r0,0x31e9[r1]
ram:0001cb16  mov 0x1,r13
ram:0001cb18  movhi 0x100,r0,r1
ram:0001cb1c  st.b r13,0x31e8[r1]
ram:0001cb20  mov 0x1,r12
ram:0001cb22  movhi 0x100,r0,r1
ram:0001cb26  st.b r12,0x3170[r1]
ram:0001cb2a  jr 0x0001ccb6
ram:0001cb2e  LAB_ram_0001cb2e: mov 0x0,r29
ram:0001cb30  br 0x0001cb5e
ram:0001cb32  LAB_ram_0001cb32: mov 0x10031dc,r10
ram:0001cb38  mov r29,r11
ram:0001cb3a  add r10,r11
ram:0001cb3c  movhi 0x100,r0,r17
ram:0001cb40  ld.w 0x314c[r17],r17
ram:0001cb44  mov r29,r16
ram:0001cb46  addi 0x2,r16,r15
ram:0001cb4a  ld.w 0x4[r17],r13
ram:0001cb4e  mov r15,r14
ram:0001cb50  add r13,r14
ram:0001cb52  ld.bu 0x0[r14],r12
ram:0001cb56  st.b r12,0x0[r11]
ram:0001cb5a  add 0x1,r29
ram:0001cb5c  zxb r29
ram:0001cb5e  LAB_ram_0001cb5e: mov r29,r11
ram:0001cb60  mov r28,r10
ram:0001cb62  cmp r10,r11
ram:0001cb64  bc 0x0001cb32
ram:0001cb66  movhi 0x100,r0,r1
ram:0001cb6a  st.b r0,0x3187[r1]
ram:0001cb6e  movhi 0x100,r0,r1
ram:0001cb72  st.b r28,0x3186[r1]
ram:0001cb76  jr 0x0001ccb6
ram:0001cb7a  LAB_ram_0001cb7a: movea 0x1f9,r0,r17
ram:0001cb7e  movhi 0x100,r0,r1
ram:0001cb82  st.h r17,0x3162[r1]
ram:0001cb86  mov r27,r16
ram:0001cb88  cmp 0x2,r16
ram:0001cb8a  bne 0x0001cb92
ram:0001cb8c  movea 0x64,r0,r8
ram:0001cb90  br 0x0001cba0
ram:0001cb92  LAB_ram_0001cb92: mov r27,r15
ram:0001cb94  cmp 0x3,r15
ram:0001cb96  bne 0x0001cb9e
ram:0001cb98  movea 0x32,r0,r8
ram:0001cb9c  br 0x0001cba0
ram:0001cb9e  LAB_ram_0001cb9e: mov 0x2,r8
ram:0001cba0  LAB_ram_0001cba0: mov 0x0,r29
ram:0001cba2  jr 0x0001ccaa
ram:0001cba6  LAB_ram_0001cba6: mov 0x0,r9
ram:0001cba8  LAB_ram_0001cba8: movhi 0x100,r0,r14
ram:0001cbac  ld.w 0x314c[r14],r14
ram:0001cbb0  mov r29,r13
ram:0001cbb2  addi 0x2,r13,r12
ram:0001cbb6  ld.w 0x4[r14],r10
ram:0001cbba  mov r12,r11
ram:0001cbbc  add r10,r11
ram:0001cbbe  ld.bu 0x0[r11],r17
ram:0001cbc2  mulhi 0x3,r9,r16
ram:0001cbc6  mov 0x10031a0,r14
ram:0001cbcc  mov r16,r15
ram:0001cbce  add r14,r15
ram:0001cbd0  ld.bu 0x0[r15],r13
ram:0001cbd4  cmp r13,r17
ram:0001cbd6  bne 0x0001cbfe
ram:0001cbd8  mulhi 0x3,r9,r12
ram:0001cbdc  mov 0x10031a0,r10
ram:0001cbe2  mov r12,r11
ram:0001cbe4  add r10,r11
ram:0001cbe6  st.b r8,0x2[r11]
ram:0001cbea  mulhi 0x3,r9,r17
ram:0001cbee  mov 0x10031a0,r15
ram:0001cbf4  mov r17,r16
ram:0001cbf6  add r15,r16
ram:0001cbf8  st.b r0,0x1[r16]
ram:0001cbfc  br 0x0001cc0a
ram:0001cbfe  LAB_ram_0001cbfe: add 0x1,r9
ram:0001cc00  zxb r9
ram:0001cc02  mov r9,r14
ram:0001cc04  addi -0x14,r14,r0
ram:0001cc08  bnc 0x0001cba8
ram:0001cc0a  LAB_ram_0001cc0a: mov r9,r13
ram:0001cc0c  addi -0x14,r13,r0
ram:0001cc10  bne 0x0001cca6
ram:0001cc12  mov 0x0,r9
ram:0001cc14  LAB_ram_0001cc14: mulhi 0x3,r9,r12
ram:0001cc18  mov 0x10031a0,r10
ram:0001cc1e  mov r12,r11
ram:0001cc20  add r10,r11
ram:0001cc22  ld.bu 0x0[r11],r17
ram:0001cc26  cmp r0,r17
ram:0001cc28  bne 0x0001cc8c
ram:0001cc2a  mov 0x1003188,r11
ram:0001cc30  ld.bu 0x0[r11],r16
ram:0001cc34  add 0x1,r16
ram:0001cc36  st.b r16,0x0[r11]
ram:0001cc3a  mulhi 0x3,r9,r15
ram:0001cc3e  mov 0x10031a0,r13
ram:0001cc44  mov r15,r14
ram:0001cc46  add r13,r14
ram:0001cc48  movhi 0x100,r0,r12
ram:0001cc4c  ld.w 0x314c[r12],r12
ram:0001cc50  mov r29,r11
ram:0001cc52  addi 0x2,r11,r10
ram:0001cc56  ld.w 0x4[r12],r16
ram:0001cc5a  mov r10,r17
ram:0001cc5c  add r16,r17
ram:0001cc5e  ld.bu 0x0[r17],r15
ram:0001cc62  st.b r15,0x0[r14]
ram:0001cc66  mulhi 0x3,r9,r14
ram:0001cc6a  mov 0x10031a0,r12
ram:0001cc70  mov r14,r13
ram:0001cc72  add r12,r13
ram:0001cc74  st.b r8,0x2[r13]
ram:0001cc78  mulhi 0x3,r9,r11
ram:0001cc7c  mov 0x10031a0,r17
ram:0001cc82  mov r11,r10
ram:0001cc84  add r17,r10
ram:0001cc86  st.b r0,0x1[r10]
ram:0001cc8a  br 0x0001cc98
ram:0001cc8c  LAB_ram_0001cc8c: add 0x1,r9
ram:0001cc8e  zxb r9
ram:0001cc90  mov r9,r16
ram:0001cc92  addi -0x14,r16,r0
ram:0001cc96  bnc 0x0001cc14
ram:0001cc98  LAB_ram_0001cc98: mov r9,r15
ram:0001cc9a  addi -0x14,r15,r0
ram:0001cc9e  bne 0x0001cca6
ram:0001cca0  movea 0x281,r0,r11
ram:0001cca4  br 0x0001ccba
ram:0001cca6  LAB_ram_0001cca6: add 0x1,r29
ram:0001cca8  zxb r29
ram:0001ccaa  LAB_ram_0001ccaa: mov r29,r14
ram:0001ccac  mov r28,r13
ram:0001ccae  cmp r13,r14
ram:0001ccb0  bnc 0x0001ccb6
ram:0001ccb2  jr 0x0001cba6
ram:0001ccb6  LAB_ram_0001ccb6: movea 0x100,r0,r11
ram:0001ccba  LAB_ram_0001ccba: mov r11,r10
ram:0001ccbc  ld.w 0x14[sp],lp
ram:0001ccc0  ld.w 0x4[sp],r29
ram:0001ccc4  ld.w 0x8[sp],r28
ram:0001ccc8  ld.w 0xc[sp],r27
ram:0001cccc  ld.w 0x10[sp],r26
ram:0001ccd0  addi 0x18,sp,sp
ram:0001ccd4  jmp [lp]
*/
