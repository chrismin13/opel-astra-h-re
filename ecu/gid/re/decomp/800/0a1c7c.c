// FUN_ram_000a1c7c @ ram:000a1c7c  (408 bytes)

void FUN_ram_000a1c7c(uint param_1,undefined4 *param_2)

{
  undefined1 auStack_7 [3];
  
  if (param_1 < 0x98) {
    if (param_1 < 0x2b) {
      if (param_1 < 0x23) {
        return;
      }
      if (param_1 == 0x23) {
        FUN_ram_000abd0e(auStack_7,param_2,3);
        FUN_ram_000a24dc(auStack_7);
        return;
      }
      if (param_1 < 0x25) {
        FUN_ram_000a1e9e(param_2);
        return;
      }
      if (param_1 != 0x25) {
        if (param_1 != 0x29) {
          return;
        }
        FUN_ram_000a22e8(param_2);
        return;
      }
      FUN_ram_000a2026(param_2);
      return;
    }
    if (0x33 < param_1) {
      if (param_1 == 0x34) {
        DAT_ram_010414e8 = *(undefined1 *)param_2;
        return;
      }
      if (param_1 != 0x70) {
        if (param_1 != 0x72) {
          return;
        }
        FUN_ram_000a2908(*param_2);
        return;
      }
      FUN_ram_000a23e2(param_2);
      return;
    }
    if (param_1 == 0x2b) {
      FUN_ram_000a210a(param_2);
      return;
    }
    if (param_1 == 0x2d) {
      FUN_ram_000a2206(param_2);
      return;
    }
    if (param_1 == 0x2f) {
      FUN_ram_000a420c();
      return;
    }
    if (param_1 != 0x30) {
      return;
    }
  }
  else {
    if (0xb7 < param_1) {
      if (param_1 < 0xbb) {
        if (param_1 < 0xb9) {
          FUN_ram_000a3034(2);
          return;
        }
        if (param_1 != 0xb9) {
          FUN_ram_000a3034(4);
          return;
        }
        FUN_ram_000a3034(3);
        return;
      }
      if (param_1 < 0xbc) {
        FUN_ram_000a3034(5);
        return;
      }
      if (param_1 == 0xbc) {
        FUN_ram_000a3034(6);
        return;
      }
      if (param_1 < 0xbe) {
        FUN_ram_000a46a0();
        return;
      }
      if (param_1 != 0xbe) {
        return;
      }
      FUN_ram_000a46fc();
      return;
    }
    if (param_1 != 0x98) {
      if (param_1 == 0xb6) {
        FUN_ram_000a3034(0);
        return;
      }
      if (param_1 != 0xb7) {
        return;
      }
      FUN_ram_000a3034(1);
      return;
    }
  }
  FUN_ram_000a318e(*(undefined1 *)param_2);
  return;
}


/* ---- disassembly ----
ram:000a1c7c  add -0x8,sp
ram:000a1c7e  st.w lp,0x4[sp]
ram:000a1c82  mov r7,r11
ram:000a1c84  mov r6,r10
ram:000a1c86  movea 0x98,r0,r18
ram:000a1c8a  cmp r18,r10
ram:000a1c8c  bnc 0x000a1d0e
ram:000a1c8e  movea 0x2b,r0,r18
ram:000a1c92  cmp r18,r10
ram:000a1c94  bnc 0x000a1cba
ram:000a1c96  movea 0x23,r0,r18
ram:000a1c9a  cmp r18,r10
ram:000a1c9c  bnc 0x000a1ca2
ram:000a1c9e  jr 0x000a1e0c
ram:000a1ca2  LAB_ram_000a1ca2: be 0x000a1d5a
ram:000a1ca4  movea 0x25,r0,r18
ram:000a1ca8  cmp r18,r10
ram:000a1caa  bc 0x000a1d70
ram:000a1cac  be 0x000a1d78
ram:000a1cae  movea 0x29,r0,r18
ram:000a1cb2  cmp r18,r10
ram:000a1cb4  be 0x000a1d90
ram:000a1cb6  jr 0x000a1e0c
ram:000a1cba  LAB_ram_000a1cba: movea 0x34,r0,r18
ram:000a1cbe  cmp r18,r10
ram:000a1cc0  bnc 0x000a1cee
ram:000a1cc2  movea 0x2b,r0,r18
ram:000a1cc6  cmp r18,r10
ram:000a1cc8  be 0x000a1d80
ram:000a1cca  movea 0x2d,r0,r18
ram:000a1cce  cmp r18,r10
ram:000a1cd0  be 0x000a1d88
ram:000a1cd2  movea 0x2f,r0,r18
ram:000a1cd6  cmp r18,r10
ram:000a1cd8  bne 0x000a1cde
ram:000a1cda  jr 0x000a1de2
ram:000a1cde  LAB_ram_000a1cde: movea 0x30,r0,r18
ram:000a1ce2  cmp r18,r10
ram:000a1ce4  bne 0x000a1cea
ram:000a1ce6  jr 0x000a1e02
ram:000a1cea  LAB_ram_000a1cea: jr 0x000a1e0c
ram:000a1cee  LAB_ram_000a1cee: movea 0x34,r0,r18
ram:000a1cf2  cmp r18,r10
ram:000a1cf4  bne 0x000a1cfa
ram:000a1cf6  jr 0x000a1df4
ram:000a1cfa  LAB_ram_000a1cfa: movea 0x70,r0,r18
ram:000a1cfe  cmp r18,r10
ram:000a1d00  be 0x000a1d98
ram:000a1d02  movea 0x72,r0,r18
ram:000a1d06  cmp r18,r10
ram:000a1d08  be 0x000a1da0
ram:000a1d0a  jr 0x000a1e0c
ram:000a1d0e  LAB_ram_000a1d0e: movea 0xb8,r0,r18
ram:000a1d12  cmp r18,r10
ram:000a1d14  bnc 0x000a1d30
ram:000a1d16  movea 0x98,r0,r18
ram:000a1d1a  cmp r18,r10
ram:000a1d1c  be 0x000a1e02
ram:000a1d1e  movea 0xb6,r0,r18
ram:000a1d22  cmp r18,r10
ram:000a1d24  be 0x000a1daa
ram:000a1d26  movea 0xb7,r0,r18
ram:000a1d2a  cmp r18,r10
ram:000a1d2c  be 0x000a1db2
ram:000a1d2e  br 0x000a1e0c
ram:000a1d30  LAB_ram_000a1d30: movea 0xbb,r0,r18
ram:000a1d34  cmp r18,r10
ram:000a1d36  bnc 0x000a1d44
ram:000a1d38  movea 0xb9,r0,r18
ram:000a1d3c  cmp r18,r10
ram:000a1d3e  bc 0x000a1dba
ram:000a1d40  be 0x000a1dc2
ram:000a1d42  br 0x000a1dca
ram:000a1d44  LAB_ram_000a1d44: movea 0xbc,r0,r18
ram:000a1d48  cmp r18,r10
ram:000a1d4a  bc 0x000a1dd2
ram:000a1d4c  be 0x000a1dda
ram:000a1d4e  movea 0xbe,r0,r18
ram:000a1d52  cmp r18,r10
ram:000a1d54  bc 0x000a1de8
ram:000a1d56  be 0x000a1dee
ram:000a1d58  br 0x000a1e0c
ram:000a1d5a  LAB_ram_000a1d5a: movea 0x1,sp,r6
ram:000a1d5e  mov r11,r7
ram:000a1d60  mov 0x3,r8
ram:000a1d62  jarl 0x000abd0e,lp
ram:000a1d66  movea 0x1,sp,r6
ram:000a1d6a  jarl 0x000a24dc,lp
ram:000a1d6e  br 0x000a1e0c
ram:000a1d70  LAB_ram_000a1d70: mov r11,r6
ram:000a1d72  jarl 0x000a1e9e,lp
ram:000a1d76  br 0x000a1e0c
ram:000a1d78  LAB_ram_000a1d78: mov r11,r6
ram:000a1d7a  jarl 0x000a2026,lp
ram:000a1d7e  br 0x000a1e0c
ram:000a1d80  LAB_ram_000a1d80: mov r11,r6
ram:000a1d82  jarl 0x000a210a,lp
ram:000a1d86  br 0x000a1e0c
ram:000a1d88  LAB_ram_000a1d88: mov r11,r6
ram:000a1d8a  jarl 0x000a2206,lp
ram:000a1d8e  br 0x000a1e0c
ram:000a1d90  LAB_ram_000a1d90: mov r11,r6
ram:000a1d92  jarl 0x000a22e8,lp
ram:000a1d96  br 0x000a1e0c
ram:000a1d98  LAB_ram_000a1d98: mov r11,r6
ram:000a1d9a  jarl 0x000a23e2,lp
ram:000a1d9e  br 0x000a1e0c
ram:000a1da0  LAB_ram_000a1da0: ld.w 0x0[r11],r6
ram:000a1da4  jarl 0x000a2908,lp
ram:000a1da8  br 0x000a1e0c
ram:000a1daa  LAB_ram_000a1daa: mov 0x0,r6
ram:000a1dac  jarl 0x000a3034,lp
ram:000a1db0  br 0x000a1e0c
ram:000a1db2  LAB_ram_000a1db2: mov 0x1,r6
ram:000a1db4  jarl 0x000a3034,lp
ram:000a1db8  br 0x000a1e0c
ram:000a1dba  LAB_ram_000a1dba: mov 0x2,r6
ram:000a1dbc  jarl 0x000a3034,lp
ram:000a1dc0  br 0x000a1e0c
ram:000a1dc2  LAB_ram_000a1dc2: mov 0x3,r6
ram:000a1dc4  jarl 0x000a3034,lp
ram:000a1dc8  br 0x000a1e0c
ram:000a1dca  LAB_ram_000a1dca: mov 0x4,r6
ram:000a1dcc  jarl 0x000a3034,lp
ram:000a1dd0  br 0x000a1e0c
ram:000a1dd2  LAB_ram_000a1dd2: mov 0x5,r6
ram:000a1dd4  jarl 0x000a3034,lp
ram:000a1dd8  br 0x000a1e0c
ram:000a1dda  LAB_ram_000a1dda: mov 0x6,r6
ram:000a1ddc  jarl 0x000a3034,lp
ram:000a1de0  br 0x000a1e0c
ram:000a1de2  LAB_ram_000a1de2: jarl 0x000a420c,lp
ram:000a1de6  br 0x000a1e0c
ram:000a1de8  LAB_ram_000a1de8: jarl 0x000a46a0,lp
ram:000a1dec  br 0x000a1e0c
ram:000a1dee  LAB_ram_000a1dee: jarl 0x000a46fc,lp
ram:000a1df2  br 0x000a1e0c
ram:000a1df4  LAB_ram_000a1df4: ld.bu 0x0[r11],r17
ram:000a1df8  movhi 0x104,r0,r1
ram:000a1dfc  st.b r17,0x14e8[r1]
ram:000a1e00  br 0x000a1e0c
ram:000a1e02  LAB_ram_000a1e02: ld.bu 0x0[r11],r16
ram:000a1e06  mov r16,r6
ram:000a1e08  jarl 0x000a318e,lp
ram:000a1e0c  LAB_ram_000a1e0c: ld.w 0x4[sp],lp
ram:000a1e10  add 0x8,sp
ram:000a1e12  jmp [lp]
*/
