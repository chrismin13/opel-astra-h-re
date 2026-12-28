// diag_AA_read_dpid @ ram:0001ca2a  (852 bytes)

/* Service AA: 00 stop, 01 once, 02 slow 1 s, 03 medium 0.5 s, 04 fast 20 ms; up to 20 packets; 7F
   AA 81 when full */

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
  
  if (*(ushort *)(DAT_ram_01083938 + 8) < 2) {
    uVar6 = 0x212;
  }
  else {
    bVar7 = (char)*(undefined2 *)(DAT_ram_01083938 + 8) - 2;
    uVar8 = (uint)bVar7;
    bVar1 = *(byte *)(*(int *)(DAT_ram_01083938 + 4) + 1);
    if ((((bVar1 < 5) && ((bVar1 == 0 || (uVar8 != 0)))) && ((bVar1 != 1 || (uVar8 < 0xb)))) &&
       ((bVar1 == 1 || (uVar8 < 0x15)))) {
      if (bVar1 != 0) {
        bVar2 = true;
        for (uVar9 = 0; uVar9 < uVar8; uVar9 = uVar9 + 1 & 0xff) {
          iVar5 = diag_find_id(&DAT_ram_000c5564,8,0,0x1b,
                               *(undefined1 *)(uVar9 + 2 + *(int *)(DAT_ram_01083938 + 4)));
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
          dpid_list_clear();
        }
        else {
          for (uVar9 = 0; uVar9 < uVar8; uVar9 = uVar9 + 1 & 0xff) {
            uVar4 = 0;
            do {
              if (*(char *)(uVar9 + 2 + *(int *)(DAT_ram_01083938 + 4)) ==
                  (&DAT_ram_0108398c)[uVar4 * 3]) {
                (&DAT_ram_0108398c)[uVar4 * 3] = 0;
                DAT_ram_01083974 = DAT_ram_01083974 + -1;
                break;
              }
              uVar4 = uVar4 + 1 & 0xff;
            } while (uVar4 < 0x14);
          }
          if (DAT_ram_01083974 == '\0') {
            DAT_ram_01083975 = 0;
          }
        }
        DAT_ram_010839d5 = 0;
        DAT_ram_010839d4 = 1;
        DAT_ram_0108395c = 1;
      }
      else if (bVar1 == 1) {
        for (uVar9 = 0; uVar9 < uVar8; uVar9 = uVar9 + 1 & 0xff) {
          (&DAT_ram_010839c8)[uVar9] = *(undefined1 *)(uVar9 + 2 + *(int *)(DAT_ram_01083938 + 4));
        }
        DAT_ram_01083973 = 0;
        DAT_ram_01083972 = bVar7;
      }
      else {
        DAT_ram_0108394e = 0x1f9;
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
            if (*(char *)(uVar9 + 2 + *(int *)(DAT_ram_01083938 + 4)) ==
                (&DAT_ram_0108398c)[uVar4 * 3]) {
              (&DAT_ram_0108398e)[uVar4 * 3] = uVar3;
              (&DAT_ram_0108398d)[uVar4 * 3] = 0;
              break;
            }
            uVar4 = uVar4 + 1 & 0xff;
          } while (uVar4 < 0x14);
          if (uVar4 == 0x14) {
            uVar4 = 0;
            do {
              if ((&DAT_ram_0108398c)[uVar4 * 3] == '\0') {
                DAT_ram_01083974 = DAT_ram_01083974 + '\x01';
                (&DAT_ram_0108398c)[uVar4 * 3] =
                     *(undefined1 *)(uVar9 + 2 + *(int *)(DAT_ram_01083938 + 4));
                (&DAT_ram_0108398e)[uVar4 * 3] = uVar3;
                (&DAT_ram_0108398d)[uVar4 * 3] = 0;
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
ram:0001ca2a  addi -0x18,sp,sp
ram:0001ca2e  st.w lp,0x14[sp]
ram:0001ca32  st.w r26,0x10[sp]
ram:0001ca36  st.w r27,0xc[sp]
ram:0001ca3a  st.w r28,0x8[sp]
ram:0001ca3e  st.w r29,0x4[sp]
ram:0001ca42  movhi 0x108,r0,r17
ram:0001ca46  ld.w 0x3938[r17],r17
ram:0001ca4a  ld.hu 0x8[r17],r16
ram:0001ca4e  cmp 0x2,r16
ram:0001ca50  bnc 0x0001ca5a
ram:0001ca52  movea 0x212,r0,r11
ram:0001ca56  jr 0x0001cd62
ram:0001ca5a  LAB_ram_0001ca5a: movhi 0x108,r0,r15
ram:0001ca5e  ld.w 0x3938[r15],r15
ram:0001ca62  ld.hu 0x8[r15],r14
ram:0001ca66  addi -0x2,r14,r13
ram:0001ca6a  mov r13,r12
ram:0001ca6c  zxb r12
ram:0001ca6e  mov r12,r28
ram:0001ca70  movhi 0x108,r0,r10
ram:0001ca74  ld.w 0x3938[r10],r10
ram:0001ca78  ld.w 0x4[r10],r11
ram:0001ca7c  add 0x1,r11
ram:0001ca7e  ld.bu 0x0[r11],r27
ram:0001ca82  mov r27,r17
ram:0001ca84  cmp 0x4,r17
ram:0001ca86  bh 0x0001caae
ram:0001ca88  mov r27,r16
ram:0001ca8a  cmp r0,r16
ram:0001ca8c  bnh 0x0001ca94
ram:0001ca8e  mov r28,r15
ram:0001ca90  cmp 0x1,r15
ram:0001ca92  bc 0x0001caae
ram:0001ca94  LAB_ram_0001ca94: mov r27,r14
ram:0001ca96  cmp 0x1,r14
ram:0001ca98  bne 0x0001caa0
ram:0001ca9a  mov r28,r13
ram:0001ca9c  cmp 0xa,r13
ram:0001ca9e  bh 0x0001caae
ram:0001caa0  LAB_ram_0001caa0: mov r27,r12
ram:0001caa2  cmp 0x1,r12
ram:0001caa4  be 0x0001cab6
ram:0001caa6  mov r28,r11
ram:0001caa8  addi -0x15,r11,r0
ram:0001caac  bnc 0x0001cab6
ram:0001caae  LAB_ram_0001caae: movea 0x212,r0,r11
ram:0001cab2  jr 0x0001cd62
ram:0001cab6  LAB_ram_0001cab6: mov r27,r10
ram:0001cab8  cmp r0,r10
ram:0001caba  be 0x0001cb18
ram:0001cabc  mov 0x1,r26
ram:0001cabe  mov 0x0,r29
ram:0001cac0  br 0x0001cb02
ram:0001cac2  LAB_ram_0001cac2: mov 0xc5564,r6
ram:0001cac8  movhi 0x108,r0,r17
ram:0001cacc  ld.w 0x3938[r17],r17
ram:0001cad0  mov r29,r16
ram:0001cad2  addi 0x2,r16,r15
ram:0001cad6  ld.w 0x4[r17],r13
ram:0001cada  mov r15,r14
ram:0001cadc  add r13,r14
ram:0001cade  ld.bu 0x0[r14],r12
ram:0001cae2  st.w r12,0x0[sp]
ram:0001cae6  mov 0x8,r7
ram:0001cae8  mov 0x0,r8
ram:0001caea  movea 0x1b,r0,r9
ram:0001caee  jarl 0x0001e130,lp
ram:0001caf2  mov r10,r11
ram:0001caf4  xori 0xffff,r11,r0
ram:0001caf8  bne 0x0001cafe
ram:0001cafa  mov 0x0,r26
ram:0001cafc  br 0x0001cb0a
ram:0001cafe  LAB_ram_0001cafe: add 0x1,r29
ram:0001cb00  zxb r29
ram:0001cb02  LAB_ram_0001cb02: mov r29,r11
ram:0001cb04  mov r28,r10
ram:0001cb06  cmp r10,r11
ram:0001cb08  bc 0x0001cac2
ram:0001cb0a  LAB_ram_0001cb0a: mov r26,r17
ram:0001cb0c  cmp r0,r17
ram:0001cb0e  bne 0x0001cb18
ram:0001cb10  movea 0x231,r0,r11
ram:0001cb14  jr 0x0001cd62
ram:0001cb18  LAB_ram_0001cb18: mov r27,r11
ram:0001cb1a  cmp 0x1,r11
ram:0001cb1c  bc 0x0001cb24
ram:0001cb1e  be 0x0001cbd6
ram:0001cb20  jr 0x0001cc22
ram:0001cb24  LAB_ram_0001cb24: mov r28,r16
ram:0001cb26  cmp r0,r16
ram:0001cb28  bne 0x0001cb30
ram:0001cb2a  jarl 0x0001d8a8,lp
ram:0001cb2e  br 0x0001cbb6
ram:0001cb30  LAB_ram_0001cb30: mov 0x0,r29
ram:0001cb32  br 0x0001cb9a
ram:0001cb34  LAB_ram_0001cb34: mov 0x0,r9
ram:0001cb36  LAB_ram_0001cb36: movhi 0x108,r0,r15
ram:0001cb3a  ld.w 0x3938[r15],r15
ram:0001cb3e  mov r29,r14
ram:0001cb40  addi 0x2,r14,r13
ram:0001cb44  ld.w 0x4[r15],r11
ram:0001cb48  mov r13,r12
ram:0001cb4a  add r11,r12
ram:0001cb4c  ld.bu 0x0[r12],r10
ram:0001cb50  mulhi 0x3,r9,r17
ram:0001cb54  mov 0x108398c,r15
ram:0001cb5a  mov r17,r16
ram:0001cb5c  add r15,r16
ram:0001cb5e  ld.bu 0x0[r16],r14
ram:0001cb62  cmp r14,r10
ram:0001cb64  bne 0x0001cb8a
ram:0001cb66  mulhi 0x3,r9,r13
ram:0001cb6a  mov 0x108398c,r11
ram:0001cb70  mov r13,r12
ram:0001cb72  add r11,r12
ram:0001cb74  st.b r0,0x0[r12]
ram:0001cb78  mov 0x1083974,r11
ram:0001cb7e  ld.bu 0x0[r11],r10
ram:0001cb82  add -0x1,r10
ram:0001cb84  st.b r10,0x0[r11]
ram:0001cb88  br 0x0001cb96
ram:0001cb8a  LAB_ram_0001cb8a: add 0x1,r9
ram:0001cb8c  zxb r9
ram:0001cb8e  mov r9,r17
ram:0001cb90  addi -0x14,r17,r0
ram:0001cb94  bnc 0x0001cb36
ram:0001cb96  LAB_ram_0001cb96: add 0x1,r29
ram:0001cb98  zxb r29
ram:0001cb9a  LAB_ram_0001cb9a: mov r29,r16
ram:0001cb9c  mov r28,r15
ram:0001cb9e  cmp r15,r16
ram:0001cba0  bc 0x0001cb34
ram:0001cba2  movhi 0x108,r0,r14
ram:0001cba6  ld.bu 0x3974[r14],r14
ram:0001cbaa  cmp r0,r14
ram:0001cbac  bne 0x0001cbb6
ram:0001cbae  movhi 0x108,r0,r1
ram:0001cbb2  st.b r0,0x3975[r1]
ram:0001cbb6  LAB_ram_0001cbb6: movhi 0x108,r0,r1
ram:0001cbba  st.b r0,0x39d5[r1]
ram:0001cbbe  mov 0x1,r13
ram:0001cbc0  movhi 0x108,r0,r1
ram:0001cbc4  st.b r13,0x39d4[r1]
ram:0001cbc8  mov 0x1,r12
ram:0001cbca  movhi 0x108,r0,r1
ram:0001cbce  st.b r12,0x395c[r1]
ram:0001cbd2  jr 0x0001cd5e
ram:0001cbd6  LAB_ram_0001cbd6: mov 0x0,r29
ram:0001cbd8  br 0x0001cc06
ram:0001cbda  LAB_ram_0001cbda: mov 0x10839c8,r10
ram:0001cbe0  mov r29,r11
ram:0001cbe2  add r10,r11
ram:0001cbe4  movhi 0x108,r0,r17
ram:0001cbe8  ld.w 0x3938[r17],r17
ram:0001cbec  mov r29,r16
ram:0001cbee  addi 0x2,r16,r15
ram:0001cbf2  ld.w 0x4[r17],r13
ram:0001cbf6  mov r15,r14
ram:0001cbf8  add r13,r14
ram:0001cbfa  ld.bu 0x0[r14],r12
ram:0001cbfe  st.b r12,0x0[r11]
ram:0001cc02  add 0x1,r29
ram:0001cc04  zxb r29
ram:0001cc06  LAB_ram_0001cc06: mov r29,r11
ram:0001cc08  mov r28,r10
ram:0001cc0a  cmp r10,r11
ram:0001cc0c  bc 0x0001cbda
ram:0001cc0e  movhi 0x108,r0,r1
ram:0001cc12  st.b r0,0x3973[r1]
ram:0001cc16  movhi 0x108,r0,r1
ram:0001cc1a  st.b r28,0x3972[r1]
ram:0001cc1e  jr 0x0001cd5e
ram:0001cc22  LAB_ram_0001cc22: movea 0x1f9,r0,r17
ram:0001cc26  movhi 0x108,r0,r1
ram:0001cc2a  st.h r17,0x394e[r1]
ram:0001cc2e  mov r27,r16
ram:0001cc30  cmp 0x2,r16
ram:0001cc32  bne 0x0001cc3a
ram:0001cc34  movea 0x64,r0,r8
ram:0001cc38  br 0x0001cc48
ram:0001cc3a  LAB_ram_0001cc3a: mov r27,r15
ram:0001cc3c  cmp 0x3,r15
ram:0001cc3e  bne 0x0001cc46
ram:0001cc40  movea 0x32,r0,r8
ram:0001cc44  br 0x0001cc48
ram:0001cc46  LAB_ram_0001cc46: mov 0x2,r8
ram:0001cc48  LAB_ram_0001cc48: mov 0x0,r29
ram:0001cc4a  jr 0x0001cd52
ram:0001cc4e  LAB_ram_0001cc4e: mov 0x0,r9
ram:0001cc50  LAB_ram_0001cc50: movhi 0x108,r0,r14
ram:0001cc54  ld.w 0x3938[r14],r14
ram:0001cc58  mov r29,r13
ram:0001cc5a  addi 0x2,r13,r12
ram:0001cc5e  ld.w 0x4[r14],r10
ram:0001cc62  mov r12,r11
ram:0001cc64  add r10,r11
ram:0001cc66  ld.bu 0x0[r11],r17
ram:0001cc6a  mulhi 0x3,r9,r16
ram:0001cc6e  mov 0x108398c,r14
ram:0001cc74  mov r16,r15
ram:0001cc76  add r14,r15
ram:0001cc78  ld.bu 0x0[r15],r13
ram:0001cc7c  cmp r13,r17
ram:0001cc7e  bne 0x0001cca6
ram:0001cc80  mulhi 0x3,r9,r12
ram:0001cc84  mov 0x108398c,r10
ram:0001cc8a  mov r12,r11
ram:0001cc8c  add r10,r11
ram:0001cc8e  st.b r8,0x2[r11]
ram:0001cc92  mulhi 0x3,r9,r17
ram:0001cc96  mov 0x108398c,r15
ram:0001cc9c  mov r17,r16
ram:0001cc9e  add r15,r16
ram:0001cca0  st.b r0,0x1[r16]
ram:0001cca4  br 0x0001ccb2
ram:0001cca6  LAB_ram_0001cca6: add 0x1,r9
ram:0001cca8  zxb r9
ram:0001ccaa  mov r9,r14
ram:0001ccac  addi -0x14,r14,r0
ram:0001ccb0  bnc 0x0001cc50
ram:0001ccb2  LAB_ram_0001ccb2: mov r9,r13
ram:0001ccb4  addi -0x14,r13,r0
ram:0001ccb8  bne 0x0001cd4e
ram:0001ccba  mov 0x0,r9
ram:0001ccbc  LAB_ram_0001ccbc: mulhi 0x3,r9,r12
ram:0001ccc0  mov 0x108398c,r10
ram:0001ccc6  mov r12,r11
ram:0001ccc8  add r10,r11
ram:0001ccca  ld.bu 0x0[r11],r17
ram:0001ccce  cmp r0,r17
ram:0001ccd0  bne 0x0001cd34
ram:0001ccd2  mov 0x1083974,r11
ram:0001ccd8  ld.bu 0x0[r11],r16
ram:0001ccdc  add 0x1,r16
ram:0001ccde  st.b r16,0x0[r11]
ram:0001cce2  mulhi 0x3,r9,r15
ram:0001cce6  mov 0x108398c,r13
ram:0001ccec  mov r15,r14
ram:0001ccee  add r13,r14
ram:0001ccf0  movhi 0x108,r0,r12
ram:0001ccf4  ld.w 0x3938[r12],r12
ram:0001ccf8  mov r29,r11
ram:0001ccfa  addi 0x2,r11,r10
ram:0001ccfe  ld.w 0x4[r12],r16
ram:0001cd02  mov r10,r17
ram:0001cd04  add r16,r17
ram:0001cd06  ld.bu 0x0[r17],r15
ram:0001cd0a  st.b r15,0x0[r14]
ram:0001cd0e  mulhi 0x3,r9,r14
ram:0001cd12  mov 0x108398c,r12
ram:0001cd18  mov r14,r13
ram:0001cd1a  add r12,r13
ram:0001cd1c  st.b r8,0x2[r13]
ram:0001cd20  mulhi 0x3,r9,r11
ram:0001cd24  mov 0x108398c,r17
ram:0001cd2a  mov r11,r10
ram:0001cd2c  add r17,r10
ram:0001cd2e  st.b r0,0x1[r10]
ram:0001cd32  br 0x0001cd40
ram:0001cd34  LAB_ram_0001cd34: add 0x1,r9
ram:0001cd36  zxb r9
ram:0001cd38  mov r9,r16
ram:0001cd3a  addi -0x14,r16,r0
ram:0001cd3e  bnc 0x0001ccbc
ram:0001cd40  LAB_ram_0001cd40: mov r9,r15
ram:0001cd42  addi -0x14,r15,r0
ram:0001cd46  bne 0x0001cd4e
ram:0001cd48  movea 0x281,r0,r11
ram:0001cd4c  br 0x0001cd62
ram:0001cd4e  LAB_ram_0001cd4e: add 0x1,r29
ram:0001cd50  zxb r29
ram:0001cd52  LAB_ram_0001cd52: mov r29,r14
ram:0001cd54  mov r28,r13
ram:0001cd56  cmp r13,r14
ram:0001cd58  bnc 0x0001cd5e
ram:0001cd5a  jr 0x0001cc4e
ram:0001cd5e  LAB_ram_0001cd5e: movea 0x100,r0,r11
ram:0001cd62  LAB_ram_0001cd62: mov r11,r10
ram:0001cd64  ld.w 0x14[sp],lp
ram:0001cd68  ld.w 0x4[sp],r29
ram:0001cd6c  ld.w 0x8[sp],r28
ram:0001cd70  ld.w 0xc[sp],r27
ram:0001cd74  ld.w 0x10[sp],r26
ram:0001cd78  addi 0x18,sp,sp
ram:0001cd7c  jmp [lp]
*/
