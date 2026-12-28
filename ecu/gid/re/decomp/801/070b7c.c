// FUN_ram_00070b7c @ ram:00070b7c  (872 bytes)

void FUN_ram_00070b7c(int param_1)

{
  bool bVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte bStack_15;
  
  *(undefined4 *)(param_1 + 0x54) = DAT_ram_01045708;
  if (*(char *)(param_1 + 0x2c) == '\0') {
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_ram_000711e2(param_1,0,"BC function not initialised");
    }
    FUN_ram_00071190(param_1,0);
    *(undefined1 *)(param_1 + 0xc) = 0x45;
    *(undefined1 *)(param_1 + 0xd) = 0;
    goto LAB_ram_00070ec4;
  }
  if (*(uint *)(param_1 + 0x54) < *(uint *)(param_1 + 0x34)) goto LAB_ram_00070ec4;
  bVar1 = false;
  iVar5 = *(int *)(param_1 + 0x30);
  puVar2 = (undefined2 *)
           (**(code **)(*(int *)(param_1 + 100) + 100))
                     (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                      *(undefined4 *)(param_1 + 8));
  iVar3 = eeprom_read(*puVar2,&bStack_15,1);
  if (iVar3 == 0) {
    FUN_ram_00071190(param_1,7);
  }
  else if (iVar3 == 1) {
    FUN_ram_00071190(param_1,8);
  }
  else if (iVar3 == 2) {
    bVar1 = (*(byte *)(puVar2 + 1) & bStack_15) != 0;
    if ((*(byte *)(puVar2 + 1) & bStack_15) == 0) {
      FUN_ram_00071190(param_1,1);
    }
    else if ((iVar5 == 7) || (iVar5 == 8)) {
      FUN_ram_00071190(param_1,2);
      (**(code **)(*(int *)(param_1 + 100) + 0x6c))
                (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
    }
  }
  else {
    FUN_ram_000711e2(param_1,0,"Unknown EEPROM status code");
  }
  iVar3 = (**(code **)(*(int *)(param_1 + 100) + 0x74))
                    (*(short *)(*(int *)(param_1 + 100) + 0x70) + param_1);
  uVar4 = *(uint *)(param_1 + 0x30);
  if (uVar4 < 4) {
    if (uVar4 == 0) {
LAB_ram_00070e5a:
      FUN_ram_000711e2(param_1,0,"Unknown execution state");
    }
    else if (uVar4 == 1) {
      if (bVar1) {
        FUN_ram_00071190(param_1,2);
        (**(code **)(*(int *)(param_1 + 100) + 0x6c))
                  (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
      }
    }
    else if (uVar4 < 3) {
      if (iVar3 == 0) {
        FUN_ram_00071190(param_1,3);
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x54) + 0x1d4c;
      }
      else {
        (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                  (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
      }
    }
    else if (iVar3 == 0) {
      if (*(uint *)(param_1 + 0x24) <= *(uint *)(param_1 + 0x54)) {
        FUN_ram_00071190(param_1,4);
      }
    }
    else {
      FUN_ram_00071190(param_1,2);
      (**(code **)(*(int *)(param_1 + 100) + 0x6c))
                (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
    }
  }
  else if (uVar4 < 5) {
    if (iVar3 != 0) {
      FUN_ram_00071190(param_1,5);
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x54) + 0xdac;
      (**(code **)(*(int *)(param_1 + 100) + 0x6c))
                (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
    }
  }
  else if (uVar4 == 5) {
    if (iVar3 == 0) {
      FUN_ram_00071190(param_1,4);
    }
    else {
      if (*(uint *)(param_1 + 0x28) <= *(uint *)(param_1 + 0x54)) {
        FUN_ram_00071190(param_1,2);
      }
      (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
    }
  }
  else if (uVar4 == 6) {
    iVar5 = (**(code **)(*(int *)(param_1 + 100) + 0x8c))
                      (*(short *)(*(int *)(param_1 + 100) + 0x88) + param_1);
    if (iVar5 != 0) {
      FUN_ram_00071190(param_1,2);
    }
    if (iVar3 != 0) {
      (**(code **)(*(int *)(param_1 + 100) + 0x7c))
                (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
    }
  }
  else if (8 < uVar4) goto LAB_ram_00070e5a;
  *(uint *)(param_1 + 0x34) =
       *(int *)(param_1 + 0x34) + ((uint)*(ushort *)(param_1 + 2) * 1000 + 999) / 1000;
LAB_ram_00070ec4:
  FUN_ram_00070ac6(param_1);
  return;
}


/* ---- disassembly ----
ram:00070b7c  addi -0x18,sp,sp
ram:00070b80  st.w lp,0x14[sp]
ram:00070b84  st.w r26,0x10[sp]
ram:00070b88  st.w r27,0xc[sp]
ram:00070b8c  st.w r28,0x8[sp]
ram:00070b90  st.w r29,0x4[sp]
ram:00070b94  mov r6,r29
ram:00070b96  movhi 0x104,r0,r17
ram:00070b9a  ld.w 0x5708[r17],r17
ram:00070b9e  st.w r17,0x54[r29]
ram:00070ba2  ld.bu 0x2c[r29],r16
ram:00070ba6  cmp r0,r16
ram:00070ba8  bne 0x00070bae
ram:00070baa  jr 0x00070e92
ram:00070bae  LAB_ram_00070bae: ld.w 0x34[r29],r15
ram:00070bb2  ld.w 0x54[r29],r14
ram:00070bb6  cmp r15,r14
ram:00070bb8  bnc 0x00070bbe
ram:00070bba  jr 0x00070ec4
ram:00070bbe  LAB_ram_00070bbe: mov 0x0,r27
ram:00070bc0  ld.w 0x30[r29],r28
ram:00070bc4  ld.w 0x64[r29],r11
ram:00070bc8  addi 0x60,r11,r11
ram:00070bcc  ld.h 0x0[r11],r12
ram:00070bd0  mov r12,r13
ram:00070bd2  add r29,r13
ram:00070bd4  mov r13,r6
ram:00070bd6  ld.w 0x8[r29],r7
ram:00070bda  ld.w 0x4[r11],r11
ram:00070bde  mov 0x70be6,lp
ram:00070be4  jmp [r11]
ram:00070be6  mov r10,r26
ram:00070be8  ld.hu 0x0[r26],r10
ram:00070bec  mov r10,r6
ram:00070bee  movea 0x3,sp,r7
ram:00070bf2  mov 0x1,r8
ram:00070bf4  jarl 0x0006aab0,lp
ram:00070bf8  cmp 0x1,r10
ram:00070bfa  bc 0x00070c56
ram:00070bfc  be 0x00070c60
ram:00070bfe  cmp 0x2,r10
ram:00070c00  bne 0x00070c6a
ram:00070c02  ld.bu 0x3[sp],r17
ram:00070c06  ld.bu 0x2[r26],r16
ram:00070c0a  mov r16,r15
ram:00070c0c  and r17,r15
ram:00070c0e  cmp r0,r15
ram:00070c10  setfgt r10
ram:00070c14  mov r10,r27
ram:00070c16  mov r27,r14
ram:00070c18  cmp r0,r14
ram:00070c1a  be 0x00070c4c
ram:00070c1c  cmp 0x7,r28
ram:00070c1e  be 0x00070c24
ram:00070c20  cmp 0x8,r28
ram:00070c22  bne 0x00070c78
ram:00070c24  LAB_ram_00070c24: mov r29,r6
ram:00070c26  mov 0x2,r7
ram:00070c28  jarl 0x00071190,lp
ram:00070c2c  ld.w 0x64[r29],r10
ram:00070c30  addi 0x68,r10,r10
ram:00070c34  ld.h 0x0[r10],r12
ram:00070c38  mov r12,r13
ram:00070c3a  add r29,r13
ram:00070c3c  mov r13,r6
ram:00070c3e  ld.w 0x4[r10],r11
ram:00070c42  mov 0x70c4a,lp
ram:00070c48  jmp [r11]
ram:00070c4a  br 0x00070c78
ram:00070c4c  LAB_ram_00070c4c: mov r29,r6
ram:00070c4e  mov 0x1,r7
ram:00070c50  jarl 0x00071190,lp
ram:00070c54  br 0x00070c78
ram:00070c56  LAB_ram_00070c56: mov r29,r6
ram:00070c58  mov 0x7,r7
ram:00070c5a  jarl 0x00071190,lp
ram:00070c5e  br 0x00070c78
ram:00070c60  LAB_ram_00070c60: mov r29,r6
ram:00070c62  mov 0x8,r7
ram:00070c64  jarl 0x00071190,lp
ram:00070c68  br 0x00070c78
ram:00070c6a  LAB_ram_00070c6a: mov r29,r6
ram:00070c6c  mov 0x0,r7
ram:00070c6e  mov 0xd4314,r8
ram:00070c74  jarl 0x000711e2,lp
ram:00070c78  LAB_ram_00070c78: ld.w 0x64[r29],r11
ram:00070c7c  addi 0x70,r11,r11
ram:00070c80  ld.h 0x0[r11],r17
ram:00070c84  mov r17,r10
ram:00070c86  add r29,r10
ram:00070c88  mov r10,r6
ram:00070c8a  ld.w 0x4[r11],r16
ram:00070c8e  mov 0x70c96,lp
ram:00070c94  jmp [r16]
ram:00070c96  mov r10,r28
ram:00070c98  ld.w 0x30[r29],r10
ram:00070c9c  cmp 0x4,r10
ram:00070c9e  bnc 0x00070cb0
ram:00070ca0  cmp 0x1,r10
ram:00070ca2  bnc 0x00070ca8
ram:00070ca4  jr 0x00070e5a
ram:00070ca8  LAB_ram_00070ca8: be 0x00070cce
ram:00070caa  cmp 0x3,r10
ram:00070cac  bc 0x00070d02
ram:00070cae  br 0x00070d42
ram:00070cb0  LAB_ram_00070cb0: cmp 0x5,r10
ram:00070cb2  bc 0x00070d8c
ram:00070cb4  bne 0x00070cba
ram:00070cb6  jr 0x00070dc6
ram:00070cba  LAB_ram_00070cba: cmp 0x6,r10
ram:00070cbc  bne 0x00070cc2
ram:00070cbe  jr 0x00070e0a
ram:00070cc2  LAB_ram_00070cc2: cmp 0x8,r10
ram:00070cc4  bh 0x00070cca
ram:00070cc6  jr 0x00070e68
ram:00070cca  LAB_ram_00070cca: jr 0x00070e5a
ram:00070cce  LAB_ram_00070cce: mov r27,r15
ram:00070cd0  cmp r0,r15
ram:00070cd2  bne 0x00070cd8
ram:00070cd4  jr 0x00070e68
ram:00070cd8  LAB_ram_00070cd8: mov r29,r6
ram:00070cda  mov 0x2,r7
ram:00070cdc  jarl 0x00071190,lp
ram:00070ce0  ld.w 0x64[r29],r10
ram:00070ce4  addi 0x68,r10,r10
ram:00070ce8  ld.h 0x0[r10],r13
ram:00070cec  mov r13,r14
ram:00070cee  add r29,r14
ram:00070cf0  mov r14,r6
ram:00070cf2  ld.w 0x4[r10],r12
ram:00070cf6  mov 0x70cfe,lp
ram:00070cfc  jmp [r12]
ram:00070cfe  jr 0x00070e68
ram:00070d02  LAB_ram_00070d02: mov r28,r11
ram:00070d04  cmp r0,r11
ram:00070d06  bne 0x00070d20
ram:00070d08  mov r29,r6
ram:00070d0a  mov 0x3,r7
ram:00070d0c  jarl 0x00071190,lp
ram:00070d10  ld.w 0x54[r29],r10
ram:00070d14  addi 0x1d4c,r10,r10
ram:00070d18  st.w r10,0x24[r29]
ram:00070d1c  jr 0x00070e68
ram:00070d20  LAB_ram_00070d20: ld.w 0x64[r29],r10
ram:00070d24  addi 0x78,r10,r10
ram:00070d28  ld.h 0x0[r10],r16
ram:00070d2c  mov r16,r17
ram:00070d2e  add r29,r17
ram:00070d30  mov r17,r6
ram:00070d32  ld.w 0x4[r10],r15
ram:00070d36  mov 0x70d3e,lp
ram:00070d3c  jmp [r15]
ram:00070d3e  jr 0x00070e68
ram:00070d42  LAB_ram_00070d42: mov r28,r14
ram:00070d44  cmp r0,r14
ram:00070d46  bne 0x00070d64
ram:00070d48  ld.w 0x54[r29],r13
ram:00070d4c  ld.w 0x24[r29],r12
ram:00070d50  cmp r13,r12
ram:00070d52  bnh 0x00070d58
ram:00070d54  jr 0x00070e68
ram:00070d58  LAB_ram_00070d58: mov r29,r6
ram:00070d5a  mov 0x4,r7
ram:00070d5c  jarl 0x00071190,lp
ram:00070d60  jr 0x00070e68
ram:00070d64  LAB_ram_00070d64: mov r29,r6
ram:00070d66  mov 0x2,r7
ram:00070d68  jarl 0x00071190,lp
ram:00070d6c  ld.w 0x64[r29],r12
ram:00070d70  addi 0x68,r12,r12
ram:00070d74  ld.h 0x0[r12],r10
ram:00070d78  mov r10,r11
ram:00070d7a  add r29,r11
ram:00070d7c  mov r11,r6
ram:00070d7e  ld.w 0x4[r12],r17
ram:00070d82  mov 0x70d8a,lp
ram:00070d88  jmp [r17]
ram:00070d8a  br 0x00070e68
ram:00070d8c  LAB_ram_00070d8c: mov r28,r16
ram:00070d8e  cmp r0,r16
ram:00070d90  be 0x00070e68
ram:00070d92  mov r29,r6
ram:00070d94  mov 0x5,r7
ram:00070d96  jarl 0x00071190,lp
ram:00070d9a  ld.w 0x54[r29],r15
ram:00070d9e  addi 0xdac,r15,r15
ram:00070da2  st.w r15,0x28[r29]
ram:00070da6  ld.w 0x64[r29],r10
ram:00070daa  addi 0x68,r10,r10
ram:00070dae  ld.h 0x0[r10],r13
ram:00070db2  mov r13,r14
ram:00070db4  add r29,r14
ram:00070db6  mov r14,r6
ram:00070db8  ld.w 0x4[r10],r12
ram:00070dbc  mov 0x70dc4,lp
ram:00070dc2  jmp [r12]
ram:00070dc4  br 0x00070e68
ram:00070dc6  LAB_ram_00070dc6: mov r28,r11
ram:00070dc8  cmp r0,r11
ram:00070dca  be 0x00070e00
ram:00070dcc  ld.w 0x54[r29],r10
ram:00070dd0  ld.w 0x28[r29],r17
ram:00070dd4  cmp r10,r17
ram:00070dd6  bh 0x00070de0
ram:00070dd8  mov r29,r6
ram:00070dda  mov 0x2,r7
ram:00070ddc  jarl 0x00071190,lp
ram:00070de0  LAB_ram_00070de0: ld.w 0x64[r29],r10
ram:00070de4  addi 0x78,r10,r10
ram:00070de8  ld.h 0x0[r10],r15
ram:00070dec  mov r15,r16
ram:00070dee  add r29,r16
ram:00070df0  mov r16,r6
ram:00070df2  ld.w 0x4[r10],r14
ram:00070df6  mov 0x70dfe,lp
ram:00070dfc  jmp [r14]
ram:00070dfe  br 0x00070e68
ram:00070e00  LAB_ram_00070e00: mov r29,r6
ram:00070e02  mov 0x4,r7
ram:00070e04  jarl 0x00071190,lp
ram:00070e08  br 0x00070e68
ram:00070e0a  LAB_ram_00070e0a: ld.w 0x64[r29],r10
ram:00070e0e  addi 0x88,r10,r10
ram:00070e12  ld.h 0x0[r10],r12
ram:00070e16  mov r12,r13
ram:00070e18  add r29,r13
ram:00070e1a  mov r13,r6
ram:00070e1c  ld.w 0x4[r10],r11
ram:00070e20  mov 0x70e28,lp
ram:00070e26  jmp [r11]
ram:00070e28  cmp r0,r10
ram:00070e2a  be 0x00070e34
ram:00070e2c  mov r29,r6
ram:00070e2e  mov 0x2,r7
ram:00070e30  jarl 0x00071190,lp
ram:00070e34  LAB_ram_00070e34: mov r28,r10
ram:00070e36  cmp r0,r10
ram:00070e38  be 0x00070e68
ram:00070e3a  ld.w 0x64[r29],r10
ram:00070e3e  addi 0x78,r10,r10
ram:00070e42  ld.h 0x0[r10],r16
ram:00070e46  mov r16,r17
ram:00070e48  add r29,r17
ram:00070e4a  mov r17,r6
ram:00070e4c  ld.w 0x4[r10],r15
ram:00070e50  mov 0x70e58,lp
ram:00070e56  jmp [r15]
ram:00070e58  br 0x00070e68
ram:00070e5a  LAB_ram_00070e5a: mov r29,r6
ram:00070e5c  mov 0x0,r7
ram:00070e5e  mov 0xd42e0,r8
ram:00070e64  jarl 0x000711e2,lp
ram:00070e68  LAB_ram_00070e68: movea 0x3e8,r0,r12
ram:00070e6c  mov r12,r13
ram:00070e6e  ld.hu 0x2[r29],r11
ram:00070e72  mul r11,r13,r0
ram:00070e76  mov r13,r14
ram:00070e78  addi 0x3e7,r14,r10
ram:00070e7c  movea 0x3e8,r0,r16
ram:00070e80  mov r10,r15
ram:00070e82  divh r16,r15
ram:00070e84  mov r15,r17
ram:00070e86  ld.w 0x34[r29],r14
ram:00070e8a  add r17,r14
ram:00070e8c  st.w r14,0x34[r29]
ram:00070e90  br 0x00070ec4
ram:00070e92  LAB_ram_00070e92: ld.w 0x30[r29],r13
ram:00070e96  cmp r0,r13
ram:00070e98  be 0x00070ea8
ram:00070e9a  mov r29,r6
ram:00070e9c  mov 0x0,r7
ram:00070e9e  mov 0xd42f8,r8
ram:00070ea4  jarl 0x000711e2,lp
ram:00070ea8  LAB_ram_00070ea8: mov r29,r6
ram:00070eaa  mov 0x0,r7
ram:00070eac  jarl 0x00071190,lp
ram:00070eb0  movea 0x45,r0,r12
ram:00070eb4  st.b r12,0xc[r29]
ram:00070eb8  movea 0xc,r29,r10
ram:00070ebc  addi 0x1,r10,r11
ram:00070ec0  st.b r0,0x0[r11]
ram:00070ec4  LAB_ram_00070ec4: mov r29,r6
ram:00070ec6  jarl 0x00070ac6,lp
ram:00070eca  ld.w 0x14[sp],lp
ram:00070ece  ld.w 0x4[sp],r29
ram:00070ed2  ld.w 0x8[sp],r28
ram:00070ed6  ld.w 0xc[sp],r27
ram:00070eda  ld.w 0x10[sp],r26
ram:00070ede  addi 0x18,sp,sp
ram:00070ee2  jmp [lp]
*/
