// uart_reg_set @ ram:000a7e56  (114 bytes)

/* (register, value) */

void uart_reg_set(uint param_1,undefined1 param_2)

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
ram:000a7e56  zxb r7
ram:000a7e58  mov r6,r10
ram:000a7e5a  cmp 0x7,r10
ram:000a7e5c  bnc 0x000a7e6c
ram:000a7e5e  cmp 0x1,r10
ram:000a7e60  bc 0x000a7e86
ram:000a7e62  be 0x000a7e8c
ram:000a7e64  cmp 0x3,r10
ram:000a7e66  bc 0x000a7e92
ram:000a7e68  be 0x000a7e98
ram:000a7e6a  br 0x000a7ec6
ram:000a7e6c  LAB_ram_000a7e6c: cmp 0xa,r10
ram:000a7e6e  bnc 0x000a7e78
ram:000a7e70  cmp 0x8,r10
ram:000a7e72  bc 0x000a7e9e
ram:000a7e74  be 0x000a7eb0
ram:000a7e76  br 0x000a7eb6
ram:000a7e78  LAB_ram_000a7e78: cmp 0xb,r10
ram:000a7e7a  bc 0x000a7ebc
ram:000a7e7c  be 0x000a7ec2
ram:000a7e7e  cmp 0xd,r10
ram:000a7e80  bc 0x000a7ea4
ram:000a7e82  be 0x000a7eaa
ram:000a7e84  br 0x000a7ec6
ram:000a7e86  LAB_ram_000a7e86: st.b r7,-0x600[r0]
ram:000a7e8a  br 0x000a7ec6
ram:000a7e8c  LAB_ram_000a7e8c: st.b r7,-0x5f9[r0]
ram:000a7e90  br 0x000a7ec6
ram:000a7e92  LAB_ram_000a7e92: st.b r7,-0x5fa[r0]
ram:000a7e96  br 0x000a7ec6
ram:000a7e98  LAB_ram_000a7e98: st.b r7,-0x5fc[r0]
ram:000a7e9c  br 0x000a7ec6
ram:000a7e9e  LAB_ram_000a7e9e: st.b r7,-0x5c0[r0]
ram:000a7ea2  br 0x000a7ec6
ram:000a7ea4  LAB_ram_000a7ea4: st.b r7,-0x5bd[r0]
ram:000a7ea8  br 0x000a7ec6
ram:000a7eaa  LAB_ram_000a7eaa: st.b r7,-0x5bb[r0]
ram:000a7eae  br 0x000a7ec6
ram:000a7eb0  LAB_ram_000a7eb0: st.b r7,-0x5b9[r0]
ram:000a7eb4  br 0x000a7ec6
ram:000a7eb6  LAB_ram_000a7eb6: st.b r7,-0x5ba[r0]
ram:000a7eba  br 0x000a7ec6
ram:000a7ebc  LAB_ram_000a7ebc: st.b r7,-0x5bc[r0]
ram:000a7ec0  br 0x000a7ec6
ram:000a7ec2  LAB_ram_000a7ec2: st.b r7,-0x5be[r0]
ram:000a7ec6  LAB_ram_000a7ec6: jmp [lp]
*/
