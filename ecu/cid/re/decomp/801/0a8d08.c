// uart_reg_set @ ram:000a8d08  (114 bytes)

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
ram:000a8d08  zxb r7
ram:000a8d0a  mov r6,r10
ram:000a8d0c  cmp 0x7,r10
ram:000a8d0e  bnc 0x000a8d1e
ram:000a8d10  cmp 0x1,r10
ram:000a8d12  bc 0x000a8d38
ram:000a8d14  be 0x000a8d3e
ram:000a8d16  cmp 0x3,r10
ram:000a8d18  bc 0x000a8d44
ram:000a8d1a  be 0x000a8d4a
ram:000a8d1c  br 0x000a8d78
ram:000a8d1e  LAB_ram_000a8d1e: cmp 0xa,r10
ram:000a8d20  bnc 0x000a8d2a
ram:000a8d22  cmp 0x8,r10
ram:000a8d24  bc 0x000a8d50
ram:000a8d26  be 0x000a8d62
ram:000a8d28  br 0x000a8d68
ram:000a8d2a  LAB_ram_000a8d2a: cmp 0xb,r10
ram:000a8d2c  bc 0x000a8d6e
ram:000a8d2e  be 0x000a8d74
ram:000a8d30  cmp 0xd,r10
ram:000a8d32  bc 0x000a8d56
ram:000a8d34  be 0x000a8d5c
ram:000a8d36  br 0x000a8d78
ram:000a8d38  LAB_ram_000a8d38: st.b r7,-0x600[r0]
ram:000a8d3c  br 0x000a8d78
ram:000a8d3e  LAB_ram_000a8d3e: st.b r7,-0x5f9[r0]
ram:000a8d42  br 0x000a8d78
ram:000a8d44  LAB_ram_000a8d44: st.b r7,-0x5fa[r0]
ram:000a8d48  br 0x000a8d78
ram:000a8d4a  LAB_ram_000a8d4a: st.b r7,-0x5fc[r0]
ram:000a8d4e  br 0x000a8d78
ram:000a8d50  LAB_ram_000a8d50: st.b r7,-0x5c0[r0]
ram:000a8d54  br 0x000a8d78
ram:000a8d56  LAB_ram_000a8d56: st.b r7,-0x5bd[r0]
ram:000a8d5a  br 0x000a8d78
ram:000a8d5c  LAB_ram_000a8d5c: st.b r7,-0x5bb[r0]
ram:000a8d60  br 0x000a8d78
ram:000a8d62  LAB_ram_000a8d62: st.b r7,-0x5b9[r0]
ram:000a8d66  br 0x000a8d78
ram:000a8d68  LAB_ram_000a8d68: st.b r7,-0x5ba[r0]
ram:000a8d6c  br 0x000a8d78
ram:000a8d6e  LAB_ram_000a8d6e: st.b r7,-0x5bc[r0]
ram:000a8d72  br 0x000a8d78
ram:000a8d74  LAB_ram_000a8d74: st.b r7,-0x5be[r0]
ram:000a8d78  LAB_ram_000a8d78: jmp [lp]
*/
