// FUN_ram_000aad98 @ ram:000aad98  (96 bytes)

uint FUN_ram_000aad98(uint param_1)

{
  if (param_1 < 7) {
    if (param_1 == 0) {
      param_1 = (uint)DAT_ram_fffffa00;
    }
    else if (3 < param_1) {
      if (param_1 == 4) {
        param_1 = (uint)DAT_ram_fffffa02;
      }
      else if (param_1 < 6) {
        param_1 = (uint)DAT_ram_fffffa03;
      }
      else {
        param_1 = (uint)DAT_ram_fffffa05;
      }
    }
  }
  else if (param_1 == 7) {
    param_1 = (uint)DAT_ram_fffffa40;
  }
  else if (10 < param_1) {
    if (param_1 == 0xb) {
      param_1 = (uint)DAT_ram_fffffa42;
    }
    else if (param_1 < 0xd) {
      param_1 = (uint)DAT_ram_fffffa43;
    }
    else if (param_1 == 0xd) {
      param_1 = (uint)DAT_ram_fffffa45;
    }
  }
  return param_1 & 0xff;
}


/* ---- disassembly ----
ram:000aad98  mov r6,r10
ram:000aad9a  cmp 0x7,r10
ram:000aad9c  bnc 0x000aadae
ram:000aad9e  cmp r0,r10
ram:000aada0  be 0x000aadc6
ram:000aada2  cmp 0x4,r10
ram:000aada4  bc 0x000aadee
ram:000aada6  be 0x000aadc0
ram:000aada8  cmp 0x6,r10
ram:000aadaa  bc 0x000aadcc
ram:000aadac  br 0x000aadd2
ram:000aadae  LAB_ram_000aadae: cmp 0x7,r10
ram:000aadb0  be 0x000aadde
ram:000aadb2  cmp 0xb,r10
ram:000aadb4  bc 0x000aadee
ram:000aadb6  be 0x000aadd8
ram:000aadb8  cmp 0xd,r10
ram:000aadba  bc 0x000aade4
ram:000aadbc  be 0x000aadea
ram:000aadbe  br 0x000aadee
ram:000aadc0  LAB_ram_000aadc0: ld.bu -0x5fe[r0],r10
ram:000aadc4  br 0x000aadee
ram:000aadc6  LAB_ram_000aadc6: ld.bu -0x600[r0],r10
ram:000aadca  br 0x000aadee
ram:000aadcc  LAB_ram_000aadcc: ld.bu -0x5fd[r0],r10
ram:000aadd0  br 0x000aadee
ram:000aadd2  LAB_ram_000aadd2: ld.bu -0x5fb[r0],r10
ram:000aadd6  br 0x000aadee
ram:000aadd8  LAB_ram_000aadd8: ld.bu -0x5be[r0],r10
ram:000aaddc  br 0x000aadee
ram:000aadde  LAB_ram_000aadde: ld.bu -0x5c0[r0],r10
ram:000aade2  br 0x000aadee
ram:000aade4  LAB_ram_000aade4: ld.bu -0x5bd[r0],r10
ram:000aade8  br 0x000aadee
ram:000aadea  LAB_ram_000aadea: ld.bu -0x5bb[r0],r10
ram:000aadee  LAB_ram_000aadee: mov r10,r17
ram:000aadf0  mov r17,r11
ram:000aadf2  zxb r11
ram:000aadf4  mov r11,r10
ram:000aadf6  jmp [lp]
*/
