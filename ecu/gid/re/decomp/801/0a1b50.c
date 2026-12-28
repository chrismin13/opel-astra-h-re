// FUN_ram_000a1b50 @ ram:000a1b50  (504 bytes)

void FUN_ram_000a1b50(uint param_1,int param_2)

{
  int iVar1;
  undefined1 uStack_9;
  
  if (param_1 < 0xe4) {
    if (param_1 == 0xd8) {
      iVar1 = FUN_ram_000a272c(*(undefined1 *)(param_2 + 4));
      if (iVar1 != 0) {
        FUN_ram_000a227e(*(undefined1 *)(param_2 + 4));
        FUN_ram_000a241e(param_2,0);
        FUN_ram_000a2662(*(undefined1 *)(param_2 + 4),0);
      }
    }
    else if (param_1 == 0xdc) {
      iVar1 = FUN_ram_000a272c(*(undefined1 *)(param_2 + 4));
      if (iVar1 != 0) {
        FUN_ram_000a227e(*(undefined1 *)(param_2 + 4));
        FUN_ram_000a241e(param_2,3);
        FUN_ram_000a2662(*(undefined1 *)(param_2 + 4),0);
      }
    }
    else if ((param_1 == 0xdd) &&
            (iVar1 = FUN_ram_000a272c(*(undefined1 *)(param_2 + 4)), iVar1 != 0)) {
      FUN_ram_000ad284();
      iVar1 = FUN_ram_000a269a(*(undefined1 *)(param_2 + 4));
      if (iVar1 == 0) {
        FUN_ram_000a2662(*(undefined1 *)(param_2 + 4),3);
        FUN_ram_000ad29a();
        FUN_ram_000a2546(param_2);
        FUN_ram_000a2216(*(undefined1 *)(param_2 + 4),300);
      }
      else {
        FUN_ram_000ad29a();
        uStack_9 = 4;
        FUN_ram_0003a3a2(0xdf,&uStack_9,1);
      }
    }
  }
  else if (param_1 == 0xe4) {
    FUN_ram_000ad284();
    iVar1 = FUN_ram_000a269a(0x41);
    if (iVar1 == 0) {
      FUN_ram_000a2662(0x41,1);
      FUN_ram_000ad29a();
      *DAT_ram_01002454 = 0x46;
      DAT_ram_01002454[1] = 4;
      DAT_ram_01002454[2] = 1;
      DAT_ram_01002454[3] = 2;
      DAT_ram_01002454[4] = 0;
      DAT_ram_01002454[5] = 0;
      DAT_ram_01002458 = 6;
      FUN_ram_00022a5e(&DAT_ram_01071e0c,&DAT_ram_01002450);
      FUN_ram_000a2216(0x41,300);
    }
    else {
      FUN_ram_000ad29a();
      uStack_9 = 4;
      FUN_ram_0003a3a2(0xe7,&uStack_9,1);
    }
  }
  else if (param_1 == 0x10a) {
    FUN_ram_000a22e0(0x41);
  }
  else if (param_1 == 0x10b) {
    FUN_ram_000a22e0(0x48);
  }
  return;
}


/* ---- disassembly ----
ram:000a1b50  add -0xc,sp
ram:000a1b52  st.w lp,0x8[sp]
ram:000a1b56  st.w r29,0x4[sp]
ram:000a1b5a  mov r7,r29
ram:000a1b5c  mov r6,r10
ram:000a1b5e  movea 0xe4,r0,r18
ram:000a1b62  cmp r18,r10
ram:000a1b64  bnc 0x000a1b8e
ram:000a1b66  movea 0xd8,r0,r18
ram:000a1b6a  cmp r18,r10
ram:000a1b6c  bne 0x000a1b72
ram:000a1b6e  jr 0x000a1c6e
ram:000a1b72  LAB_ram_000a1b72: movea 0xdc,r0,r18
ram:000a1b76  cmp r18,r10
ram:000a1b78  bne 0x000a1b7e
ram:000a1b7a  jr 0x000a1cfc
ram:000a1b7e  LAB_ram_000a1b7e: movea 0xdd,r0,r18
ram:000a1b82  cmp r18,r10
ram:000a1b84  bne 0x000a1b8a
ram:000a1b86  jr 0x000a1c9c
ram:000a1b8a  LAB_ram_000a1b8a: jr 0x000a1d3c
ram:000a1b8e  LAB_ram_000a1b8e: movea 0xe4,r0,r18
ram:000a1b92  cmp r18,r10
ram:000a1b94  be 0x000a1bb2
ram:000a1b96  movea 0x10a,r0,r18
ram:000a1b9a  cmp r18,r10
ram:000a1b9c  bne 0x000a1ba2
ram:000a1b9e  jr 0x000a1d2a
ram:000a1ba2  LAB_ram_000a1ba2: movea 0x10b,r0,r18
ram:000a1ba6  cmp r18,r10
ram:000a1ba8  bne 0x000a1bae
ram:000a1baa  jr 0x000a1d34
ram:000a1bae  LAB_ram_000a1bae: jr 0x000a1d3c
ram:000a1bb2  LAB_ram_000a1bb2: jarl 0x000ad284,lp
ram:000a1bb6  movea 0x41,r0,r6
ram:000a1bba  jarl 0x000a269a,lp
ram:000a1bbe  cmp r0,r10
ram:000a1bc0  bne 0x000a1c54
ram:000a1bc2  movea 0x41,r0,r6
ram:000a1bc6  mov 0x1,r7
ram:000a1bc8  jarl 0x000a2662,lp
ram:000a1bcc  jarl 0x000ad29a,lp
ram:000a1bd0  movhi 0x100,r0,r17
ram:000a1bd4  ld.w 0x2454[r17],r17
ram:000a1bd8  movea 0x46,r0,r16
ram:000a1bdc  st.b r16,0x0[r17]
ram:000a1be0  movhi 0x100,r0,r15
ram:000a1be4  ld.w 0x2454[r15],r15
ram:000a1be8  add 0x1,r15
ram:000a1bea  mov 0x4,r14
ram:000a1bec  st.b r14,0x0[r15]
ram:000a1bf0  movhi 0x100,r0,r13
ram:000a1bf4  ld.w 0x2454[r13],r13
ram:000a1bf8  add 0x2,r13
ram:000a1bfa  mov 0x1,r12
ram:000a1bfc  st.b r12,0x0[r13]
ram:000a1c00  movhi 0x100,r0,r11
ram:000a1c04  ld.w 0x2454[r11],r11
ram:000a1c08  add 0x3,r11
ram:000a1c0a  mov 0x2,r10
ram:000a1c0c  st.b r10,0x0[r11]
ram:000a1c10  movhi 0x100,r0,r17
ram:000a1c14  ld.w 0x2454[r17],r17
ram:000a1c18  add 0x4,r17
ram:000a1c1a  st.b r0,0x0[r17]
ram:000a1c1e  movhi 0x100,r0,r16
ram:000a1c22  ld.w 0x2454[r16],r16
ram:000a1c26  add 0x5,r16
ram:000a1c28  st.b r0,0x0[r16]
ram:000a1c2c  mov 0x6,r15
ram:000a1c2e  movhi 0x100,r0,r1
ram:000a1c32  st.h r15,0x2458[r1]
ram:000a1c36  mov 0x1071e0c,r6
ram:000a1c3c  mov 0x1002450,r7
ram:000a1c42  jarl 0x00022a5e,lp
ram:000a1c46  movea 0x41,r0,r6
ram:000a1c4a  movea 0x12c,r0,r7
ram:000a1c4e  jarl 0x000a2216,lp
ram:000a1c52  br 0x000a1d3c
ram:000a1c54  LAB_ram_000a1c54: jarl 0x000ad29a,lp
ram:000a1c58  mov 0x4,r14
ram:000a1c5a  st.b r14,0x3[sp]
ram:000a1c5e  movea 0xe7,r0,r6
ram:000a1c62  movea 0x3,sp,r7
ram:000a1c66  mov 0x1,r8
ram:000a1c68  jarl 0x0003a3a2,lp
ram:000a1c6c  br 0x000a1d3c
ram:000a1c6e  LAB_ram_000a1c6e: ld.bu 0x4[r29],r13
ram:000a1c72  mov r13,r6
ram:000a1c74  jarl 0x000a272c,lp
ram:000a1c78  cmp r0,r10
ram:000a1c7a  be 0x000a1d3c
ram:000a1c7c  ld.bu 0x4[r29],r12
ram:000a1c80  mov r12,r6
ram:000a1c82  jarl 0x000a227e,lp
ram:000a1c86  mov r29,r6
ram:000a1c88  mov 0x0,r7
ram:000a1c8a  jarl 0x000a241e,lp
ram:000a1c8e  ld.bu 0x4[r29],r11
ram:000a1c92  mov r11,r6
ram:000a1c94  mov 0x0,r7
ram:000a1c96  jarl 0x000a2662,lp
ram:000a1c9a  br 0x000a1d3c
ram:000a1c9c  LAB_ram_000a1c9c: ld.bu 0x4[r29],r10
ram:000a1ca0  mov r10,r6
ram:000a1ca2  jarl 0x000a272c,lp
ram:000a1ca6  cmp r0,r10
ram:000a1ca8  be 0x000a1d3c
ram:000a1caa  jarl 0x000ad284,lp
ram:000a1cae  ld.bu 0x4[r29],r17
ram:000a1cb2  mov r17,r6
ram:000a1cb4  jarl 0x000a269a,lp
ram:000a1cb8  cmp r0,r10
ram:000a1cba  bne 0x000a1ce2
ram:000a1cbc  ld.bu 0x4[r29],r16
ram:000a1cc0  mov r16,r6
ram:000a1cc2  mov 0x3,r7
ram:000a1cc4  jarl 0x000a2662,lp
ram:000a1cc8  jarl 0x000ad29a,lp
ram:000a1ccc  mov r29,r6
ram:000a1cce  jarl 0x000a2546,lp
ram:000a1cd2  ld.bu 0x4[r29],r15
ram:000a1cd6  mov r15,r6
ram:000a1cd8  movea 0x12c,r0,r7
ram:000a1cdc  jarl 0x000a2216,lp
ram:000a1ce0  br 0x000a1d3c
ram:000a1ce2  LAB_ram_000a1ce2: jarl 0x000ad29a,lp
ram:000a1ce6  mov 0x4,r14
ram:000a1ce8  st.b r14,0x3[sp]
ram:000a1cec  movea 0xdf,r0,r6
ram:000a1cf0  movea 0x3,sp,r7
ram:000a1cf4  mov 0x1,r8
ram:000a1cf6  jarl 0x0003a3a2,lp
ram:000a1cfa  br 0x000a1d3c
ram:000a1cfc  LAB_ram_000a1cfc: ld.bu 0x4[r29],r13
ram:000a1d00  mov r13,r6
ram:000a1d02  jarl 0x000a272c,lp
ram:000a1d06  cmp r0,r10
ram:000a1d08  be 0x000a1d3c
ram:000a1d0a  ld.bu 0x4[r29],r12
ram:000a1d0e  mov r12,r6
ram:000a1d10  jarl 0x000a227e,lp
ram:000a1d14  mov r29,r6
ram:000a1d16  mov 0x3,r7
ram:000a1d18  jarl 0x000a241e,lp
ram:000a1d1c  ld.bu 0x4[r29],r11
ram:000a1d20  mov r11,r6
ram:000a1d22  mov 0x0,r7
ram:000a1d24  jarl 0x000a2662,lp
ram:000a1d28  br 0x000a1d3c
ram:000a1d2a  LAB_ram_000a1d2a: movea 0x41,r0,r6
ram:000a1d2e  jarl 0x000a22e0,lp
ram:000a1d32  br 0x000a1d3c
ram:000a1d34  LAB_ram_000a1d34: movea 0x48,r0,r6
ram:000a1d38  jarl 0x000a22e0,lp
ram:000a1d3c  LAB_ram_000a1d3c: ld.w 0x8[sp],lp
ram:000a1d40  ld.w 0x4[sp],r29
ram:000a1d44  add 0xc,sp
ram:000a1d46  jmp [lp]
*/
