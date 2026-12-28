// FUN_ram_00070ac0 @ ram:00070ac0  (872 bytes)

void FUN_ram_00070ac0(int param_1)

{
  bool bVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte bStack_15;
  
  *(undefined4 *)(param_1 + 0x54) = DAT_ram_01044de0;
  if (*(char *)(param_1 + 0x2c) == '\0') {
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_ram_00071126(param_1,0,"BC function not initialised");
    }
    FUN_ram_000710d4(param_1,0);
    *(undefined1 *)(param_1 + 0xc) = 0x45;
    *(undefined1 *)(param_1 + 0xd) = 0;
    goto LAB_ram_00070e08;
  }
  if (*(uint *)(param_1 + 0x54) < *(uint *)(param_1 + 0x34)) goto LAB_ram_00070e08;
  bVar1 = false;
  iVar5 = *(int *)(param_1 + 0x30);
  puVar2 = (undefined2 *)
           (**(code **)(*(int *)(param_1 + 100) + 100))
                     (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                      *(undefined4 *)(param_1 + 8));
  iVar3 = eeprom_read(*puVar2,&bStack_15,1);
  if (iVar3 == 0) {
    FUN_ram_000710d4(param_1,7);
  }
  else if (iVar3 == 1) {
    FUN_ram_000710d4(param_1,8);
  }
  else if (iVar3 == 2) {
    bVar1 = (*(byte *)(puVar2 + 1) & bStack_15) != 0;
    if ((*(byte *)(puVar2 + 1) & bStack_15) == 0) {
      FUN_ram_000710d4(param_1,1);
    }
    else if ((iVar5 == 7) || (iVar5 == 8)) {
      FUN_ram_000710d4(param_1,2);
      (**(code **)(*(int *)(param_1 + 100) + 0x6c))
                (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
    }
  }
  else {
    FUN_ram_00071126(param_1,0,"Unknown EEPROM status code");
  }
  iVar3 = (**(code **)(*(int *)(param_1 + 100) + 0x74))
                    (*(short *)(*(int *)(param_1 + 100) + 0x70) + param_1);
  uVar4 = *(uint *)(param_1 + 0x30);
  if (uVar4 < 4) {
    if (uVar4 == 0) {
LAB_ram_00070d9e:
      FUN_ram_00071126(param_1,0,"Unknown execution state");
    }
    else if (uVar4 == 1) {
      if (bVar1) {
        FUN_ram_000710d4(param_1,2);
        (**(code **)(*(int *)(param_1 + 100) + 0x6c))
                  (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
      }
    }
    else if (uVar4 < 3) {
      if (iVar3 == 0) {
        FUN_ram_000710d4(param_1,3);
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x54) + 0x1d4c;
      }
      else {
        (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                  (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
      }
    }
    else if (iVar3 == 0) {
      if (*(uint *)(param_1 + 0x24) <= *(uint *)(param_1 + 0x54)) {
        FUN_ram_000710d4(param_1,4);
      }
    }
    else {
      FUN_ram_000710d4(param_1,2);
      (**(code **)(*(int *)(param_1 + 100) + 0x6c))
                (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
    }
  }
  else if (uVar4 < 5) {
    if (iVar3 != 0) {
      FUN_ram_000710d4(param_1,5);
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x54) + 0xdac;
      (**(code **)(*(int *)(param_1 + 100) + 0x6c))
                (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
    }
  }
  else if (uVar4 == 5) {
    if (iVar3 == 0) {
      FUN_ram_000710d4(param_1,4);
    }
    else {
      if (*(uint *)(param_1 + 0x28) <= *(uint *)(param_1 + 0x54)) {
        FUN_ram_000710d4(param_1,2);
      }
      (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
    }
  }
  else if (uVar4 == 6) {
    iVar5 = (**(code **)(*(int *)(param_1 + 100) + 0x8c))
                      (*(short *)(*(int *)(param_1 + 100) + 0x88) + param_1);
    if (iVar5 != 0) {
      FUN_ram_000710d4(param_1,2);
    }
    if (iVar3 != 0) {
      (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
    }
  }
  else if (8 < uVar4) goto LAB_ram_00070d9e;
  *(uint *)(param_1 + 0x34) =
       *(int *)(param_1 + 0x34) + ((uint)*(ushort *)(param_1 + 2) * 1000 + 999) / 1000;
LAB_ram_00070e08:
  FUN_ram_00070a0a(param_1);
  return;
}


/* ---- disassembly ----
ram:00070ac0  addi -0x18,sp,sp
ram:00070ac4  st.w lp,0x14[sp]
ram:00070ac8  st.w r26,0x10[sp]
ram:00070acc  st.w r27,0xc[sp]
ram:00070ad0  st.w r28,0x8[sp]
ram:00070ad4  st.w r29,0x4[sp]
ram:00070ad8  mov r6,r29
ram:00070ada  movhi 0x104,r0,r17
ram:00070ade  ld.w 0x4de0[r17],r17
ram:00070ae2  st.w r17,0x54[r29]
ram:00070ae6  ld.bu 0x2c[r29],r16
ram:00070aea  cmp r0,r16
ram:00070aec  bne 0x00070af2
ram:00070aee  jr 0x00070dd6
ram:00070af2  LAB_ram_00070af2: ld.w 0x34[r29],r15
ram:00070af6  ld.w 0x54[r29],r14
ram:00070afa  cmp r15,r14
ram:00070afc  bnc 0x00070b02
ram:00070afe  jr 0x00070e08
ram:00070b02  LAB_ram_00070b02: mov 0x0,r27
ram:00070b04  ld.w 0x30[r29],r28
ram:00070b08  ld.w 0x64[r29],r11
ram:00070b0c  addi 0x60,r11,r11
ram:00070b10  ld.h 0x0[r11],r12
ram:00070b14  mov r12,r13
ram:00070b16  add r29,r13
ram:00070b18  mov r13,r6
ram:00070b1a  ld.w 0x8[r29],r7
ram:00070b1e  ld.w 0x4[r11],r11
ram:00070b22  mov 0x70b2a,lp
ram:00070b28  jmp [r11]
ram:00070b2a  mov r10,r26
ram:00070b2c  ld.hu 0x0[r26],r10
ram:00070b30  mov r10,r6
ram:00070b32  movea 0x3,sp,r7
ram:00070b36  mov 0x1,r8
ram:00070b38  jarl 0x0006aa30,lp
ram:00070b3c  cmp 0x1,r10
ram:00070b3e  bc 0x00070b9a
ram:00070b40  be 0x00070ba4
ram:00070b42  cmp 0x2,r10
ram:00070b44  bne 0x00070bae
ram:00070b46  ld.bu 0x3[sp],r17
ram:00070b4a  ld.bu 0x2[r26],r16
ram:00070b4e  mov r16,r15
ram:00070b50  and r17,r15
ram:00070b52  cmp r0,r15
ram:00070b54  setfgt r10
ram:00070b58  mov r10,r27
ram:00070b5a  mov r27,r14
ram:00070b5c  cmp r0,r14
ram:00070b5e  be 0x00070b90
ram:00070b60  cmp 0x7,r28
ram:00070b62  be 0x00070b68
ram:00070b64  cmp 0x8,r28
ram:00070b66  bne 0x00070bbc
ram:00070b68  LAB_ram_00070b68: mov r29,r6
ram:00070b6a  mov 0x2,r7
ram:00070b6c  jarl 0x000710d4,lp
ram:00070b70  ld.w 0x64[r29],r10
ram:00070b74  addi 0x68,r10,r10
ram:00070b78  ld.h 0x0[r10],r12
ram:00070b7c  mov r12,r13
ram:00070b7e  add r29,r13
ram:00070b80  mov r13,r6
ram:00070b82  ld.w 0x4[r10],r11
ram:00070b86  mov 0x70b8e,lp
ram:00070b8c  jmp [r11]
ram:00070b8e  br 0x00070bbc
ram:00070b90  LAB_ram_00070b90: mov r29,r6
ram:00070b92  mov 0x1,r7
ram:00070b94  jarl 0x000710d4,lp
ram:00070b98  br 0x00070bbc
ram:00070b9a  LAB_ram_00070b9a: mov r29,r6
ram:00070b9c  mov 0x7,r7
ram:00070b9e  jarl 0x000710d4,lp
ram:00070ba2  br 0x00070bbc
ram:00070ba4  LAB_ram_00070ba4: mov r29,r6
ram:00070ba6  mov 0x8,r7
ram:00070ba8  jarl 0x000710d4,lp
ram:00070bac  br 0x00070bbc
ram:00070bae  LAB_ram_00070bae: mov r29,r6
ram:00070bb0  mov 0x0,r7
ram:00070bb2  mov 0xd320c,r8
ram:00070bb8  jarl 0x00071126,lp
ram:00070bbc  LAB_ram_00070bbc: ld.w 0x64[r29],r11
ram:00070bc0  addi 0x70,r11,r11
ram:00070bc4  ld.h 0x0[r11],r17
ram:00070bc8  mov r17,r10
ram:00070bca  add r29,r10
ram:00070bcc  mov r10,r6
ram:00070bce  ld.w 0x4[r11],r16
ram:00070bd2  mov 0x70bda,lp
ram:00070bd8  jmp [r16]
ram:00070bda  mov r10,r28
ram:00070bdc  ld.w 0x30[r29],r10
ram:00070be0  cmp 0x4,r10
ram:00070be2  bnc 0x00070bf4
ram:00070be4  cmp 0x1,r10
ram:00070be6  bnc 0x00070bec
ram:00070be8  jr 0x00070d9e
ram:00070bec  LAB_ram_00070bec: be 0x00070c12
ram:00070bee  cmp 0x3,r10
ram:00070bf0  bc 0x00070c46
ram:00070bf2  br 0x00070c86
ram:00070bf4  LAB_ram_00070bf4: cmp 0x5,r10
ram:00070bf6  bc 0x00070cd0
ram:00070bf8  bne 0x00070bfe
ram:00070bfa  jr 0x00070d0a
ram:00070bfe  LAB_ram_00070bfe: cmp 0x6,r10
ram:00070c00  bne 0x00070c06
ram:00070c02  jr 0x00070d4e
ram:00070c06  LAB_ram_00070c06: cmp 0x8,r10
ram:00070c08  bh 0x00070c0e
ram:00070c0a  jr 0x00070dac
ram:00070c0e  LAB_ram_00070c0e: jr 0x00070d9e
ram:00070c12  LAB_ram_00070c12: mov r27,r15
ram:00070c14  cmp r0,r15
ram:00070c16  bne 0x00070c1c
ram:00070c18  jr 0x00070dac
ram:00070c1c  LAB_ram_00070c1c: mov r29,r6
ram:00070c1e  mov 0x2,r7
ram:00070c20  jarl 0x000710d4,lp
ram:00070c24  ld.w 0x64[r29],r10
ram:00070c28  addi 0x68,r10,r10
ram:00070c2c  ld.h 0x0[r10],r13
ram:00070c30  mov r13,r14
ram:00070c32  add r29,r14
ram:00070c34  mov r14,r6
ram:00070c36  ld.w 0x4[r10],r12
ram:00070c3a  mov 0x70c42,lp
ram:00070c40  jmp [r12]
ram:00070c42  jr 0x00070dac
ram:00070c46  LAB_ram_00070c46: mov r28,r11
ram:00070c48  cmp r0,r11
ram:00070c4a  bne 0x00070c64
ram:00070c4c  mov r29,r6
ram:00070c4e  mov 0x3,r7
ram:00070c50  jarl 0x000710d4,lp
ram:00070c54  ld.w 0x54[r29],r10
ram:00070c58  addi 0x1d4c,r10,r10
ram:00070c5c  st.w r10,0x24[r29]
ram:00070c60  jr 0x00070dac
ram:00070c64  LAB_ram_00070c64: ld.w 0x64[r29],r10
ram:00070c68  addi 0x78,r10,r10
ram:00070c6c  ld.h 0x0[r10],r16
ram:00070c70  mov r16,r17
ram:00070c72  add r29,r17
ram:00070c74  mov r17,r6
ram:00070c76  ld.w 0x4[r10],r15
ram:00070c7a  mov 0x70c82,lp
ram:00070c80  jmp [r15]
ram:00070c82  jr 0x00070dac
ram:00070c86  LAB_ram_00070c86: mov r28,r14
ram:00070c88  cmp r0,r14
ram:00070c8a  bne 0x00070ca8
ram:00070c8c  ld.w 0x54[r29],r13
ram:00070c90  ld.w 0x24[r29],r12
ram:00070c94  cmp r13,r12
ram:00070c96  bnh 0x00070c9c
ram:00070c98  jr 0x00070dac
ram:00070c9c  LAB_ram_00070c9c: mov r29,r6
ram:00070c9e  mov 0x4,r7
ram:00070ca0  jarl 0x000710d4,lp
ram:00070ca4  jr 0x00070dac
ram:00070ca8  LAB_ram_00070ca8: mov r29,r6
ram:00070caa  mov 0x2,r7
ram:00070cac  jarl 0x000710d4,lp
ram:00070cb0  ld.w 0x64[r29],r12
ram:00070cb4  addi 0x68,r12,r12
ram:00070cb8  ld.h 0x0[r12],r10
ram:00070cbc  mov r10,r11
ram:00070cbe  add r29,r11
ram:00070cc0  mov r11,r6
ram:00070cc2  ld.w 0x4[r12],r17
ram:00070cc6  mov 0x70cce,lp
ram:00070ccc  jmp [r17]
ram:00070cce  br 0x00070dac
ram:00070cd0  LAB_ram_00070cd0: mov r28,r16
ram:00070cd2  cmp r0,r16
ram:00070cd4  be 0x00070dac
ram:00070cd6  mov r29,r6
ram:00070cd8  mov 0x5,r7
ram:00070cda  jarl 0x000710d4,lp
ram:00070cde  ld.w 0x54[r29],r15
ram:00070ce2  addi 0xdac,r15,r15
ram:00070ce6  st.w r15,0x28[r29]
ram:00070cea  ld.w 0x64[r29],r10
ram:00070cee  addi 0x68,r10,r10
ram:00070cf2  ld.h 0x0[r10],r13
ram:00070cf6  mov r13,r14
ram:00070cf8  add r29,r14
ram:00070cfa  mov r14,r6
ram:00070cfc  ld.w 0x4[r10],r12
ram:00070d00  mov 0x70d08,lp
ram:00070d06  jmp [r12]
ram:00070d08  br 0x00070dac
ram:00070d0a  LAB_ram_00070d0a: mov r28,r11
ram:00070d0c  cmp r0,r11
ram:00070d0e  be 0x00070d44
ram:00070d10  ld.w 0x54[r29],r10
ram:00070d14  ld.w 0x28[r29],r17
ram:00070d18  cmp r10,r17
ram:00070d1a  bh 0x00070d24
ram:00070d1c  mov r29,r6
ram:00070d1e  mov 0x2,r7
ram:00070d20  jarl 0x000710d4,lp
ram:00070d24  LAB_ram_00070d24: ld.w 0x64[r29],r10
ram:00070d28  addi 0x78,r10,r10
ram:00070d2c  ld.h 0x0[r10],r15
ram:00070d30  mov r15,r16
ram:00070d32  add r29,r16
ram:00070d34  mov r16,r6
ram:00070d36  ld.w 0x4[r10],r14
ram:00070d3a  mov 0x70d42,lp
ram:00070d40  jmp [r14]
ram:00070d42  br 0x00070dac
ram:00070d44  LAB_ram_00070d44: mov r29,r6
ram:00070d46  mov 0x4,r7
ram:00070d48  jarl 0x000710d4,lp
ram:00070d4c  br 0x00070dac
ram:00070d4e  LAB_ram_00070d4e: ld.w 0x64[r29],r10
ram:00070d52  addi 0x88,r10,r10
ram:00070d56  ld.h 0x0[r10],r12
ram:00070d5a  mov r12,r13
ram:00070d5c  add r29,r13
ram:00070d5e  mov r13,r6
ram:00070d60  ld.w 0x4[r10],r11
ram:00070d64  mov 0x70d6c,lp
ram:00070d6a  jmp [r11]
ram:00070d6c  cmp r0,r10
ram:00070d6e  be 0x00070d78
ram:00070d70  mov r29,r6
ram:00070d72  mov 0x2,r7
ram:00070d74  jarl 0x000710d4,lp
ram:00070d78  LAB_ram_00070d78: mov r28,r10
ram:00070d7a  cmp r0,r10
ram:00070d7c  be 0x00070dac
ram:00070d7e  ld.w 0x64[r29],r10
ram:00070d82  addi 0x78,r10,r10
ram:00070d86  ld.h 0x0[r10],r16
ram:00070d8a  mov r16,r17
ram:00070d8c  add r29,r17
ram:00070d8e  mov r17,r6
ram:00070d90  ld.w 0x4[r10],r15
ram:00070d94  mov 0x70d9c,lp
ram:00070d9a  jmp [r15]
ram:00070d9c  br 0x00070dac
ram:00070d9e  LAB_ram_00070d9e: mov r29,r6
ram:00070da0  mov 0x0,r7
ram:00070da2  mov 0xd31d8,r8
ram:00070da8  jarl 0x00071126,lp
ram:00070dac  LAB_ram_00070dac: movea 0x3e8,r0,r12
ram:00070db0  mov r12,r13
ram:00070db2  ld.hu 0x2[r29],r11
ram:00070db6  mul r11,r13,r0
ram:00070dba  mov r13,r14
ram:00070dbc  addi 0x3e7,r14,r10
ram:00070dc0  movea 0x3e8,r0,r16
ram:00070dc4  mov r10,r15
ram:00070dc6  divh r16,r15
ram:00070dc8  mov r15,r17
ram:00070dca  ld.w 0x34[r29],r14
ram:00070dce  add r17,r14
ram:00070dd0  st.w r14,0x34[r29]
ram:00070dd4  br 0x00070e08
ram:00070dd6  LAB_ram_00070dd6: ld.w 0x30[r29],r13
ram:00070dda  cmp r0,r13
ram:00070ddc  be 0x00070dec
ram:00070dde  mov r29,r6
ram:00070de0  mov 0x0,r7
ram:00070de2  mov 0xd31f0,r8
ram:00070de8  jarl 0x00071126,lp
ram:00070dec  LAB_ram_00070dec: mov r29,r6
ram:00070dee  mov 0x0,r7
ram:00070df0  jarl 0x000710d4,lp
ram:00070df4  movea 0x45,r0,r12
ram:00070df8  st.b r12,0xc[r29]
ram:00070dfc  movea 0xc,r29,r10
ram:00070e00  addi 0x1,r10,r11
ram:00070e04  st.b r0,0x0[r11]
ram:00070e08  LAB_ram_00070e08: mov r29,r6
ram:00070e0a  jarl 0x00070a0a,lp
ram:00070e0e  ld.w 0x14[sp],lp
ram:00070e12  ld.w 0x4[sp],r29
ram:00070e16  ld.w 0x8[sp],r28
ram:00070e1a  ld.w 0xc[sp],r27
ram:00070e1e  ld.w 0x10[sp],r26
ram:00070e22  addi 0x18,sp,sp
ram:00070e26  jmp [lp]
*/
