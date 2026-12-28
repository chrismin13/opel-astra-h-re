// FUN_ram_000a2a46 @ ram:000a2a46  (408 bytes)

void FUN_ram_000a2a46(uint param_1,undefined4 *param_2)

{
  undefined1 auStack_7 [3];
  
  if (param_1 < 0x98) {
    if (param_1 < 0x2b) {
      if (param_1 < 0x23) {
        return;
      }
      if (param_1 == 0x23) {
        FUN_ram_000acbce(auStack_7,param_2,3);
        FUN_ram_000a32a6(auStack_7);
        return;
      }
      if (param_1 < 0x25) {
        FUN_ram_000a2c68(param_2);
        return;
      }
      if (param_1 != 0x25) {
        if (param_1 != 0x29) {
          return;
        }
        FUN_ram_000a30b2(param_2);
        return;
      }
      FUN_ram_000a2df0(param_2);
      return;
    }
    if (0x33 < param_1) {
      if (param_1 == 0x34) {
        DAT_ram_01041e10 = *(undefined1 *)param_2;
        return;
      }
      if (param_1 != 0x70) {
        if (param_1 != 0x72) {
          return;
        }
        FUN_ram_000a36d2(*param_2);
        return;
      }
      FUN_ram_000a31ac(param_2);
      return;
    }
    if (param_1 == 0x2b) {
      FUN_ram_000a2ed4(param_2);
      return;
    }
    if (param_1 == 0x2d) {
      FUN_ram_000a2fd0(param_2);
      return;
    }
    if (param_1 == 0x2f) {
      FUN_ram_000a4fd6();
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
          FUN_ram_000a3dfe(2);
          return;
        }
        if (param_1 != 0xb9) {
          FUN_ram_000a3dfe(4);
          return;
        }
        FUN_ram_000a3dfe(3);
        return;
      }
      if (param_1 < 0xbc) {
        FUN_ram_000a3dfe(5);
        return;
      }
      if (param_1 == 0xbc) {
        FUN_ram_000a3dfe(6);
        return;
      }
      if (param_1 < 0xbe) {
        FUN_ram_000a546a();
        return;
      }
      if (param_1 != 0xbe) {
        return;
      }
      FUN_ram_000a54c6();
      return;
    }
    if (param_1 != 0x98) {
      if (param_1 == 0xb6) {
        FUN_ram_000a3dfe(0);
        return;
      }
      if (param_1 != 0xb7) {
        return;
      }
      FUN_ram_000a3dfe(1);
      return;
    }
  }
  FUN_ram_000a3f58(*(undefined1 *)param_2);
  return;
}


/* ---- disassembly ----
ram:000a2a46  add -0x8,sp
ram:000a2a48  st.w lp,0x4[sp]
ram:000a2a4c  mov r7,r11
ram:000a2a4e  mov r6,r10
ram:000a2a50  movea 0x98,r0,r18
ram:000a2a54  cmp r18,r10
ram:000a2a56  bnc 0x000a2ad8
ram:000a2a58  movea 0x2b,r0,r18
ram:000a2a5c  cmp r18,r10
ram:000a2a5e  bnc 0x000a2a84
ram:000a2a60  movea 0x23,r0,r18
ram:000a2a64  cmp r18,r10
ram:000a2a66  bnc 0x000a2a6c
ram:000a2a68  jr 0x000a2bd6
ram:000a2a6c  LAB_ram_000a2a6c: be 0x000a2b24
ram:000a2a6e  movea 0x25,r0,r18
ram:000a2a72  cmp r18,r10
ram:000a2a74  bc 0x000a2b3a
ram:000a2a76  be 0x000a2b42
ram:000a2a78  movea 0x29,r0,r18
ram:000a2a7c  cmp r18,r10
ram:000a2a7e  be 0x000a2b5a
ram:000a2a80  jr 0x000a2bd6
ram:000a2a84  LAB_ram_000a2a84: movea 0x34,r0,r18
ram:000a2a88  cmp r18,r10
ram:000a2a8a  bnc 0x000a2ab8
ram:000a2a8c  movea 0x2b,r0,r18
ram:000a2a90  cmp r18,r10
ram:000a2a92  be 0x000a2b4a
ram:000a2a94  movea 0x2d,r0,r18
ram:000a2a98  cmp r18,r10
ram:000a2a9a  be 0x000a2b52
ram:000a2a9c  movea 0x2f,r0,r18
ram:000a2aa0  cmp r18,r10
ram:000a2aa2  bne 0x000a2aa8
ram:000a2aa4  jr 0x000a2bac
ram:000a2aa8  LAB_ram_000a2aa8: movea 0x30,r0,r18
ram:000a2aac  cmp r18,r10
ram:000a2aae  bne 0x000a2ab4
ram:000a2ab0  jr 0x000a2bcc
ram:000a2ab4  LAB_ram_000a2ab4: jr 0x000a2bd6
ram:000a2ab8  LAB_ram_000a2ab8: movea 0x34,r0,r18
ram:000a2abc  cmp r18,r10
ram:000a2abe  bne 0x000a2ac4
ram:000a2ac0  jr 0x000a2bbe
ram:000a2ac4  LAB_ram_000a2ac4: movea 0x70,r0,r18
ram:000a2ac8  cmp r18,r10
ram:000a2aca  be 0x000a2b62
ram:000a2acc  movea 0x72,r0,r18
ram:000a2ad0  cmp r18,r10
ram:000a2ad2  be 0x000a2b6a
ram:000a2ad4  jr 0x000a2bd6
ram:000a2ad8  LAB_ram_000a2ad8: movea 0xb8,r0,r18
ram:000a2adc  cmp r18,r10
ram:000a2ade  bnc 0x000a2afa
ram:000a2ae0  movea 0x98,r0,r18
ram:000a2ae4  cmp r18,r10
ram:000a2ae6  be 0x000a2bcc
ram:000a2ae8  movea 0xb6,r0,r18
ram:000a2aec  cmp r18,r10
ram:000a2aee  be 0x000a2b74
ram:000a2af0  movea 0xb7,r0,r18
ram:000a2af4  cmp r18,r10
ram:000a2af6  be 0x000a2b7c
ram:000a2af8  br 0x000a2bd6
ram:000a2afa  LAB_ram_000a2afa: movea 0xbb,r0,r18
ram:000a2afe  cmp r18,r10
ram:000a2b00  bnc 0x000a2b0e
ram:000a2b02  movea 0xb9,r0,r18
ram:000a2b06  cmp r18,r10
ram:000a2b08  bc 0x000a2b84
ram:000a2b0a  be 0x000a2b8c
ram:000a2b0c  br 0x000a2b94
ram:000a2b0e  LAB_ram_000a2b0e: movea 0xbc,r0,r18
ram:000a2b12  cmp r18,r10
ram:000a2b14  bc 0x000a2b9c
ram:000a2b16  be 0x000a2ba4
ram:000a2b18  movea 0xbe,r0,r18
ram:000a2b1c  cmp r18,r10
ram:000a2b1e  bc 0x000a2bb2
ram:000a2b20  be 0x000a2bb8
ram:000a2b22  br 0x000a2bd6
ram:000a2b24  LAB_ram_000a2b24: movea 0x1,sp,r6
ram:000a2b28  mov r11,r7
ram:000a2b2a  mov 0x3,r8
ram:000a2b2c  jarl 0x000acbce,lp
ram:000a2b30  movea 0x1,sp,r6
ram:000a2b34  jarl 0x000a32a6,lp
ram:000a2b38  br 0x000a2bd6
ram:000a2b3a  LAB_ram_000a2b3a: mov r11,r6
ram:000a2b3c  jarl 0x000a2c68,lp
ram:000a2b40  br 0x000a2bd6
ram:000a2b42  LAB_ram_000a2b42: mov r11,r6
ram:000a2b44  jarl 0x000a2df0,lp
ram:000a2b48  br 0x000a2bd6
ram:000a2b4a  LAB_ram_000a2b4a: mov r11,r6
ram:000a2b4c  jarl 0x000a2ed4,lp
ram:000a2b50  br 0x000a2bd6
ram:000a2b52  LAB_ram_000a2b52: mov r11,r6
ram:000a2b54  jarl 0x000a2fd0,lp
ram:000a2b58  br 0x000a2bd6
ram:000a2b5a  LAB_ram_000a2b5a: mov r11,r6
ram:000a2b5c  jarl 0x000a30b2,lp
ram:000a2b60  br 0x000a2bd6
ram:000a2b62  LAB_ram_000a2b62: mov r11,r6
ram:000a2b64  jarl 0x000a31ac,lp
ram:000a2b68  br 0x000a2bd6
ram:000a2b6a  LAB_ram_000a2b6a: ld.w 0x0[r11],r6
ram:000a2b6e  jarl 0x000a36d2,lp
ram:000a2b72  br 0x000a2bd6
ram:000a2b74  LAB_ram_000a2b74: mov 0x0,r6
ram:000a2b76  jarl 0x000a3dfe,lp
ram:000a2b7a  br 0x000a2bd6
ram:000a2b7c  LAB_ram_000a2b7c: mov 0x1,r6
ram:000a2b7e  jarl 0x000a3dfe,lp
ram:000a2b82  br 0x000a2bd6
ram:000a2b84  LAB_ram_000a2b84: mov 0x2,r6
ram:000a2b86  jarl 0x000a3dfe,lp
ram:000a2b8a  br 0x000a2bd6
ram:000a2b8c  LAB_ram_000a2b8c: mov 0x3,r6
ram:000a2b8e  jarl 0x000a3dfe,lp
ram:000a2b92  br 0x000a2bd6
ram:000a2b94  LAB_ram_000a2b94: mov 0x4,r6
ram:000a2b96  jarl 0x000a3dfe,lp
ram:000a2b9a  br 0x000a2bd6
ram:000a2b9c  LAB_ram_000a2b9c: mov 0x5,r6
ram:000a2b9e  jarl 0x000a3dfe,lp
ram:000a2ba2  br 0x000a2bd6
ram:000a2ba4  LAB_ram_000a2ba4: mov 0x6,r6
ram:000a2ba6  jarl 0x000a3dfe,lp
ram:000a2baa  br 0x000a2bd6
ram:000a2bac  LAB_ram_000a2bac: jarl 0x000a4fd6,lp
ram:000a2bb0  br 0x000a2bd6
ram:000a2bb2  LAB_ram_000a2bb2: jarl 0x000a546a,lp
ram:000a2bb6  br 0x000a2bd6
ram:000a2bb8  LAB_ram_000a2bb8: jarl 0x000a54c6,lp
ram:000a2bbc  br 0x000a2bd6
ram:000a2bbe  LAB_ram_000a2bbe: ld.bu 0x0[r11],r17
ram:000a2bc2  movhi 0x104,r0,r1
ram:000a2bc6  st.b r17,0x1e10[r1]
ram:000a2bca  br 0x000a2bd6
ram:000a2bcc  LAB_ram_000a2bcc: ld.bu 0x0[r11],r16
ram:000a2bd0  mov r16,r6
ram:000a2bd2  jarl 0x000a3f58,lp
ram:000a2bd6  LAB_ram_000a2bd6: ld.w 0x4[sp],lp
ram:000a2bda  add 0x8,sp
ram:000a2bdc  jmp [lp]
*/
