// FUN_ram_00069a26 @ ram:00069a26  (642 bytes)

undefined4
FUN_ram_00069a26(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 < 4) {
    if (param_4 == 0) {
      iVar1 = FUN_ram_00069296(0,FUN_ram_000693d8);
      if (iVar1 != 0) {
        DAT_ram_01029c70 = param_5;
        DAT_ram_01029c6c = 0;
        DAT_ram_01029c78 = 1;
        DAT_ram_01029c5c = param_2;
        DAT_ram_01029c60 = param_2;
        DAT_ram_01029c64 = param_1;
        DAT_ram_01029c68 = param_3;
        DAT_ram_01029c74 = iVar1;
        FUN_ram_000693d8();
        uVar2 = 1;
      }
    }
    else if (param_4 == 1) {
      iVar1 = FUN_ram_00069296(1,FUN_ram_0006951c);
      if (iVar1 != 0) {
        DAT_ram_01029c90 = param_5;
        DAT_ram_01029c8c = 0;
        DAT_ram_01029c98 = 1;
        DAT_ram_01029c7c = param_2;
        DAT_ram_01029c80 = param_2;
        DAT_ram_01029c84 = param_1;
        DAT_ram_01029c88 = param_3;
        DAT_ram_01029c94 = iVar1;
        FUN_ram_0006951c();
        uVar2 = 1;
      }
    }
    else if (param_4 < 3) {
      iVar1 = FUN_ram_00069296(2,FUN_ram_000696ca);
      if (iVar1 != 0) {
        DAT_ram_01029cb0 = param_5;
        DAT_ram_01029cac = 0;
        DAT_ram_01029cb8 = 1;
        DAT_ram_01029c9c = param_2;
        DAT_ram_01029ca0 = param_2;
        DAT_ram_01029ca4 = param_1;
        DAT_ram_01029ca8 = param_3;
        DAT_ram_01029cb4 = iVar1;
        FUN_ram_000696ca();
        uVar2 = 1;
      }
    }
    else if ((param_4 == 3) && (iVar1 = FUN_ram_00069296(3,FUN_ram_00069878), iVar1 != 0)) {
      DAT_ram_01029cd0 = param_5;
      DAT_ram_01029ccc = 0;
      DAT_ram_01029cd8 = 1;
      DAT_ram_01029cbc = param_2;
      DAT_ram_01029cc0 = param_2;
      DAT_ram_01029cc4 = param_1;
      DAT_ram_01029cc8 = param_3;
      DAT_ram_01029cd4 = iVar1;
      FUN_ram_00069878();
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00069a26  addi -0x18,sp,sp
ram:00069a2a  st.w lp,0x14[sp]
ram:00069a2e  st.w r25,0x10[sp]
ram:00069a32  st.w r26,0xc[sp]
ram:00069a36  st.w r27,0x8[sp]
ram:00069a3a  st.w r28,0x4[sp]
ram:00069a3e  st.w r29,0x0[sp]
ram:00069a42  mov r6,r27
ram:00069a44  mov r7,r29
ram:00069a46  mov r8,r26
ram:00069a48  zxb r9
ram:00069a4a  ld.w 0x18[sp],r25
ram:00069a4e  mov 0x0,r28
ram:00069a50  mov r9,r17
ram:00069a52  cmp 0x4,r17
ram:00069a54  bc 0x00069a5a
ram:00069a56  jr 0x00069c82
ram:00069a5a  LAB_ram_00069a5a: mov r9,r10
ram:00069a5c  cmp 0x1,r10
ram:00069a5e  bc 0x00069a74
ram:00069a60  be 0x00069ad6
ram:00069a62  cmp 0x3,r10
ram:00069a64  bnc 0x00069a6a
ram:00069a66  jr 0x00069b68
ram:00069a6a  LAB_ram_00069a6a: bne 0x00069a70
ram:00069a6c  jr 0x00069bf8
ram:00069a70  LAB_ram_00069a70: jr 0x00069c82
ram:00069a74  LAB_ram_00069a74: mov 0x693d8,r7
ram:00069a7a  mov 0x0,r6
ram:00069a7c  jarl 0x00069296,lp
ram:00069a80  mov r10,r11
ram:00069a82  cmp r0,r11
ram:00069a84  bne 0x00069a8a
ram:00069a86  jr 0x00069c82
ram:00069a8a  LAB_ram_00069a8a: movhi 0x103,r0,r1
ram:00069a8e  st.w r11,-0x638c[r1]
ram:00069a92  movhi 0x103,r0,r1
ram:00069a96  st.w r27,-0x639c[r1]
ram:00069a9a  movhi 0x103,r0,r1
ram:00069a9e  st.w r29,-0x63a0[r1]
ram:00069aa2  movhi 0x103,r0,r1
ram:00069aa6  st.w r29,-0x63a4[r1]
ram:00069aaa  movhi 0x103,r0,r1
ram:00069aae  st.w r26,-0x6398[r1]
ram:00069ab2  movhi 0x103,r0,r1
ram:00069ab6  st.w r25,-0x6390[r1]
ram:00069aba  movhi 0x103,r0,r1
ram:00069abe  st.b r0,-0x6394[r1]
ram:00069ac2  mov 0x1,r16
ram:00069ac4  movhi 0x103,r0,r1
ram:00069ac8  st.b r16,-0x6388[r1]
ram:00069acc  jarl 0x000693d8,lp
ram:00069ad0  mov 0x1,r28
ram:00069ad2  jr 0x00069c82
ram:00069ad6  LAB_ram_00069ad6: mov 0x6951c,r7
ram:00069adc  mov 0x1,r6
ram:00069ade  jarl 0x00069296,lp
ram:00069ae2  mov r10,r11
ram:00069ae4  cmp r0,r11
ram:00069ae6  bne 0x00069aec
ram:00069ae8  jr 0x00069c82
ram:00069aec  LAB_ram_00069aec: mov 0x1029c5c,r14
ram:00069af2  addi 0x20,r14,r15
ram:00069af6  st.w r11,0x18[r15]
ram:00069afa  mov 0x1029c5c,r12
ram:00069b00  addi 0x20,r12,r13
ram:00069b04  st.w r27,0x8[r13]
ram:00069b08  mov 0x1029c5c,r10
ram:00069b0e  addi 0x20,r10,r11
ram:00069b12  st.w r29,0x4[r11]
ram:00069b16  mov 0x1029c5c,r16
ram:00069b1c  addi 0x20,r16,r17
ram:00069b20  st.w r29,0x0[r17]
ram:00069b24  mov 0x1029c5c,r14
ram:00069b2a  addi 0x20,r14,r15
ram:00069b2e  st.w r26,0xc[r15]
ram:00069b32  mov 0x1029c5c,r12
ram:00069b38  addi 0x20,r12,r13
ram:00069b3c  st.w r25,0x14[r13]
ram:00069b40  mov 0x1029c5c,r10
ram:00069b46  addi 0x20,r10,r11
ram:00069b4a  st.b r0,0x10[r11]
ram:00069b4e  mov 0x1029c5c,r16
ram:00069b54  addi 0x20,r16,r17
ram:00069b58  mov 0x1,r15
ram:00069b5a  st.b r15,0x1c[r17]
ram:00069b5e  jarl 0x0006951c,lp
ram:00069b62  mov 0x1,r28
ram:00069b64  jr 0x00069c82
ram:00069b68  LAB_ram_00069b68: mov 0x696ca,r7
ram:00069b6e  mov 0x2,r6
ram:00069b70  jarl 0x00069296,lp
ram:00069b74  mov r10,r11
ram:00069b76  cmp r0,r11
ram:00069b78  bne 0x00069b7e
ram:00069b7a  jr 0x00069c82
ram:00069b7e  LAB_ram_00069b7e: mov 0x1029c5c,r13
ram:00069b84  addi 0x40,r13,r14
ram:00069b88  st.w r11,0x18[r14]
ram:00069b8c  mov 0x1029c5c,r11
ram:00069b92  addi 0x40,r11,r12
ram:00069b96  st.w r27,0x8[r12]
ram:00069b9a  mov 0x1029c5c,r17
ram:00069ba0  addi 0x40,r17,r10
ram:00069ba4  st.w r29,0x4[r10]
ram:00069ba8  mov 0x1029c5c,r15
ram:00069bae  addi 0x40,r15,r16
ram:00069bb2  st.w r29,0x0[r16]
ram:00069bb6  mov 0x1029c5c,r13
ram:00069bbc  addi 0x40,r13,r14
ram:00069bc0  st.w r26,0xc[r14]
ram:00069bc4  mov 0x1029c5c,r11
ram:00069bca  addi 0x40,r11,r12
ram:00069bce  st.w r25,0x14[r12]
ram:00069bd2  mov 0x1029c5c,r17
ram:00069bd8  addi 0x40,r17,r10
ram:00069bdc  st.b r0,0x10[r10]
ram:00069be0  mov 0x1029c5c,r15
ram:00069be6  addi 0x40,r15,r16
ram:00069bea  mov 0x1,r14
ram:00069bec  st.b r14,0x1c[r16]
ram:00069bf0  jarl 0x000696ca,lp
ram:00069bf4  mov 0x1,r28
ram:00069bf6  br 0x00069c82
ram:00069bf8  LAB_ram_00069bf8: mov 0x69878,r7
ram:00069bfe  mov 0x3,r6
ram:00069c00  jarl 0x00069296,lp
ram:00069c04  mov r10,r11
ram:00069c06  cmp r0,r11
ram:00069c08  be 0x00069c82
ram:00069c0a  mov 0x1029c5c,r12
ram:00069c10  addi 0x60,r12,r13
ram:00069c14  st.w r11,0x18[r13]
ram:00069c18  mov 0x1029c5c,r10
ram:00069c1e  addi 0x60,r10,r11
ram:00069c22  st.w r27,0x8[r11]
ram:00069c26  mov 0x1029c5c,r16
ram:00069c2c  addi 0x60,r16,r17
ram:00069c30  st.w r29,0x4[r17]
ram:00069c34  mov 0x1029c5c,r14
ram:00069c3a  addi 0x60,r14,r15
ram:00069c3e  st.w r29,0x0[r15]
ram:00069c42  mov 0x1029c5c,r12
ram:00069c48  addi 0x60,r12,r13
ram:00069c4c  st.w r26,0xc[r13]
ram:00069c50  mov 0x1029c5c,r10
ram:00069c56  addi 0x60,r10,r11
ram:00069c5a  st.w r25,0x14[r11]
ram:00069c5e  mov 0x1029c5c,r16
ram:00069c64  addi 0x60,r16,r17
ram:00069c68  st.b r0,0x10[r17]
ram:00069c6c  mov 0x1029c5c,r14
ram:00069c72  addi 0x60,r14,r15
ram:00069c76  mov 0x1,r13
ram:00069c78  st.b r13,0x1c[r15]
ram:00069c7c  jarl 0x00069878,lp
ram:00069c80  mov 0x1,r28
ram:00069c82  LAB_ram_00069c82: mov r28,r12
ram:00069c84  mov r12,r11
ram:00069c86  zxb r11
ram:00069c88  mov r11,r10
ram:00069c8a  ld.w 0x14[sp],lp
ram:00069c8e  ld.w 0x0[sp],r29
ram:00069c92  ld.w 0x4[sp],r28
ram:00069c96  ld.w 0x8[sp],r27
ram:00069c9a  ld.w 0xc[sp],r26
ram:00069c9e  ld.w 0x10[sp],r25
ram:00069ca2  addi 0x18,sp,sp
ram:00069ca6  jmp [lp]
*/
