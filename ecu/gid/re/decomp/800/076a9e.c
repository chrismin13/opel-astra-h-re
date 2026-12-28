// FUN_ram_00076a9e @ ram:00076a9e  (982 bytes)

void FUN_ram_00076a9e(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  byte bStack_19;
  
  uVar1 = DAT_ram_01044de0;
  if (*(char *)(param_1 + 0x2c) == '\0') {
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_ram_00071126(param_1,0,"BC function not initialised");
    }
    FUN_ram_000710d4(param_1,0);
    *(undefined1 *)(param_1 + 0xc) = 0x45;
    *(undefined1 *)(param_1 + 0xd) = 0;
    return;
  }
  if (DAT_ram_01044de0 < *(uint *)(param_1 + 0x34)) {
    return;
  }
  bVar4 = 0;
  iVar5 = *(int *)(param_1 + 0x30);
  iVar2 = eeprom_read(0x15,&bStack_19,1);
  if (iVar2 == 0) {
    FUN_ram_000710d4(param_1,7);
  }
  else if (iVar2 == 1) {
    FUN_ram_000710d4(param_1,8);
  }
  else if (iVar2 == 2) {
    bVar4 = bStack_19 >> 5 & 1;
    if ((iVar5 == 7) || (iVar5 == 8)) {
      FUN_ram_000710d4(param_1,2);
      (**(code **)(*(int *)(param_1 + 100) + 0x6c))
                (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
    }
  }
  else {
    FUN_ram_00071126(param_1,0,"Unknown EEPROM status code");
  }
  FUN_ram_00077528(param_1);
  iVar2 = (**(code **)(*(int *)(param_1 + 100) + 0x74))
                    (*(short *)(*(int *)(param_1 + 100) + 0x70) + param_1);
  iVar5 = FUN_ram_000778e6(param_1);
  if ((*(char *)(param_1 + 0x38) != '\0') && (*(char *)(param_1 + 0x76) == -1)) {
    FUN_ram_000710d4(param_1,4);
  }
  *(undefined1 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x76) = 0;
  if (((*(char *)(param_1 + 0x81) != '\0') && (*(char *)(param_1 + 0x7f) != '\0')) &&
     (*(char *)(param_1 + 0x80) != '\0')) {
    FUN_ram_00077d3a(param_1,*(undefined1 *)(param_1 + 0x74));
  }
  uVar3 = *(uint *)(param_1 + 0x30);
  if (uVar3 < 5) {
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 < 3) {
          if (iVar2 == 0) {
            FUN_ram_000710d4(param_1,3);
            *(uint *)(param_1 + 0x24) = uVar1 + 0x1d4c;
          }
          else {
            (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                      (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
          }
        }
        else if (uVar3 == 3) {
          if ((iVar2 == 0) && (iVar5 != 0)) {
            if (*(uint *)(param_1 + 0x24) <= uVar1) {
              FUN_ram_000710d4(param_1,4);
              FUN_ram_00077e1a(param_1,&DAT_ram_000d4318);
              *(undefined1 *)(param_1 + 0x76) = 0xff;
            }
          }
          else if (iVar5 == 0) {
            if (*(int *)(param_1 + 0x24) + 0x57e4U <= uVar1) {
              FUN_ram_000710d4(param_1,4);
              FUN_ram_00077e1a(param_1,&DAT_ram_000d4318);
              *(undefined1 *)(param_1 + 0x76) = 0xff;
            }
            FUN_ram_00077938(param_1,0,0);
          }
          else {
            FUN_ram_000710d4(param_1,2);
            (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                      (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
          }
        }
        else if (iVar2 == 0) {
          *(undefined1 *)(param_1 + 0x76) = 0xff;
          FUN_ram_00077938(param_1,0,0);
        }
        else {
          FUN_ram_000710d4(param_1,5);
          *(uint *)(param_1 + 0x28) = uVar1 + 0xdac;
          (**(code **)(*(int *)(param_1 + 100) + 0x6c))
                    (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
        }
      }
      goto LAB_ram_00076dd2;
    }
  }
  else {
    if (uVar3 < 6) {
      if (iVar2 == 0) {
        FUN_ram_000710d4(param_1,4);
      }
      else {
        if (*(uint *)(param_1 + 0x28) <= uVar1) {
          FUN_ram_000710d4(param_1,2);
        }
        (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                  (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
      }
      goto LAB_ram_00076dd2;
    }
    if (uVar3 == 6) {
      if (*(uint *)(param_1 + 0x50) <= uVar1) {
        FUN_ram_000710d4(param_1,2);
      }
      if (iVar2 != 0) {
        (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                  (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
      }
      goto LAB_ram_00076dd2;
    }
    if (uVar3 < 8) {
      FUN_ram_00077e1a(param_1,&DAT_ram_000d4318);
      goto LAB_ram_00076dd2;
    }
    if (uVar3 == 8) {
      FUN_ram_00077e1a(param_1,&DAT_ram_000d431c);
      goto LAB_ram_00076dd2;
    }
  }
  FUN_ram_00071126(param_1,0,"Unknown execution state");
LAB_ram_00076dd2:
  FUN_ram_00077bde(param_1,bVar4);
  *(uint *)(param_1 + 0x34) =
       *(int *)(param_1 + 0x34) + ((uint)*(ushort *)(param_1 + 2) * 1000 + 999) / 1000;
  (**(code **)(*(int *)(param_1 + 100) + 0x5c))
            (*(short *)(*(int *)(param_1 + 100) + 0x58) + param_1);
  return;
}


/* ---- disassembly ----
ram:00076a9e  addi -0x1c,sp,sp
ram:00076aa2  st.w lp,0x18[sp]
ram:00076aa6  st.w r25,0x14[sp]
ram:00076aaa  st.w r26,0x10[sp]
ram:00076aae  st.w r27,0xc[sp]
ram:00076ab2  st.w r28,0x8[sp]
ram:00076ab6  st.w r29,0x4[sp]
ram:00076aba  mov r6,r29
ram:00076abc  movhi 0x104,r0,r28
ram:00076ac0  ld.w 0x4de0[r28],r28
ram:00076ac4  ld.bu 0x2c[r29],r17
ram:00076ac8  cmp r0,r17
ram:00076aca  bne 0x00076ad0
ram:00076acc  jr 0x00076e24
ram:00076ad0  LAB_ram_00076ad0: ld.w 0x34[r29],r16
ram:00076ad4  cmp r16,r28
ram:00076ad6  bnc 0x00076adc
ram:00076ad8  jr 0x00076e56
ram:00076adc  LAB_ram_00076adc: mov 0x0,r26
ram:00076ade  ld.w 0x30[r29],r27
ram:00076ae2  movea 0x15,r0,r6
ram:00076ae6  movea 0x3,sp,r7
ram:00076aea  mov 0x1,r8
ram:00076aec  jarl 0x0006aa30,lp
ram:00076af0  cmp 0x1,r10
ram:00076af2  bc 0x00076b3c
ram:00076af4  be 0x00076b46
ram:00076af6  cmp 0x2,r10
ram:00076af8  bne 0x00076b50
ram:00076afa  ld.bu 0x3[sp],r15
ram:00076afe  mov r15,r14
ram:00076b00  shr 0x5,r14
ram:00076b02  andi 0x1,r14,r13
ram:00076b06  mov r13,r12
ram:00076b08  zxb r12
ram:00076b0a  mov r12,r26
ram:00076b0c  cmp 0x7,r27
ram:00076b0e  be 0x00076b14
ram:00076b10  cmp 0x8,r27
ram:00076b12  bne 0x00076b5e
ram:00076b14  LAB_ram_00076b14: mov r29,r6
ram:00076b16  mov 0x2,r7
ram:00076b18  jarl 0x000710d4,lp
ram:00076b1c  ld.w 0x64[r29],r12
ram:00076b20  addi 0x68,r12,r12
ram:00076b24  ld.h 0x0[r12],r10
ram:00076b28  mov r10,r11
ram:00076b2a  add r29,r11
ram:00076b2c  mov r11,r6
ram:00076b2e  ld.w 0x4[r12],r17
ram:00076b32  mov 0x76b3a,lp
ram:00076b38  jmp [r17]
ram:00076b3a  br 0x00076b5e
ram:00076b3c  LAB_ram_00076b3c: mov r29,r6
ram:00076b3e  mov 0x7,r7
ram:00076b40  jarl 0x000710d4,lp
ram:00076b44  br 0x00076b5e
ram:00076b46  LAB_ram_00076b46: mov r29,r6
ram:00076b48  mov 0x8,r7
ram:00076b4a  jarl 0x000710d4,lp
ram:00076b4e  br 0x00076b5e
ram:00076b50  LAB_ram_00076b50: mov r29,r6
ram:00076b52  mov 0x0,r7
ram:00076b54  mov 0xd4358,r8
ram:00076b5a  jarl 0x00071126,lp
ram:00076b5e  LAB_ram_00076b5e: mov r29,r6
ram:00076b60  jarl 0x00077528,lp
ram:00076b64  ld.w 0x64[r29],r10
ram:00076b68  addi 0x70,r10,r10
ram:00076b6c  ld.h 0x0[r10],r15
ram:00076b70  mov r15,r16
ram:00076b72  add r29,r16
ram:00076b74  mov r16,r6
ram:00076b76  ld.w 0x4[r10],r14
ram:00076b7a  mov 0x76b82,lp
ram:00076b80  jmp [r14]
ram:00076b82  mov r10,r27
ram:00076b84  mov r29,r6
ram:00076b86  jarl 0x000778e6,lp
ram:00076b8a  mov r10,r25
ram:00076b8c  ld.bu 0x38[r29],r13
ram:00076b90  cmp r0,r13
ram:00076b92  be 0x00076ba6
ram:00076b94  ld.bu 0x76[r29],r12
ram:00076b98  addi -0xff,r12,r0
ram:00076b9c  bne 0x00076ba6
ram:00076b9e  mov r29,r6
ram:00076ba0  mov 0x4,r7
ram:00076ba2  jarl 0x000710d4,lp
ram:00076ba6  LAB_ram_00076ba6: st.b r0,0x38[r29]
ram:00076baa  st.b r0,0x76[r29]
ram:00076bae  ld.bu 0x81[r29],r11
ram:00076bb2  cmp r0,r11
ram:00076bb4  be 0x00076bd2
ram:00076bb6  ld.bu 0x7f[r29],r10
ram:00076bba  cmp r0,r10
ram:00076bbc  be 0x00076bd2
ram:00076bbe  ld.bu 0x80[r29],r17
ram:00076bc2  cmp r0,r17
ram:00076bc4  be 0x00076bd2
ram:00076bc6  mov r29,r6
ram:00076bc8  ld.bu 0x74[r29],r16
ram:00076bcc  mov r16,r7
ram:00076bce  jarl 0x00077d3a,lp
ram:00076bd2  LAB_ram_00076bd2: ld.w 0x30[r29],r10
ram:00076bd6  cmp 0x5,r10
ram:00076bd8  bnc 0x00076bf0
ram:00076bda  cmp 0x1,r10
ram:00076bdc  bnc 0x00076be2
ram:00076bde  jr 0x00076dc4
ram:00076be2  LAB_ram_00076be2: bne 0x00076be8
ram:00076be4  jr 0x00076dd2
ram:00076be8  LAB_ram_00076be8: cmp 0x3,r10
ram:00076bea  bc 0x00076c10
ram:00076bec  be 0x00076c4c
ram:00076bee  br 0x00076ce8
ram:00076bf0  LAB_ram_00076bf0: cmp 0x6,r10
ram:00076bf2  bnc 0x00076bf8
ram:00076bf4  jr 0x00076d32
ram:00076bf8  LAB_ram_00076bf8: bne 0x00076bfe
ram:00076bfa  jr 0x00076d72
ram:00076bfe  LAB_ram_00076bfe: cmp 0x8,r10
ram:00076c00  bnc 0x00076c06
ram:00076c02  jr 0x00076da8
ram:00076c06  LAB_ram_00076c06: bne 0x00076c0c
ram:00076c08  jr 0x00076db6
ram:00076c0c  LAB_ram_00076c0c: jr 0x00076dc4
ram:00076c10  LAB_ram_00076c10: mov r27,r15
ram:00076c12  cmp r0,r15
ram:00076c14  bne 0x00076c2a
ram:00076c16  mov r29,r6
ram:00076c18  mov 0x3,r7
ram:00076c1a  jarl 0x000710d4,lp
ram:00076c1e  addi 0x1d4c,r28,r14
ram:00076c22  st.w r14,0x24[r29]
ram:00076c26  jr 0x00076dd2
ram:00076c2a  LAB_ram_00076c2a: ld.w 0x64[r29],r10
ram:00076c2e  addi 0x78,r10,r10
ram:00076c32  ld.h 0x0[r10],r12
ram:00076c36  mov r12,r13
ram:00076c38  add r29,r13
ram:00076c3a  mov r13,r6
ram:00076c3c  ld.w 0x4[r10],r11
ram:00076c40  mov 0x76c48,lp
ram:00076c46  jmp [r11]
ram:00076c48  jr 0x00076dd2
ram:00076c4c  LAB_ram_00076c4c: mov r27,r10
ram:00076c4e  cmp r0,r10
ram:00076c50  bne 0x00076c84
ram:00076c52  mov r25,r17
ram:00076c54  cmp r0,r17
ram:00076c56  be 0x00076c84
ram:00076c58  ld.w 0x24[r29],r16
ram:00076c5c  cmp r28,r16
ram:00076c5e  bnh 0x00076c64
ram:00076c60  jr 0x00076dd2
ram:00076c64  LAB_ram_00076c64: mov r29,r6
ram:00076c66  mov 0x4,r7
ram:00076c68  jarl 0x000710d4,lp
ram:00076c6c  mov r29,r6
ram:00076c6e  mov 0xd4318,r7
ram:00076c74  jarl 0x00077e1a,lp
ram:00076c78  movea 0xff,r0,r15
ram:00076c7c  st.b r15,0x76[r29]
ram:00076c80  jr 0x00076dd2
ram:00076c84  LAB_ram_00076c84: mov r25,r14
ram:00076c86  cmp r0,r14
ram:00076c88  be 0x00076cb4
ram:00076c8a  mov r29,r6
ram:00076c8c  mov 0x2,r7
ram:00076c8e  jarl 0x000710d4,lp
ram:00076c92  ld.w 0x64[r29],r10
ram:00076c96  addi 0x78,r10,r10
ram:00076c9a  ld.h 0x0[r10],r12
ram:00076c9e  mov r12,r13
ram:00076ca0  add r29,r13
ram:00076ca2  mov r13,r6
ram:00076ca4  ld.w 0x4[r10],r11
ram:00076ca8  mov 0x76cb0,lp
ram:00076cae  jmp [r11]
ram:00076cb0  jr 0x00076dd2
ram:00076cb4  LAB_ram_00076cb4: ld.w 0x24[r29],r10
ram:00076cb8  addi 0x57e4,r10,r10
ram:00076cbc  cmp r28,r10
ram:00076cbe  bh 0x00076cdc
ram:00076cc0  mov r29,r6
ram:00076cc2  mov 0x4,r7
ram:00076cc4  jarl 0x000710d4,lp
ram:00076cc8  mov r29,r6
ram:00076cca  mov 0xd4318,r7
ram:00076cd0  jarl 0x00077e1a,lp
ram:00076cd4  movea 0xff,r0,r17
ram:00076cd8  st.b r17,0x76[r29]
ram:00076cdc  LAB_ram_00076cdc: mov r29,r6
ram:00076cde  mov 0x0,r7
ram:00076ce0  mov 0x0,r8
ram:00076ce2  jarl 0x00077938,lp
ram:00076ce6  br 0x00076dd2
ram:00076ce8  LAB_ram_00076ce8: mov r27,r16
ram:00076cea  cmp r0,r16
ram:00076cec  be 0x00076d1e
ram:00076cee  mov r29,r6
ram:00076cf0  mov 0x5,r7
ram:00076cf2  jarl 0x000710d4,lp
ram:00076cf6  addi 0xdac,r28,r15
ram:00076cfa  st.w r15,0x28[r29]
ram:00076cfe  ld.w 0x64[r29],r10
ram:00076d02  addi 0x68,r10,r10
ram:00076d06  ld.h 0x0[r10],r13
ram:00076d0a  mov r13,r14
ram:00076d0c  add r29,r14
ram:00076d0e  mov r14,r6
ram:00076d10  ld.w 0x4[r10],r12
ram:00076d14  mov 0x76d1c,lp
ram:00076d1a  jmp [r12]
ram:00076d1c  br 0x00076dd2
ram:00076d1e  LAB_ram_00076d1e: movea 0xff,r0,r11
ram:00076d22  st.b r11,0x76[r29]
ram:00076d26  mov r29,r6
ram:00076d28  mov 0x0,r7
ram:00076d2a  mov 0x0,r8
ram:00076d2c  jarl 0x00077938,lp
ram:00076d30  br 0x00076dd2
ram:00076d32  LAB_ram_00076d32: mov r27,r10
ram:00076d34  cmp r0,r10
ram:00076d36  be 0x00076d68
ram:00076d38  ld.w 0x28[r29],r17
ram:00076d3c  cmp r28,r17
ram:00076d3e  bh 0x00076d48
ram:00076d40  mov r29,r6
ram:00076d42  mov 0x2,r7
ram:00076d44  jarl 0x000710d4,lp
ram:00076d48  LAB_ram_00076d48: ld.w 0x64[r29],r10
ram:00076d4c  addi 0x78,r10,r10
ram:00076d50  ld.h 0x0[r10],r15
ram:00076d54  mov r15,r16
ram:00076d56  add r29,r16
ram:00076d58  mov r16,r6
ram:00076d5a  ld.w 0x4[r10],r14
ram:00076d5e  mov 0x76d66,lp
ram:00076d64  jmp [r14]
ram:00076d66  br 0x00076dd2
ram:00076d68  LAB_ram_00076d68: mov r29,r6
ram:00076d6a  mov 0x4,r7
ram:00076d6c  jarl 0x000710d4,lp
ram:00076d70  br 0x00076dd2
ram:00076d72  LAB_ram_00076d72: ld.w 0x50[r29],r13
ram:00076d76  cmp r28,r13
ram:00076d78  bh 0x00076d82
ram:00076d7a  mov r29,r6
ram:00076d7c  mov 0x2,r7
ram:00076d7e  jarl 0x000710d4,lp
ram:00076d82  LAB_ram_00076d82: mov r27,r12
ram:00076d84  cmp r0,r12
ram:00076d86  be 0x00076dd2
ram:00076d88  ld.w 0x64[r29],r12
ram:00076d8c  addi 0x78,r12,r12
ram:00076d90  ld.h 0x0[r12],r10
ram:00076d94  mov r10,r11
ram:00076d96  add r29,r11
ram:00076d98  mov r11,r6
ram:00076d9a  ld.w 0x4[r12],r17
ram:00076d9e  mov 0x76da6,lp
ram:00076da4  jmp [r17]
ram:00076da6  br 0x00076dd2
ram:00076da8  LAB_ram_00076da8: mov r29,r6
ram:00076daa  mov 0xd4318,r7
ram:00076db0  jarl 0x00077e1a,lp
ram:00076db4  br 0x00076dd2
ram:00076db6  LAB_ram_00076db6: mov r29,r6
ram:00076db8  mov 0xd431c,r7
ram:00076dbe  jarl 0x00077e1a,lp
ram:00076dc2  br 0x00076dd2
ram:00076dc4  LAB_ram_00076dc4: mov r29,r6
ram:00076dc6  mov 0x0,r7
ram:00076dc8  mov 0xd4324,r8
ram:00076dce  jarl 0x00071126,lp
ram:00076dd2  LAB_ram_00076dd2: mov r29,r6
ram:00076dd4  mov r26,r16
ram:00076dd6  mov r16,r7
ram:00076dd8  jarl 0x00077bde,lp
ram:00076ddc  movea 0x3e8,r0,r13
ram:00076de0  mov r13,r14
ram:00076de2  ld.hu 0x2[r29],r12
ram:00076de6  mul r12,r14,r0
ram:00076dea  mov r14,r15
ram:00076dec  addi 0x3e7,r15,r11
ram:00076df0  movea 0x3e8,r0,r17
ram:00076df4  mov r11,r16
ram:00076df6  divh r17,r16
ram:00076df8  mov r16,r10
ram:00076dfa  ld.w 0x34[r29],r15
ram:00076dfe  add r10,r15
ram:00076e00  st.w r15,0x34[r29]
ram:00076e04  ld.w 0x64[r29],r10
ram:00076e08  addi 0x58,r10,r10
ram:00076e0c  ld.h 0x0[r10],r13
ram:00076e10  mov r13,r14
ram:00076e12  add r29,r14
ram:00076e14  mov r14,r6
ram:00076e16  ld.w 0x4[r10],r12
ram:00076e1a  mov 0x76e22,lp
ram:00076e20  jmp [r12]
ram:00076e22  br 0x00076e56
ram:00076e24  LAB_ram_00076e24: ld.w 0x30[r29],r11
ram:00076e28  cmp r0,r11
ram:00076e2a  be 0x00076e3a
ram:00076e2c  mov r29,r6
ram:00076e2e  mov 0x0,r7
ram:00076e30  mov 0xd433c,r8
ram:00076e36  jarl 0x00071126,lp
ram:00076e3a  LAB_ram_00076e3a: mov r29,r6
ram:00076e3c  mov 0x0,r7
ram:00076e3e  jarl 0x000710d4,lp
ram:00076e42  movea 0x45,r0,r10
ram:00076e46  st.b r10,0xc[r29]
ram:00076e4a  movea 0xc,r29,r16
ram:00076e4e  addi 0x1,r16,r17
ram:00076e52  st.b r0,0x0[r17]
ram:00076e56  LAB_ram_00076e56: ld.w 0x18[sp],lp
ram:00076e5a  ld.w 0x4[sp],r29
ram:00076e5e  ld.w 0x8[sp],r28
ram:00076e62  ld.w 0xc[sp],r27
ram:00076e66  ld.w 0x10[sp],r26
ram:00076e6a  ld.w 0x14[sp],r25
ram:00076e6e  addi 0x1c,sp,sp
ram:00076e72  jmp [lp]
*/
