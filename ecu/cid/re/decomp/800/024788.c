// can_dtc_self_test @ ram:00024788  (1264 bytes)

/* Every 500 ms: fault codes 4 to 8 and 19 to 32, LS module watch */

void can_dtc_self_test(void)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  char cStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  char cStack_2c;
  char cStack_2b;
  undefined1 uStack_2a;
  char cStack_29;
  byte abStack_28 [4];
  undefined1 auStack_24 [2];
  ushort uStack_22;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [12];
  undefined4 uStack_10;
  undefined1 uStack_c;
  
  sig_power_mode(&uStack_2e,&cStack_2f);
  if (cStack_2f != DAT_ram_0108018b) {
    DAT_ram_0108018a = cStack_2f == '\x02';
    if ((bool)DAT_ram_0108018a) {
      DAT_ram_01080188 = 0;
    }
    DAT_ram_0108018b = cStack_2f;
  }
  if ((DAT_ram_0108018a != '\0') && (DAT_ram_01080188 < 0x12d)) {
    DAT_ram_01080188 = DAT_ram_01080188 + 1;
  }
  node_missing_task();
  bVar3 = DAT_ram_01083d35 == '\0';
  DAT_ram_01083d35 = DAT_ram_01083d35 + -1;
  if (bVar3) {
    DAT_ram_01083d35 = '2';
    eeprom_read(0x8e,abStack_28,4);
    eeprom_read(0x92,&uStack_22,2);
    eeprom_read(0x94,auStack_24,2);
    uVar2 = count_bits(abStack_28,4);
    if ((((uVar2 < 2) || ((abStack_28[0] & 0x20) == 0)) || ((uStack_22 & 0x40) == 0)) ||
       (uVar2 = count_bits(auStack_24,2), uVar2 < 2)) {
      uStack_10 = 5;
      uStack_c = 0;
      cs_call_subscribers(0xce,auStack_1c,0x14);
    }
    else {
      uStack_10 = 5;
      uStack_c = 1;
      cs_call_subscribers(0xce,auStack_1c,0x14);
    }
    if (nm_busoff_level < 0x40) {
      uStack_10 = 7;
      uStack_c = 1;
      cs_call_subscribers(0xce,auStack_1c,0x14);
    }
    else {
      uStack_10 = 7;
      uStack_c = 0;
      cs_call_subscribers(0xce,auStack_1c,0x14);
    }
    uVar2 = vn_status(1);
    if (((uVar2 & 2) != 0) && (uVar2 = vn_status(1), (uVar2 & 0x20) == 0)) {
      uStack_10 = 4;
      uStack_c = 1;
      cs_call_subscribers(0xce,auStack_1c,0x14);
    }
    if (DAT_ram_01083d36 == '\0') {
      uStack_10 = 3;
      uStack_c = 1;
      cs_call_subscribers(0xce,auStack_1c,0x14);
    }
    else {
      uStack_10 = 3;
      uStack_c = 0;
      cs_call_subscribers(0xce,auStack_1c,0x14);
    }
    if ((~uStack_22 & nm_nodes_present) == 0) {
      uStack_10 = 6;
      uStack_c = 1;
      cs_call_subscribers(0xce,auStack_1c,0x14);
    }
    else {
      uStack_10 = 6;
      uStack_c = 0;
      cs_call_subscribers(0xce,auStack_1c,0x14);
    }
    DAT_ram_01083d30 = DAT_ram_01083d30 & ~nm_nodes_present;
    dtc_nodes_missing();
  }
  bVar3 = DAT_ram_01083d33 == '\0';
  DAT_ram_01083d33 = DAT_ram_01083d33 + -1;
  if (bVar3) {
    DAT_ram_01083d33 = '(';
    sig_170_b0_5(&uStack_2d,&cStack_2b);
    if (((DAT_ram_0108018a != '\0') && (299 < DAT_ram_01080188)) && (cStack_2b == '\0')) {
      for (uVar2 = 0; uVar2 < DAT_ram_01080014; uVar2 = uVar2 + 1 & 0xff) {
        iVar1 = ls_module_configured((&DAT_ram_01080020)[uVar2 * 0xc]);
        if (iVar1 != 0) {
          (*(code *)(&ls_missing_tests)[uVar2 * 3])(&cStack_2c,auStack_20);
          uStack_c = -1 < (int)cStack_2c << 0x1e;
          uStack_10 = (&DAT_ram_0108001c)[uVar2 * 3];
          cs_call_subscribers(0xce,auStack_1c,0x14);
        }
      }
    }
  }
  DAT_ram_01083d34 = DAT_ram_01083d34 + -1;
  if (DAT_ram_01083d34 == '\0') {
    DAT_ram_01083d34 = '\n';
    sig_170_b0_5(&uStack_2a,&cStack_2b);
    if (((DAT_ram_0108018a != '\0') && (299 < DAT_ram_01080188)) && (cStack_2b == '\0')) {
      uStack_c = 1;
      for (uVar2 = 0; uVar2 < DAT_ram_01080015; uVar2 = uVar2 + 1 & 0xff) {
        iVar1 = ls_module_configured((&DAT_ram_01080068)[uVar2 * 0xc]);
        if (iVar1 != 0) {
          (*(code *)(&ls_invalid_tests)[uVar2 * 3])(&cStack_29,auStack_20);
          iVar1 = (int)cStack_29;
          if (((((&DAT_ram_01080069)[uVar2 * 0xc] != '\0') && (iVar1 << 0x1d < 0)) ||
              ((iVar1 << 0x1c < 0 || (iVar1 << 0x1b < 0)))) && (-1 < iVar1 << 0x1e)) {
            uStack_c = 0;
          }
          if ((&DAT_ram_0108006a)[uVar2 * 0xc] != '\0') {
            uStack_10 = (&DAT_ram_01080064)[uVar2 * 3];
            cs_call_subscribers(0xce,auStack_1c,0x14);
            uStack_c = 1;
          }
        }
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:00024788  addi -0x30,sp,sp
ram:0002478c  st.w lp,0x2c[sp]
ram:00024790  st.w r29,0x28[sp]
ram:00024794  movea 0x2,sp,r6
ram:00024798  movea 0x1,sp,r7
ram:0002479c  jarl 0x000270b6,lp
ram:000247a0  ld.bu 0x1[sp],r17
ram:000247a4  movhi 0x108,r0,r16
ram:000247a8  ld.bu 0x18b[r16],r16
ram:000247ac  cmp r16,r17
ram:000247ae  be 0x000247e4
ram:000247b0  ld.bu 0x1[sp],r15
ram:000247b4  cmp 0x2,r15
ram:000247b6  bne 0x000247ce
ram:000247b8  mov 0x0,r19
ram:000247ba  movhi 0x108,r0,r1
ram:000247be  st.h r19,0x188[r1]
ram:000247c2  mov 0x1,r19
ram:000247c4  movhi 0x108,r0,r1
ram:000247c8  st.b r19,0x18a[r1]
ram:000247cc  br 0x000247d8
ram:000247ce  LAB_ram_000247ce: mov 0x0,r19
ram:000247d0  movhi 0x108,r0,r1
ram:000247d4  st.b r19,0x18a[r1]
ram:000247d8  LAB_ram_000247d8: ld.bu 0x1[sp],r19
ram:000247dc  movhi 0x108,r0,r1
ram:000247e0  st.b r19,0x18b[r1]
ram:000247e4  LAB_ram_000247e4: movhi 0x108,r0,r14
ram:000247e8  ld.bu 0x18a[r14],r14
ram:000247ec  cmp r0,r14
ram:000247ee  be 0x0002482a
ram:000247f0  movhi 0x108,r0,r13
ram:000247f4  ld.hu 0x188[r13],r13
ram:000247f8  addi -0x12d,r13,r0
ram:000247fc  bc 0x0002482a
ram:000247fe  movhi 0x108,r0,r19
ram:00024802  ld.hu 0x188[r19],r19
ram:00024806  add 0x1,r19
ram:00024808  movhi 0x108,r0,r1
ram:0002480c  st.h r19,0x188[r1]
ram:00024810  movhi 0x108,r0,r19
ram:00024814  ld.hu 0x188[r19],r19
ram:00024818  zxh r19
ram:0002481a  movhi 0x108,r0,r1
ram:0002481e  st.h r19,0x188[r1]
ram:00024822  movhi 0x108,r0,r10
ram:00024826  ld.hu 0x188[r10],r10
ram:0002482a  LAB_ram_0002482a: jarl 0x00024d36,lp
ram:0002482e  mov 0x1083d35,r11
ram:00024834  ld.bu 0x0[r11],r12
ram:00024838  mov r12,r10
ram:0002483a  zxb r10
ram:0002483c  add -0x1,r12
ram:0002483e  st.b r12,0x0[r11]
ram:00024842  mov r10,r11
ram:00024844  cmp r0,r11
ram:00024846  be 0x0002484c
ram:00024848  jr 0x00024a4c
ram:0002484c  LAB_ram_0002484c: movea 0x32,r0,r10
ram:00024850  movhi 0x108,r0,r1
ram:00024854  st.b r10,0x3d35[r1]
ram:00024858  movea 0x8e,r0,r6
ram:0002485c  movea 0x8,sp,r7
ram:00024860  mov 0x4,r8
ram:00024862  jarl 0x00069348,lp
ram:00024866  movea 0x92,r0,r6
ram:0002486a  movea 0xe,sp,r7
ram:0002486e  mov 0x2,r8
ram:00024870  jarl 0x00069348,lp
ram:00024874  movea 0x94,r0,r6
ram:00024878  movea 0xc,sp,r7
ram:0002487c  mov 0x2,r8
ram:0002487e  jarl 0x00069348,lp
ram:00024882  movea 0x8,sp,r6
ram:00024886  mov 0x4,r7
ram:00024888  jarl 0x00024e0a,lp
ram:0002488c  cmp 0x2,r10
ram:0002488e  bc 0x000248b6
ram:00024890  ld.bu 0x8[sp],r16
ram:00024894  andi 0x20,r16,r17
ram:00024898  cmp r0,r17
ram:0002489a  be 0x000248b6
ram:0002489c  ld.bu 0xe[sp],r14
ram:000248a0  andi 0x40,r14,r15
ram:000248a4  cmp r0,r15
ram:000248a6  be 0x000248b6
ram:000248a8  movea 0xc,sp,r6
ram:000248ac  mov 0x2,r7
ram:000248ae  jarl 0x00024e0a,lp
ram:000248b2  cmp 0x2,r10
ram:000248b4  bnc 0x000248d2
ram:000248b6  LAB_ram_000248b6: mov 0x5,r13
ram:000248b8  st.w r13,0x20[sp]
ram:000248bc  st.b r0,0x24[sp]
ram:000248c0  movea 0x14,sp,r7
ram:000248c4  movea 0xce,r0,r6
ram:000248c8  movea 0x14,r0,r8
ram:000248cc  jarl 0x00039a90,lp
ram:000248d0  br 0x000248ee
ram:000248d2  LAB_ram_000248d2: mov 0x5,r12
ram:000248d4  st.w r12,0x20[sp]
ram:000248d8  mov 0x1,r11
ram:000248da  st.b r11,0x24[sp]
ram:000248de  movea 0x14,sp,r7
ram:000248e2  movea 0xce,r0,r6
ram:000248e6  movea 0x14,r0,r8
ram:000248ea  jarl 0x00039a90,lp
ram:000248ee  LAB_ram_000248ee: movhi 0x10d,r0,r10
ram:000248f2  ld.bu 0x3fc1[r10],r10
ram:000248f6  addi -0x40,r10,r0
ram:000248fa  bnc 0x00024918
ram:000248fc  mov 0x7,r17
ram:000248fe  st.w r17,0x20[sp]
ram:00024902  st.b r0,0x24[sp]
ram:00024906  movea 0x14,sp,r7
ram:0002490a  movea 0xce,r0,r6
ram:0002490e  movea 0x14,r0,r8
ram:00024912  jarl 0x00039a90,lp
ram:00024916  br 0x00024934
ram:00024918  LAB_ram_00024918: mov 0x7,r16
ram:0002491a  st.w r16,0x20[sp]
ram:0002491e  mov 0x1,r15
ram:00024920  st.b r15,0x24[sp]
ram:00024924  movea 0x14,sp,r7
ram:00024928  movea 0xce,r0,r6
ram:0002492c  movea 0x14,r0,r8
ram:00024930  jarl 0x00039a90,lp
ram:00024934  LAB_ram_00024934: mov 0x1,r6
ram:00024936  jarl 0x0000dc98,lp
ram:0002493a  andi 0x2,r10,r10
ram:0002493e  cmp r0,r10
ram:00024940  be 0x00024946
ram:00024942  mov 0x1,r10
ram:00024944  br 0x00024948
ram:00024946  LAB_ram_00024946: mov 0x0,r10
ram:00024948  LAB_ram_00024948: cmp r0,r10
ram:0002494a  be 0x00024980
ram:0002494c  mov 0x1,r6
ram:0002494e  jarl 0x0000dc98,lp
ram:00024952  andi 0x20,r10,r10
ram:00024956  cmp r0,r10
ram:00024958  be 0x0002495e
ram:0002495a  mov 0x1,r10
ram:0002495c  br 0x00024960
ram:0002495e  LAB_ram_0002495e: mov 0x0,r10
ram:00024960  LAB_ram_00024960: cmp r0,r10
ram:00024962  bne 0x00024980
ram:00024964  mov 0x4,r14
ram:00024966  st.w r14,0x20[sp]
ram:0002496a  mov 0x1,r13
ram:0002496c  st.b r13,0x24[sp]
ram:00024970  movea 0x14,sp,r7
ram:00024974  movea 0xce,r0,r6
ram:00024978  movea 0x14,r0,r8
ram:0002497c  jarl 0x00039a90,lp
ram:00024980  LAB_ram_00024980: movhi 0x108,r0,r12
ram:00024984  ld.bu 0x3d36[r12],r12
ram:00024988  cmp r0,r12
ram:0002498a  be 0x000249a8
ram:0002498c  mov 0x3,r11
ram:0002498e  st.w r11,0x20[sp]
ram:00024992  st.b r0,0x24[sp]
ram:00024996  movea 0x14,sp,r7
ram:0002499a  movea 0xce,r0,r6
ram:0002499e  movea 0x14,r0,r8
ram:000249a2  jarl 0x00039a90,lp
ram:000249a6  br 0x000249c4
ram:000249a8  LAB_ram_000249a8: mov 0x3,r10
ram:000249aa  st.w r10,0x20[sp]
ram:000249ae  mov 0x1,r17
ram:000249b0  st.b r17,0x24[sp]
ram:000249b4  movea 0x14,sp,r7
ram:000249b8  movea 0xce,r0,r6
ram:000249bc  movea 0x14,r0,r8
ram:000249c0  jarl 0x00039a90,lp
ram:000249c4  LAB_ram_000249c4: movhi 0x10d,r0,r16
ram:000249c8  ld.hu 0x3fb2[r16],r16
ram:000249cc  movea 0xe,sp,r14
ram:000249d0  addi 0x1,r14,r15
ram:000249d4  ld.bu 0x0[r15],r13
ram:000249d8  mov r13,r12
ram:000249da  mov r12,r11
ram:000249dc  shl 0x8,r11
ram:000249de  ld.bu 0xe[sp],r10
ram:000249e2  mov r10,r17
ram:000249e4  or r11,r17
ram:000249e6  mov r17,r15
ram:000249e8  zxh r15
ram:000249ea  mov r15,r14
ram:000249ec  not r14,r13
ram:000249ee  mov r13,r12
ram:000249f0  and r16,r12
ram:000249f2  cmp r0,r12
ram:000249f4  be 0x00024a12
ram:000249f6  mov 0x6,r11
ram:000249f8  st.w r11,0x20[sp]
ram:000249fc  st.b r0,0x24[sp]
ram:00024a00  movea 0x14,sp,r7
ram:00024a04  movea 0xce,r0,r6
ram:00024a08  movea 0x14,r0,r8
ram:00024a0c  jarl 0x00039a90,lp
ram:00024a10  br 0x00024a2e
ram:00024a12  LAB_ram_00024a12: mov 0x6,r10
ram:00024a14  st.w r10,0x20[sp]
ram:00024a18  mov 0x1,r17
ram:00024a1a  st.b r17,0x24[sp]
ram:00024a1e  movea 0x14,sp,r7
ram:00024a22  movea 0xce,r0,r6
ram:00024a26  movea 0x14,r0,r8
ram:00024a2a  jarl 0x00039a90,lp
ram:00024a2e  LAB_ram_00024a2e: movhi 0x10d,r0,r16
ram:00024a32  ld.hu 0x3fb2[r16],r16
ram:00024a36  not r16,r15
ram:00024a38  mov 0x1083d30,r10
ram:00024a3e  ld.hu 0x0[r10],r14
ram:00024a42  and r15,r14
ram:00024a44  st.h r14,0x0[r10]
ram:00024a48  jarl 0x000253ec,lp
ram:00024a4c  LAB_ram_00024a4c: mov 0x1083d33,r11
ram:00024a52  ld.bu 0x0[r11],r13
ram:00024a56  mov r13,r10
ram:00024a58  zxb r10
ram:00024a5a  add -0x1,r13
ram:00024a5c  st.b r13,0x0[r11]
ram:00024a60  mov r10,r12
ram:00024a62  cmp r0,r12
ram:00024a64  bne 0x00024b30
ram:00024a66  movea 0x28,r0,r11
ram:00024a6a  movhi 0x108,r0,r1
ram:00024a6e  st.b r11,0x3d33[r1]
ram:00024a72  movea 0x3,sp,r6
ram:00024a76  movea 0x5,sp,r7
ram:00024a7a  jarl 0x00027174,lp
ram:00024a7e  movhi 0x108,r0,r10
ram:00024a82  ld.bu 0x18a[r10],r10
ram:00024a86  cmp r0,r10
ram:00024a88  be 0x00024b30
ram:00024a8a  movhi 0x108,r0,r17
ram:00024a8e  ld.hu 0x188[r17],r17
ram:00024a92  addi -0x12c,r17,r0
ram:00024a96  bnc 0x00024b30
ram:00024a98  ld.bu 0x5[sp],r16
ram:00024a9c  cmp r0,r16
ram:00024a9e  bne 0x00024b30
ram:00024aa0  mov 0x0,r29
ram:00024aa2  br 0x00024b22
ram:00024aa4  LAB_ram_00024aa4: mulhi 0xc,r29,r15
ram:00024aa8  mov 0x1080018,r13
ram:00024aae  mov r15,r14
ram:00024ab0  add r13,r14
ram:00024ab2  ld.bu 0x8[r14],r12
ram:00024ab6  mov r12,r6
ram:00024ab8  jarl 0x00024e56,lp
ram:00024abc  cmp r0,r10
ram:00024abe  be 0x00024b1e
ram:00024ac0  mulhi 0xc,r29,r10
ram:00024ac4  mov 0x1080018,r11
ram:00024aca  add r11,r10
ram:00024acc  movea 0x10,sp,r7
ram:00024ad0  movea 0x4,sp,r6
ram:00024ad4  ld.w 0x0[r10],r11
ram:00024ad8  mov 0x24ae0,lp
ram:00024ade  jmp [r11]
ram:00024ae0  ld.b 0x4[sp],r10
ram:00024ae4  shl 0x1e,r10
ram:00024ae6  shr 0x1f,r10
ram:00024ae8  cmp r0,r10
ram:00024aea  be 0x00024af2
ram:00024aec  st.b r0,0x24[sp]
ram:00024af0  br 0x00024af8
ram:00024af2  LAB_ram_00024af2: mov 0x1,r17
ram:00024af4  st.b r17,0x24[sp]
ram:00024af8  LAB_ram_00024af8: mulhi 0xc,r29,r16
ram:00024afc  mov 0x1080018,r14
ram:00024b02  mov r16,r15
ram:00024b04  add r14,r15
ram:00024b06  ld.w 0x4[r15],r13
ram:00024b0a  st.w r13,0x20[sp]
ram:00024b0e  movea 0x14,sp,r7
ram:00024b12  movea 0xce,r0,r6
ram:00024b16  movea 0x14,r0,r8
ram:00024b1a  jarl 0x00039a90,lp
ram:00024b1e  LAB_ram_00024b1e: add 0x1,r29
ram:00024b20  zxb r29
ram:00024b22  LAB_ram_00024b22: mov r29,r12
ram:00024b24  movhi 0x108,r0,r11
ram:00024b28  ld.bu 0x14[r11],r11
ram:00024b2c  cmp r11,r12
ram:00024b2e  bc 0x00024aa4
ram:00024b30  LAB_ram_00024b30: mov 0x1083d34,r11
ram:00024b36  ld.bu 0x0[r11],r10
ram:00024b3a  add -0x1,r10
ram:00024b3c  st.b r10,0x0[r11]
ram:00024b40  movhi 0x108,r0,r17
ram:00024b44  ld.bu 0x3d34[r17],r17
ram:00024b48  cmp r0,r17
ram:00024b4a  be 0x00024b50
ram:00024b4c  jr 0x00024c6a
ram:00024b50  LAB_ram_00024b50: mov 0xa,r16
ram:00024b52  movhi 0x108,r0,r1
ram:00024b56  st.b r16,0x3d34[r1]
ram:00024b5a  movea 0x6,sp,r6
ram:00024b5e  movea 0x5,sp,r7
ram:00024b62  jarl 0x00027174,lp
ram:00024b66  movhi 0x108,r0,r15
ram:00024b6a  ld.bu 0x18a[r15],r15
ram:00024b6e  cmp r0,r15
ram:00024b70  bne 0x00024b76
ram:00024b72  jr 0x00024c6a
ram:00024b76  LAB_ram_00024b76: movhi 0x108,r0,r14
ram:00024b7a  ld.hu 0x188[r14],r14
ram:00024b7e  addi -0x12c,r14,r0
ram:00024b82  bnc 0x00024c6a
ram:00024b84  ld.bu 0x5[sp],r13
ram:00024b88  cmp r0,r13
ram:00024b8a  bne 0x00024c6a
ram:00024b8c  mov 0x1,r12
ram:00024b8e  st.b r12,0x24[sp]
ram:00024b92  mov 0x0,r29
ram:00024b94  br 0x00024c5c
ram:00024b96  LAB_ram_00024b96: mulhi 0xc,r29,r11
ram:00024b9a  mov 0x1080060,r17
ram:00024ba0  mov r11,r10
ram:00024ba2  add r17,r10
ram:00024ba4  ld.bu 0x8[r10],r16
ram:00024ba8  mov r16,r6
ram:00024baa  jarl 0x00024e56,lp
ram:00024bae  cmp r0,r10
ram:00024bb0  be 0x00024c58
ram:00024bb2  mulhi 0xc,r29,r10
ram:00024bb6  mov 0x1080060,r11
ram:00024bbc  add r11,r10
ram:00024bbe  movea 0x10,sp,r7
ram:00024bc2  movea 0x7,sp,r6
ram:00024bc6  ld.w 0x0[r10],r15
ram:00024bca  mov 0x24bd2,lp
ram:00024bd0  jmp [r15]
ram:00024bd2  ld.b 0x7[sp],r15
ram:00024bd6  mulhi 0xc,r29,r14
ram:00024bda  mov 0x1080060,r12
ram:00024be0  mov r14,r13
ram:00024be2  add r12,r13
ram:00024be4  ld.bu 0x9[r13],r11
ram:00024be8  cmp r0,r11
ram:00024bea  be 0x00024bf6
ram:00024bec  mov r15,r10
ram:00024bee  shl 0x1d,r10
ram:00024bf0  shr 0x1f,r10
ram:00024bf2  cmp r0,r10
ram:00024bf4  bne 0x00024c0a
ram:00024bf6  LAB_ram_00024bf6: mov r15,r17
ram:00024bf8  shl 0x1c,r17
ram:00024bfa  shr 0x1f,r17
ram:00024bfc  cmp r0,r17
ram:00024bfe  bne 0x00024c0a
ram:00024c00  mov r15,r16
ram:00024c02  shl 0x1b,r16
ram:00024c04  shr 0x1f,r16
ram:00024c06  cmp r0,r16
ram:00024c08  be 0x00024c16
ram:00024c0a  LAB_ram_00024c0a: shl 0x1e,r15
ram:00024c0c  shr 0x1f,r15
ram:00024c0e  cmp r0,r15
ram:00024c10  bne 0x00024c16
ram:00024c12  st.b r0,0x24[sp]
ram:00024c16  LAB_ram_00024c16: mulhi 0xc,r29,r14
ram:00024c1a  mov 0x1080060,r12
ram:00024c20  mov r14,r13
ram:00024c22  add r12,r13
ram:00024c24  ld.bu 0xa[r13],r11
ram:00024c28  cmp r0,r11
ram:00024c2a  be 0x00024c58
ram:00024c2c  mulhi 0xc,r29,r10
ram:00024c30  mov 0x1080060,r16
ram:00024c36  mov r10,r17
ram:00024c38  add r16,r17
ram:00024c3a  ld.w 0x4[r17],r15
ram:00024c3e  st.w r15,0x20[sp]
ram:00024c42  movea 0x14,sp,r7
ram:00024c46  movea 0xce,r0,r6
ram:00024c4a  movea 0x14,r0,r8
ram:00024c4e  jarl 0x00039a90,lp
ram:00024c52  mov 0x1,r14
ram:00024c54  st.b r14,0x24[sp]
ram:00024c58  LAB_ram_00024c58: add 0x1,r29
ram:00024c5a  zxb r29
ram:00024c5c  LAB_ram_00024c5c: mov r29,r13
ram:00024c5e  movhi 0x108,r0,r12
ram:00024c62  ld.bu 0x15[r12],r12
ram:00024c66  cmp r12,r13
ram:00024c68  bc 0x00024b96
ram:00024c6a  LAB_ram_00024c6a: ld.w 0x2c[sp],lp
ram:00024c6e  ld.w 0x28[sp],r29
ram:00024c72  addi 0x30,sp,sp
ram:00024c76  jmp [lp]
*/
