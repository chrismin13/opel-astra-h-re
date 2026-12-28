// uart_reg_get @ ram:000a8d7a  (96 bytes)

/* (register) */

uint uart_reg_get(uint param_1)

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
ram:000a8d7a  mov r6,r10
ram:000a8d7c  cmp 0x7,r10
ram:000a8d7e  bnc 0x000a8d90
ram:000a8d80  cmp r0,r10
ram:000a8d82  be 0x000a8da8
ram:000a8d84  cmp 0x4,r10
ram:000a8d86  bc 0x000a8dd0
ram:000a8d88  be 0x000a8da2
ram:000a8d8a  cmp 0x6,r10
ram:000a8d8c  bc 0x000a8dae
ram:000a8d8e  br 0x000a8db4
ram:000a8d90  LAB_ram_000a8d90: cmp 0x7,r10
ram:000a8d92  be 0x000a8dc0
ram:000a8d94  cmp 0xb,r10
ram:000a8d96  bc 0x000a8dd0
ram:000a8d98  be 0x000a8dba
ram:000a8d9a  cmp 0xd,r10
ram:000a8d9c  bc 0x000a8dc6
ram:000a8d9e  be 0x000a8dcc
ram:000a8da0  br 0x000a8dd0
ram:000a8da2  LAB_ram_000a8da2: ld.bu -0x5fe[r0],r10
ram:000a8da6  br 0x000a8dd0
ram:000a8da8  LAB_ram_000a8da8: ld.bu -0x600[r0],r10
ram:000a8dac  br 0x000a8dd0
ram:000a8dae  LAB_ram_000a8dae: ld.bu -0x5fd[r0],r10
ram:000a8db2  br 0x000a8dd0
ram:000a8db4  LAB_ram_000a8db4: ld.bu -0x5fb[r0],r10
ram:000a8db8  br 0x000a8dd0
ram:000a8dba  LAB_ram_000a8dba: ld.bu -0x5be[r0],r10
ram:000a8dbe  br 0x000a8dd0
ram:000a8dc0  LAB_ram_000a8dc0: ld.bu -0x5c0[r0],r10
ram:000a8dc4  br 0x000a8dd0
ram:000a8dc6  LAB_ram_000a8dc6: ld.bu -0x5bd[r0],r10
ram:000a8dca  br 0x000a8dd0
ram:000a8dcc  LAB_ram_000a8dcc: ld.bu -0x5bb[r0],r10
ram:000a8dd0  LAB_ram_000a8dd0: mov r10,r17
ram:000a8dd2  mov r17,r11
ram:000a8dd4  zxb r11
ram:000a8dd6  mov r11,r10
ram:000a8dd8  jmp [lp]
*/
