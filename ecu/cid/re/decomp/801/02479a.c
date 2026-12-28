// can_dtc_self_test @ ram:0002479a  (1264 bytes)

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
ram:0002479a  addi -0x30,sp,sp
ram:0002479e  st.w lp,0x2c[sp]
ram:000247a2  st.w r29,0x28[sp]
ram:000247a6  movea 0x2,sp,r6
ram:000247aa  movea 0x1,sp,r7
ram:000247ae  jarl 0x000270c8,lp
ram:000247b2  ld.bu 0x1[sp],r17
ram:000247b6  movhi 0x108,r0,r16
ram:000247ba  ld.bu 0x18b[r16],r16
ram:000247be  cmp r16,r17
ram:000247c0  be 0x000247f6
ram:000247c2  ld.bu 0x1[sp],r15
ram:000247c6  cmp 0x2,r15
ram:000247c8  bne 0x000247e0
ram:000247ca  mov 0x0,r19
ram:000247cc  movhi 0x108,r0,r1
ram:000247d0  st.h r19,0x188[r1]
ram:000247d4  mov 0x1,r19
ram:000247d6  movhi 0x108,r0,r1
ram:000247da  st.b r19,0x18a[r1]
ram:000247de  br 0x000247ea
ram:000247e0  LAB_ram_000247e0: mov 0x0,r19
ram:000247e2  movhi 0x108,r0,r1
ram:000247e6  st.b r19,0x18a[r1]
ram:000247ea  LAB_ram_000247ea: ld.bu 0x1[sp],r19
ram:000247ee  movhi 0x108,r0,r1
ram:000247f2  st.b r19,0x18b[r1]
ram:000247f6  LAB_ram_000247f6: movhi 0x108,r0,r14
ram:000247fa  ld.bu 0x18a[r14],r14
ram:000247fe  cmp r0,r14
ram:00024800  be 0x0002483c
ram:00024802  movhi 0x108,r0,r13
ram:00024806  ld.hu 0x188[r13],r13
ram:0002480a  addi -0x12d,r13,r0
ram:0002480e  bc 0x0002483c
ram:00024810  movhi 0x108,r0,r19
ram:00024814  ld.hu 0x188[r19],r19
ram:00024818  add 0x1,r19
ram:0002481a  movhi 0x108,r0,r1
ram:0002481e  st.h r19,0x188[r1]
ram:00024822  movhi 0x108,r0,r19
ram:00024826  ld.hu 0x188[r19],r19
ram:0002482a  zxh r19
ram:0002482c  movhi 0x108,r0,r1
ram:00024830  st.h r19,0x188[r1]
ram:00024834  movhi 0x108,r0,r10
ram:00024838  ld.hu 0x188[r10],r10
ram:0002483c  LAB_ram_0002483c: jarl 0x00024d48,lp
ram:00024840  mov 0x1083d35,r11
ram:00024846  ld.bu 0x0[r11],r12
ram:0002484a  mov r12,r10
ram:0002484c  zxb r10
ram:0002484e  add -0x1,r12
ram:00024850  st.b r12,0x0[r11]
ram:00024854  mov r10,r11
ram:00024856  cmp r0,r11
ram:00024858  be 0x0002485e
ram:0002485a  jr 0x00024a5e
ram:0002485e  LAB_ram_0002485e: movea 0x32,r0,r10
ram:00024862  movhi 0x108,r0,r1
ram:00024866  st.b r10,0x3d35[r1]
ram:0002486a  movea 0x8e,r0,r6
ram:0002486e  movea 0x8,sp,r7
ram:00024872  mov 0x4,r8
ram:00024874  jarl 0x000694b0,lp
ram:00024878  movea 0x92,r0,r6
ram:0002487c  movea 0xe,sp,r7
ram:00024880  mov 0x2,r8
ram:00024882  jarl 0x000694b0,lp
ram:00024886  movea 0x94,r0,r6
ram:0002488a  movea 0xc,sp,r7
ram:0002488e  mov 0x2,r8
ram:00024890  jarl 0x000694b0,lp
ram:00024894  movea 0x8,sp,r6
ram:00024898  mov 0x4,r7
ram:0002489a  jarl 0x00024e1c,lp
ram:0002489e  cmp 0x2,r10
ram:000248a0  bc 0x000248c8
ram:000248a2  ld.bu 0x8[sp],r16
ram:000248a6  andi 0x20,r16,r17
ram:000248aa  cmp r0,r17
ram:000248ac  be 0x000248c8
ram:000248ae  ld.bu 0xe[sp],r14
ram:000248b2  andi 0x40,r14,r15
ram:000248b6  cmp r0,r15
ram:000248b8  be 0x000248c8
ram:000248ba  movea 0xc,sp,r6
ram:000248be  mov 0x2,r7
ram:000248c0  jarl 0x00024e1c,lp
ram:000248c4  cmp 0x2,r10
ram:000248c6  bnc 0x000248e4
ram:000248c8  LAB_ram_000248c8: mov 0x5,r13
ram:000248ca  st.w r13,0x20[sp]
ram:000248ce  st.b r0,0x24[sp]
ram:000248d2  movea 0x14,sp,r7
ram:000248d6  movea 0xce,r0,r6
ram:000248da  movea 0x14,r0,r8
ram:000248de  jarl 0x00039aae,lp
ram:000248e2  br 0x00024900
ram:000248e4  LAB_ram_000248e4: mov 0x5,r12
ram:000248e6  st.w r12,0x20[sp]
ram:000248ea  mov 0x1,r11
ram:000248ec  st.b r11,0x24[sp]
ram:000248f0  movea 0x14,sp,r7
ram:000248f4  movea 0xce,r0,r6
ram:000248f8  movea 0x14,r0,r8
ram:000248fc  jarl 0x00039aae,lp
ram:00024900  LAB_ram_00024900: movhi 0x10d,r0,r10
ram:00024904  ld.bu 0x48e9[r10],r10
ram:00024908  addi -0x40,r10,r0
ram:0002490c  bnc 0x0002492a
ram:0002490e  mov 0x7,r17
ram:00024910  st.w r17,0x20[sp]
ram:00024914  st.b r0,0x24[sp]
ram:00024918  movea 0x14,sp,r7
ram:0002491c  movea 0xce,r0,r6
ram:00024920  movea 0x14,r0,r8
ram:00024924  jarl 0x00039aae,lp
ram:00024928  br 0x00024946
ram:0002492a  LAB_ram_0002492a: mov 0x7,r16
ram:0002492c  st.w r16,0x20[sp]
ram:00024930  mov 0x1,r15
ram:00024932  st.b r15,0x24[sp]
ram:00024936  movea 0x14,sp,r7
ram:0002493a  movea 0xce,r0,r6
ram:0002493e  movea 0x14,r0,r8
ram:00024942  jarl 0x00039aae,lp
ram:00024946  LAB_ram_00024946: mov 0x1,r6
ram:00024948  jarl 0x0000dc98,lp
ram:0002494c  andi 0x2,r10,r10
ram:00024950  cmp r0,r10
ram:00024952  be 0x00024958
ram:00024954  mov 0x1,r10
ram:00024956  br 0x0002495a
ram:00024958  LAB_ram_00024958: mov 0x0,r10
ram:0002495a  LAB_ram_0002495a: cmp r0,r10
ram:0002495c  be 0x00024992
ram:0002495e  mov 0x1,r6
ram:00024960  jarl 0x0000dc98,lp
ram:00024964  andi 0x20,r10,r10
ram:00024968  cmp r0,r10
ram:0002496a  be 0x00024970
ram:0002496c  mov 0x1,r10
ram:0002496e  br 0x00024972
ram:00024970  LAB_ram_00024970: mov 0x0,r10
ram:00024972  LAB_ram_00024972: cmp r0,r10
ram:00024974  bne 0x00024992
ram:00024976  mov 0x4,r14
ram:00024978  st.w r14,0x20[sp]
ram:0002497c  mov 0x1,r13
ram:0002497e  st.b r13,0x24[sp]
ram:00024982  movea 0x14,sp,r7
ram:00024986  movea 0xce,r0,r6
ram:0002498a  movea 0x14,r0,r8
ram:0002498e  jarl 0x00039aae,lp
ram:00024992  LAB_ram_00024992: movhi 0x108,r0,r12
ram:00024996  ld.bu 0x3d36[r12],r12
ram:0002499a  cmp r0,r12
ram:0002499c  be 0x000249ba
ram:0002499e  mov 0x3,r11
ram:000249a0  st.w r11,0x20[sp]
ram:000249a4  st.b r0,0x24[sp]
ram:000249a8  movea 0x14,sp,r7
ram:000249ac  movea 0xce,r0,r6
ram:000249b0  movea 0x14,r0,r8
ram:000249b4  jarl 0x00039aae,lp
ram:000249b8  br 0x000249d6
ram:000249ba  LAB_ram_000249ba: mov 0x3,r10
ram:000249bc  st.w r10,0x20[sp]
ram:000249c0  mov 0x1,r17
ram:000249c2  st.b r17,0x24[sp]
ram:000249c6  movea 0x14,sp,r7
ram:000249ca  movea 0xce,r0,r6
ram:000249ce  movea 0x14,r0,r8
ram:000249d2  jarl 0x00039aae,lp
ram:000249d6  LAB_ram_000249d6: movhi 0x10d,r0,r16
ram:000249da  ld.hu 0x48da[r16],r16
ram:000249de  movea 0xe,sp,r14
ram:000249e2  addi 0x1,r14,r15
ram:000249e6  ld.bu 0x0[r15],r13
ram:000249ea  mov r13,r12
ram:000249ec  mov r12,r11
ram:000249ee  shl 0x8,r11
ram:000249f0  ld.bu 0xe[sp],r10
ram:000249f4  mov r10,r17
ram:000249f6  or r11,r17
ram:000249f8  mov r17,r15
ram:000249fa  zxh r15
ram:000249fc  mov r15,r14
ram:000249fe  not r14,r13
ram:00024a00  mov r13,r12
ram:00024a02  and r16,r12
ram:00024a04  cmp r0,r12
ram:00024a06  be 0x00024a24
ram:00024a08  mov 0x6,r11
ram:00024a0a  st.w r11,0x20[sp]
ram:00024a0e  st.b r0,0x24[sp]
ram:00024a12  movea 0x14,sp,r7
ram:00024a16  movea 0xce,r0,r6
ram:00024a1a  movea 0x14,r0,r8
ram:00024a1e  jarl 0x00039aae,lp
ram:00024a22  br 0x00024a40
ram:00024a24  LAB_ram_00024a24: mov 0x6,r10
ram:00024a26  st.w r10,0x20[sp]
ram:00024a2a  mov 0x1,r17
ram:00024a2c  st.b r17,0x24[sp]
ram:00024a30  movea 0x14,sp,r7
ram:00024a34  movea 0xce,r0,r6
ram:00024a38  movea 0x14,r0,r8
ram:00024a3c  jarl 0x00039aae,lp
ram:00024a40  LAB_ram_00024a40: movhi 0x10d,r0,r16
ram:00024a44  ld.hu 0x48da[r16],r16
ram:00024a48  not r16,r15
ram:00024a4a  mov 0x1083d30,r10
ram:00024a50  ld.hu 0x0[r10],r14
ram:00024a54  and r15,r14
ram:00024a56  st.h r14,0x0[r10]
ram:00024a5a  jarl 0x000253fe,lp
ram:00024a5e  LAB_ram_00024a5e: mov 0x1083d33,r11
ram:00024a64  ld.bu 0x0[r11],r13
ram:00024a68  mov r13,r10
ram:00024a6a  zxb r10
ram:00024a6c  add -0x1,r13
ram:00024a6e  st.b r13,0x0[r11]
ram:00024a72  mov r10,r12
ram:00024a74  cmp r0,r12
ram:00024a76  bne 0x00024b42
ram:00024a78  movea 0x28,r0,r11
ram:00024a7c  movhi 0x108,r0,r1
ram:00024a80  st.b r11,0x3d33[r1]
ram:00024a84  movea 0x3,sp,r6
ram:00024a88  movea 0x5,sp,r7
ram:00024a8c  jarl 0x00027186,lp
ram:00024a90  movhi 0x108,r0,r10
ram:00024a94  ld.bu 0x18a[r10],r10
ram:00024a98  cmp r0,r10
ram:00024a9a  be 0x00024b42
ram:00024a9c  movhi 0x108,r0,r17
ram:00024aa0  ld.hu 0x188[r17],r17
ram:00024aa4  addi -0x12c,r17,r0
ram:00024aa8  bnc 0x00024b42
ram:00024aaa  ld.bu 0x5[sp],r16
ram:00024aae  cmp r0,r16
ram:00024ab0  bne 0x00024b42
ram:00024ab2  mov 0x0,r29
ram:00024ab4  br 0x00024b34
ram:00024ab6  LAB_ram_00024ab6: mulhi 0xc,r29,r15
ram:00024aba  mov 0x1080018,r13
ram:00024ac0  mov r15,r14
ram:00024ac2  add r13,r14
ram:00024ac4  ld.bu 0x8[r14],r12
ram:00024ac8  mov r12,r6
ram:00024aca  jarl 0x00024e68,lp
ram:00024ace  cmp r0,r10
ram:00024ad0  be 0x00024b30
ram:00024ad2  mulhi 0xc,r29,r10
ram:00024ad6  mov 0x1080018,r11
ram:00024adc  add r11,r10
ram:00024ade  movea 0x10,sp,r7
ram:00024ae2  movea 0x4,sp,r6
ram:00024ae6  ld.w 0x0[r10],r11
ram:00024aea  mov 0x24af2,lp
ram:00024af0  jmp [r11]
ram:00024af2  ld.b 0x4[sp],r10
ram:00024af6  shl 0x1e,r10
ram:00024af8  shr 0x1f,r10
ram:00024afa  cmp r0,r10
ram:00024afc  be 0x00024b04
ram:00024afe  st.b r0,0x24[sp]
ram:00024b02  br 0x00024b0a
ram:00024b04  LAB_ram_00024b04: mov 0x1,r17
ram:00024b06  st.b r17,0x24[sp]
ram:00024b0a  LAB_ram_00024b0a: mulhi 0xc,r29,r16
ram:00024b0e  mov 0x1080018,r14
ram:00024b14  mov r16,r15
ram:00024b16  add r14,r15
ram:00024b18  ld.w 0x4[r15],r13
ram:00024b1c  st.w r13,0x20[sp]
ram:00024b20  movea 0x14,sp,r7
ram:00024b24  movea 0xce,r0,r6
ram:00024b28  movea 0x14,r0,r8
ram:00024b2c  jarl 0x00039aae,lp
ram:00024b30  LAB_ram_00024b30: add 0x1,r29
ram:00024b32  zxb r29
ram:00024b34  LAB_ram_00024b34: mov r29,r12
ram:00024b36  movhi 0x108,r0,r11
ram:00024b3a  ld.bu 0x14[r11],r11
ram:00024b3e  cmp r11,r12
ram:00024b40  bc 0x00024ab6
ram:00024b42  LAB_ram_00024b42: mov 0x1083d34,r11
ram:00024b48  ld.bu 0x0[r11],r10
ram:00024b4c  add -0x1,r10
ram:00024b4e  st.b r10,0x0[r11]
ram:00024b52  movhi 0x108,r0,r17
ram:00024b56  ld.bu 0x3d34[r17],r17
ram:00024b5a  cmp r0,r17
ram:00024b5c  be 0x00024b62
ram:00024b5e  jr 0x00024c7c
ram:00024b62  LAB_ram_00024b62: mov 0xa,r16
ram:00024b64  movhi 0x108,r0,r1
ram:00024b68  st.b r16,0x3d34[r1]
ram:00024b6c  movea 0x6,sp,r6
ram:00024b70  movea 0x5,sp,r7
ram:00024b74  jarl 0x00027186,lp
ram:00024b78  movhi 0x108,r0,r15
ram:00024b7c  ld.bu 0x18a[r15],r15
ram:00024b80  cmp r0,r15
ram:00024b82  bne 0x00024b88
ram:00024b84  jr 0x00024c7c
ram:00024b88  LAB_ram_00024b88: movhi 0x108,r0,r14
ram:00024b8c  ld.hu 0x188[r14],r14
ram:00024b90  addi -0x12c,r14,r0
ram:00024b94  bnc 0x00024c7c
ram:00024b96  ld.bu 0x5[sp],r13
ram:00024b9a  cmp r0,r13
ram:00024b9c  bne 0x00024c7c
ram:00024b9e  mov 0x1,r12
ram:00024ba0  st.b r12,0x24[sp]
ram:00024ba4  mov 0x0,r29
ram:00024ba6  br 0x00024c6e
ram:00024ba8  LAB_ram_00024ba8: mulhi 0xc,r29,r11
ram:00024bac  mov 0x1080060,r17
ram:00024bb2  mov r11,r10
ram:00024bb4  add r17,r10
ram:00024bb6  ld.bu 0x8[r10],r16
ram:00024bba  mov r16,r6
ram:00024bbc  jarl 0x00024e68,lp
ram:00024bc0  cmp r0,r10
ram:00024bc2  be 0x00024c6a
ram:00024bc4  mulhi 0xc,r29,r10
ram:00024bc8  mov 0x1080060,r11
ram:00024bce  add r11,r10
ram:00024bd0  movea 0x10,sp,r7
ram:00024bd4  movea 0x7,sp,r6
ram:00024bd8  ld.w 0x0[r10],r15
ram:00024bdc  mov 0x24be4,lp
ram:00024be2  jmp [r15]
ram:00024be4  ld.b 0x7[sp],r15
ram:00024be8  mulhi 0xc,r29,r14
ram:00024bec  mov 0x1080060,r12
ram:00024bf2  mov r14,r13
ram:00024bf4  add r12,r13
ram:00024bf6  ld.bu 0x9[r13],r11
ram:00024bfa  cmp r0,r11
ram:00024bfc  be 0x00024c08
ram:00024bfe  mov r15,r10
ram:00024c00  shl 0x1d,r10
ram:00024c02  shr 0x1f,r10
ram:00024c04  cmp r0,r10
ram:00024c06  bne 0x00024c1c
ram:00024c08  LAB_ram_00024c08: mov r15,r17
ram:00024c0a  shl 0x1c,r17
ram:00024c0c  shr 0x1f,r17
ram:00024c0e  cmp r0,r17
ram:00024c10  bne 0x00024c1c
ram:00024c12  mov r15,r16
ram:00024c14  shl 0x1b,r16
ram:00024c16  shr 0x1f,r16
ram:00024c18  cmp r0,r16
ram:00024c1a  be 0x00024c28
ram:00024c1c  LAB_ram_00024c1c: shl 0x1e,r15
ram:00024c1e  shr 0x1f,r15
ram:00024c20  cmp r0,r15
ram:00024c22  bne 0x00024c28
ram:00024c24  st.b r0,0x24[sp]
ram:00024c28  LAB_ram_00024c28: mulhi 0xc,r29,r14
ram:00024c2c  mov 0x1080060,r12
ram:00024c32  mov r14,r13
ram:00024c34  add r12,r13
ram:00024c36  ld.bu 0xa[r13],r11
ram:00024c3a  cmp r0,r11
ram:00024c3c  be 0x00024c6a
ram:00024c3e  mulhi 0xc,r29,r10
ram:00024c42  mov 0x1080060,r16
ram:00024c48  mov r10,r17
ram:00024c4a  add r16,r17
ram:00024c4c  ld.w 0x4[r17],r15
ram:00024c50  st.w r15,0x20[sp]
ram:00024c54  movea 0x14,sp,r7
ram:00024c58  movea 0xce,r0,r6
ram:00024c5c  movea 0x14,r0,r8
ram:00024c60  jarl 0x00039aae,lp
ram:00024c64  mov 0x1,r14
ram:00024c66  st.b r14,0x24[sp]
ram:00024c6a  LAB_ram_00024c6a: add 0x1,r29
ram:00024c6c  zxb r29
ram:00024c6e  LAB_ram_00024c6e: mov r29,r13
ram:00024c70  movhi 0x108,r0,r12
ram:00024c74  ld.bu 0x15[r12],r12
ram:00024c78  cmp r12,r13
ram:00024c7a  bc 0x00024ba8
ram:00024c7c  LAB_ram_00024c7c: ld.w 0x2c[sp],lp
ram:00024c80  ld.w 0x28[sp],r29
ram:00024c84  addi 0x30,sp,sp
ram:00024c88  jmp [lp]
*/
