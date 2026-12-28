// FUN_ram_00069a60 @ ram:00069a60  (642 bytes)

undefined4
FUN_ram_00069a60(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 < 4) {
    if (param_4 == 0) {
      iVar1 = FUN_ram_000692d0(0,FUN_ram_00069412);
      if (iVar1 != 0) {
        DAT_ram_01029da0 = param_5;
        DAT_ram_01029d9c = 0;
        DAT_ram_01029da8 = 1;
        DAT_ram_01029d8c = param_2;
        DAT_ram_01029d90 = param_2;
        DAT_ram_01029d94 = param_1;
        DAT_ram_01029d98 = param_3;
        DAT_ram_01029da4 = iVar1;
        FUN_ram_00069412();
        uVar2 = 1;
      }
    }
    else if (param_4 == 1) {
      iVar1 = FUN_ram_000692d0(1,FUN_ram_00069556);
      if (iVar1 != 0) {
        DAT_ram_01029dc0 = param_5;
        DAT_ram_01029dbc = 0;
        DAT_ram_01029dc8 = 1;
        DAT_ram_01029dac = param_2;
        DAT_ram_01029db0 = param_2;
        DAT_ram_01029db4 = param_1;
        DAT_ram_01029db8 = param_3;
        DAT_ram_01029dc4 = iVar1;
        FUN_ram_00069556();
        uVar2 = 1;
      }
    }
    else if (param_4 < 3) {
      iVar1 = FUN_ram_000692d0(2,FUN_ram_00069704);
      if (iVar1 != 0) {
        DAT_ram_01029de0 = param_5;
        DAT_ram_01029ddc = 0;
        DAT_ram_01029de8 = 1;
        DAT_ram_01029dcc = param_2;
        DAT_ram_01029dd0 = param_2;
        DAT_ram_01029dd4 = param_1;
        DAT_ram_01029dd8 = param_3;
        DAT_ram_01029de4 = iVar1;
        FUN_ram_00069704();
        uVar2 = 1;
      }
    }
    else if ((param_4 == 3) && (iVar1 = FUN_ram_000692d0(3,FUN_ram_000698b2), iVar1 != 0)) {
      DAT_ram_01029e00 = param_5;
      DAT_ram_01029dfc = 0;
      DAT_ram_01029e08 = 1;
      DAT_ram_01029dec = param_2;
      DAT_ram_01029df0 = param_2;
      DAT_ram_01029df4 = param_1;
      DAT_ram_01029df8 = param_3;
      DAT_ram_01029e04 = iVar1;
      FUN_ram_000698b2();
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00069a60  addi -0x18,sp,sp
ram:00069a64  st.w lp,0x14[sp]
ram:00069a68  st.w r25,0x10[sp]
ram:00069a6c  st.w r26,0xc[sp]
ram:00069a70  st.w r27,0x8[sp]
ram:00069a74  st.w r28,0x4[sp]
ram:00069a78  st.w r29,0x0[sp]
ram:00069a7c  mov r6,r27
ram:00069a7e  mov r7,r29
ram:00069a80  mov r8,r26
ram:00069a82  zxb r9
ram:00069a84  ld.w 0x18[sp],r25
ram:00069a88  mov 0x0,r28
ram:00069a8a  mov r9,r17
ram:00069a8c  cmp 0x4,r17
ram:00069a8e  bc 0x00069a94
ram:00069a90  jr 0x00069cbc
ram:00069a94  LAB_ram_00069a94: mov r9,r10
ram:00069a96  cmp 0x1,r10
ram:00069a98  bc 0x00069aae
ram:00069a9a  be 0x00069b10
ram:00069a9c  cmp 0x3,r10
ram:00069a9e  bnc 0x00069aa4
ram:00069aa0  jr 0x00069ba2
ram:00069aa4  LAB_ram_00069aa4: bne 0x00069aaa
ram:00069aa6  jr 0x00069c32
ram:00069aaa  LAB_ram_00069aaa: jr 0x00069cbc
ram:00069aae  LAB_ram_00069aae: mov 0x69412,r7
ram:00069ab4  mov 0x0,r6
ram:00069ab6  jarl 0x000692d0,lp
ram:00069aba  mov r10,r11
ram:00069abc  cmp r0,r11
ram:00069abe  bne 0x00069ac4
ram:00069ac0  jr 0x00069cbc
ram:00069ac4  LAB_ram_00069ac4: movhi 0x103,r0,r1
ram:00069ac8  st.w r11,-0x625c[r1]
ram:00069acc  movhi 0x103,r0,r1
ram:00069ad0  st.w r27,-0x626c[r1]
ram:00069ad4  movhi 0x103,r0,r1
ram:00069ad8  st.w r29,-0x6270[r1]
ram:00069adc  movhi 0x103,r0,r1
ram:00069ae0  st.w r29,-0x6274[r1]
ram:00069ae4  movhi 0x103,r0,r1
ram:00069ae8  st.w r26,-0x6268[r1]
ram:00069aec  movhi 0x103,r0,r1
ram:00069af0  st.w r25,-0x6260[r1]
ram:00069af4  movhi 0x103,r0,r1
ram:00069af8  st.b r0,-0x6264[r1]
ram:00069afc  mov 0x1,r16
ram:00069afe  movhi 0x103,r0,r1
ram:00069b02  st.b r16,-0x6258[r1]
ram:00069b06  jarl 0x00069412,lp
ram:00069b0a  mov 0x1,r28
ram:00069b0c  jr 0x00069cbc
ram:00069b10  LAB_ram_00069b10: mov 0x69556,r7
ram:00069b16  mov 0x1,r6
ram:00069b18  jarl 0x000692d0,lp
ram:00069b1c  mov r10,r11
ram:00069b1e  cmp r0,r11
ram:00069b20  bne 0x00069b26
ram:00069b22  jr 0x00069cbc
ram:00069b26  LAB_ram_00069b26: mov 0x1029d8c,r14
ram:00069b2c  addi 0x20,r14,r15
ram:00069b30  st.w r11,0x18[r15]
ram:00069b34  mov 0x1029d8c,r12
ram:00069b3a  addi 0x20,r12,r13
ram:00069b3e  st.w r27,0x8[r13]
ram:00069b42  mov 0x1029d8c,r10
ram:00069b48  addi 0x20,r10,r11
ram:00069b4c  st.w r29,0x4[r11]
ram:00069b50  mov 0x1029d8c,r16
ram:00069b56  addi 0x20,r16,r17
ram:00069b5a  st.w r29,0x0[r17]
ram:00069b5e  mov 0x1029d8c,r14
ram:00069b64  addi 0x20,r14,r15
ram:00069b68  st.w r26,0xc[r15]
ram:00069b6c  mov 0x1029d8c,r12
ram:00069b72  addi 0x20,r12,r13
ram:00069b76  st.w r25,0x14[r13]
ram:00069b7a  mov 0x1029d8c,r10
ram:00069b80  addi 0x20,r10,r11
ram:00069b84  st.b r0,0x10[r11]
ram:00069b88  mov 0x1029d8c,r16
ram:00069b8e  addi 0x20,r16,r17
ram:00069b92  mov 0x1,r15
ram:00069b94  st.b r15,0x1c[r17]
ram:00069b98  jarl 0x00069556,lp
ram:00069b9c  mov 0x1,r28
ram:00069b9e  jr 0x00069cbc
ram:00069ba2  LAB_ram_00069ba2: mov 0x69704,r7
ram:00069ba8  mov 0x2,r6
ram:00069baa  jarl 0x000692d0,lp
ram:00069bae  mov r10,r11
ram:00069bb0  cmp r0,r11
ram:00069bb2  bne 0x00069bb8
ram:00069bb4  jr 0x00069cbc
ram:00069bb8  LAB_ram_00069bb8: mov 0x1029d8c,r13
ram:00069bbe  addi 0x40,r13,r14
ram:00069bc2  st.w r11,0x18[r14]
ram:00069bc6  mov 0x1029d8c,r11
ram:00069bcc  addi 0x40,r11,r12
ram:00069bd0  st.w r27,0x8[r12]
ram:00069bd4  mov 0x1029d8c,r17
ram:00069bda  addi 0x40,r17,r10
ram:00069bde  st.w r29,0x4[r10]
ram:00069be2  mov 0x1029d8c,r15
ram:00069be8  addi 0x40,r15,r16
ram:00069bec  st.w r29,0x0[r16]
ram:00069bf0  mov 0x1029d8c,r13
ram:00069bf6  addi 0x40,r13,r14
ram:00069bfa  st.w r26,0xc[r14]
ram:00069bfe  mov 0x1029d8c,r11
ram:00069c04  addi 0x40,r11,r12
ram:00069c08  st.w r25,0x14[r12]
ram:00069c0c  mov 0x1029d8c,r17
ram:00069c12  addi 0x40,r17,r10
ram:00069c16  st.b r0,0x10[r10]
ram:00069c1a  mov 0x1029d8c,r15
ram:00069c20  addi 0x40,r15,r16
ram:00069c24  mov 0x1,r14
ram:00069c26  st.b r14,0x1c[r16]
ram:00069c2a  jarl 0x00069704,lp
ram:00069c2e  mov 0x1,r28
ram:00069c30  br 0x00069cbc
ram:00069c32  LAB_ram_00069c32: mov 0x698b2,r7
ram:00069c38  mov 0x3,r6
ram:00069c3a  jarl 0x000692d0,lp
ram:00069c3e  mov r10,r11
ram:00069c40  cmp r0,r11
ram:00069c42  be 0x00069cbc
ram:00069c44  mov 0x1029d8c,r12
ram:00069c4a  addi 0x60,r12,r13
ram:00069c4e  st.w r11,0x18[r13]
ram:00069c52  mov 0x1029d8c,r10
ram:00069c58  addi 0x60,r10,r11
ram:00069c5c  st.w r27,0x8[r11]
ram:00069c60  mov 0x1029d8c,r16
ram:00069c66  addi 0x60,r16,r17
ram:00069c6a  st.w r29,0x4[r17]
ram:00069c6e  mov 0x1029d8c,r14
ram:00069c74  addi 0x60,r14,r15
ram:00069c78  st.w r29,0x0[r15]
ram:00069c7c  mov 0x1029d8c,r12
ram:00069c82  addi 0x60,r12,r13
ram:00069c86  st.w r26,0xc[r13]
ram:00069c8a  mov 0x1029d8c,r10
ram:00069c90  addi 0x60,r10,r11
ram:00069c94  st.w r25,0x14[r11]
ram:00069c98  mov 0x1029d8c,r16
ram:00069c9e  addi 0x60,r16,r17
ram:00069ca2  st.b r0,0x10[r17]
ram:00069ca6  mov 0x1029d8c,r14
ram:00069cac  addi 0x60,r14,r15
ram:00069cb0  mov 0x1,r13
ram:00069cb2  st.b r13,0x1c[r15]
ram:00069cb6  jarl 0x000698b2,lp
ram:00069cba  mov 0x1,r28
ram:00069cbc  LAB_ram_00069cbc: mov r28,r12
ram:00069cbe  mov r12,r11
ram:00069cc0  zxb r11
ram:00069cc2  mov r11,r10
ram:00069cc4  ld.w 0x14[sp],lp
ram:00069cc8  ld.w 0x0[sp],r29
ram:00069ccc  ld.w 0x4[sp],r28
ram:00069cd0  ld.w 0x8[sp],r27
ram:00069cd4  ld.w 0xc[sp],r26
ram:00069cd8  ld.w 0x10[sp],r25
ram:00069cdc  addi 0x18,sp,sp
ram:00069ce0  jmp [lp]
*/
