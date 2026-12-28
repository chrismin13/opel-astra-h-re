// FUN_ram_000aad26 @ ram:000aad26  (114 bytes)

void FUN_ram_000aad26(uint param_1,undefined1 param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  
  uVar1 = DAT_ram_fffffa00;
  uVar2 = DAT_ram_fffffa04;
  uVar3 = DAT_ram_fffffa06;
  uVar4 = DAT_ram_fffffa07;
  uVar5 = DAT_ram_fffffa40;
  uVar6 = DAT_ram_fffffa42;
  uVar7 = DAT_ram_fffffa43;
  uVar8 = DAT_ram_fffffa44;
  uVar9 = DAT_ram_fffffa45;
  uVar10 = DAT_ram_fffffa47;
  if (param_1 < 7) {
    uVar1 = param_2;
    if (((param_1 != 0) && (uVar1 = DAT_ram_fffffa00, uVar4 = param_2, param_1 != 1)) &&
       ((uVar3 = param_2, uVar4 = DAT_ram_fffffa07, 2 < param_1 &&
        (uVar2 = param_2, uVar3 = DAT_ram_fffffa06, param_1 != 3)))) {
      uVar2 = DAT_ram_fffffa04;
    }
  }
  else if (param_1 < 10) {
    uVar5 = param_2;
    if ((7 < param_1) && (uVar5 = DAT_ram_fffffa40, uVar10 = param_2, param_1 != 8)) {
      DAT_ram_fffffa46 = param_2;
      uVar10 = DAT_ram_fffffa47;
    }
  }
  else {
    uVar8 = param_2;
    if ((((10 < param_1) && (uVar6 = param_2, uVar8 = DAT_ram_fffffa44, param_1 != 0xb)) &&
        (uVar6 = DAT_ram_fffffa42, uVar7 = param_2, 0xc < param_1)) &&
       (uVar7 = DAT_ram_fffffa43, uVar9 = param_2, param_1 != 0xd)) {
      uVar9 = DAT_ram_fffffa45;
    }
  }
  DAT_ram_fffffa47 = uVar10;
  DAT_ram_fffffa45 = uVar9;
  DAT_ram_fffffa44 = uVar8;
  DAT_ram_fffffa43 = uVar7;
  DAT_ram_fffffa42 = uVar6;
  DAT_ram_fffffa40 = uVar5;
  DAT_ram_fffffa07 = uVar4;
  DAT_ram_fffffa06 = uVar3;
  DAT_ram_fffffa04 = uVar2;
  DAT_ram_fffffa00 = uVar1;
  return;
}


/* ---- disassembly ----
ram:000aad26  zxb r7
ram:000aad28  mov r6,r10
ram:000aad2a  cmp 0x7,r10
ram:000aad2c  bnc 0x000aad3c
ram:000aad2e  cmp 0x1,r10
ram:000aad30  bc 0x000aad56
ram:000aad32  be 0x000aad5c
ram:000aad34  cmp 0x3,r10
ram:000aad36  bc 0x000aad62
ram:000aad38  be 0x000aad68
ram:000aad3a  br 0x000aad96
ram:000aad3c  LAB_ram_000aad3c: cmp 0xa,r10
ram:000aad3e  bnc 0x000aad48
ram:000aad40  cmp 0x8,r10
ram:000aad42  bc 0x000aad6e
ram:000aad44  be 0x000aad80
ram:000aad46  br 0x000aad86
ram:000aad48  LAB_ram_000aad48: cmp 0xb,r10
ram:000aad4a  bc 0x000aad8c
ram:000aad4c  be 0x000aad92
ram:000aad4e  cmp 0xd,r10
ram:000aad50  bc 0x000aad74
ram:000aad52  be 0x000aad7a
ram:000aad54  br 0x000aad96
ram:000aad56  LAB_ram_000aad56: st.b r7,-0x600[r0]
ram:000aad5a  br 0x000aad96
ram:000aad5c  LAB_ram_000aad5c: st.b r7,-0x5f9[r0]
ram:000aad60  br 0x000aad96
ram:000aad62  LAB_ram_000aad62: st.b r7,-0x5fa[r0]
ram:000aad66  br 0x000aad96
ram:000aad68  LAB_ram_000aad68: st.b r7,-0x5fc[r0]
ram:000aad6c  br 0x000aad96
ram:000aad6e  LAB_ram_000aad6e: st.b r7,-0x5c0[r0]
ram:000aad72  br 0x000aad96
ram:000aad74  LAB_ram_000aad74: st.b r7,-0x5bd[r0]
ram:000aad78  br 0x000aad96
ram:000aad7a  LAB_ram_000aad7a: st.b r7,-0x5bb[r0]
ram:000aad7e  br 0x000aad96
ram:000aad80  LAB_ram_000aad80: st.b r7,-0x5b9[r0]
ram:000aad84  br 0x000aad96
ram:000aad86  LAB_ram_000aad86: st.b r7,-0x5ba[r0]
ram:000aad8a  br 0x000aad96
ram:000aad8c  LAB_ram_000aad8c: st.b r7,-0x5bc[r0]
ram:000aad90  br 0x000aad96
ram:000aad92  LAB_ram_000aad92: st.b r7,-0x5be[r0]
ram:000aad96  LAB_ram_000aad96: jmp [lp]
*/
