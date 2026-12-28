// FUN_ram_000a9e68 @ ram:000a9e68  (114 bytes)

void FUN_ram_000a9e68(uint param_1,undefined1 param_2)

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
ram:000a9e68  zxb r7
ram:000a9e6a  mov r6,r10
ram:000a9e6c  cmp 0x7,r10
ram:000a9e6e  bnc 0x000a9e7e
ram:000a9e70  cmp 0x1,r10
ram:000a9e72  bc 0x000a9e98
ram:000a9e74  be 0x000a9e9e
ram:000a9e76  cmp 0x3,r10
ram:000a9e78  bc 0x000a9ea4
ram:000a9e7a  be 0x000a9eaa
ram:000a9e7c  br 0x000a9ed8
ram:000a9e7e  LAB_ram_000a9e7e: cmp 0xa,r10
ram:000a9e80  bnc 0x000a9e8a
ram:000a9e82  cmp 0x8,r10
ram:000a9e84  bc 0x000a9eb0
ram:000a9e86  be 0x000a9ec2
ram:000a9e88  br 0x000a9ec8
ram:000a9e8a  LAB_ram_000a9e8a: cmp 0xb,r10
ram:000a9e8c  bc 0x000a9ece
ram:000a9e8e  be 0x000a9ed4
ram:000a9e90  cmp 0xd,r10
ram:000a9e92  bc 0x000a9eb6
ram:000a9e94  be 0x000a9ebc
ram:000a9e96  br 0x000a9ed8
ram:000a9e98  LAB_ram_000a9e98: st.b r7,-0x600[r0]
ram:000a9e9c  br 0x000a9ed8
ram:000a9e9e  LAB_ram_000a9e9e: st.b r7,-0x5f9[r0]
ram:000a9ea2  br 0x000a9ed8
ram:000a9ea4  LAB_ram_000a9ea4: st.b r7,-0x5fa[r0]
ram:000a9ea8  br 0x000a9ed8
ram:000a9eaa  LAB_ram_000a9eaa: st.b r7,-0x5fc[r0]
ram:000a9eae  br 0x000a9ed8
ram:000a9eb0  LAB_ram_000a9eb0: st.b r7,-0x5c0[r0]
ram:000a9eb4  br 0x000a9ed8
ram:000a9eb6  LAB_ram_000a9eb6: st.b r7,-0x5bd[r0]
ram:000a9eba  br 0x000a9ed8
ram:000a9ebc  LAB_ram_000a9ebc: st.b r7,-0x5bb[r0]
ram:000a9ec0  br 0x000a9ed8
ram:000a9ec2  LAB_ram_000a9ec2: st.b r7,-0x5b9[r0]
ram:000a9ec6  br 0x000a9ed8
ram:000a9ec8  LAB_ram_000a9ec8: st.b r7,-0x5ba[r0]
ram:000a9ecc  br 0x000a9ed8
ram:000a9ece  LAB_ram_000a9ece: st.b r7,-0x5bc[r0]
ram:000a9ed2  br 0x000a9ed8
ram:000a9ed4  LAB_ram_000a9ed4: st.b r7,-0x5be[r0]
ram:000a9ed8  LAB_ram_000a9ed8: jmp [lp]
*/
