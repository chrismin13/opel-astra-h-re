// FUN_ram_000a2c68 @ ram:000a2c68  (392 bytes)

void FUN_ram_000a2c68(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  char cStack_11;
  undefined1 auStack_10 [4];
  
  if (*(byte *)(param_1 + 1) < 7) {
    iVar2 = (uint)*(byte *)(param_1 + 1) * 0x2c;
    puVar3 = &DAT_ram_0104209c + iVar2;
    if (*(int *)(&DAT_ram_010420a0 + iVar2) == 6) {
      iVar1 = FUN_ram_0006e766((&DAT_ram_010420a4)[iVar2],&cStack_11,auStack_10);
      if (iVar1 == 0) {
        FUN_ram_0002ea64(DAT_ram_01041e08,1);
        log_printf("ProcessKeyGroupRequest: Could not determine if FU 0x%x is local",
                   *(undefined4 *)(&DAT_ram_010420a4 + iVar2));
      }
      else if (*(int *)(&DAT_ram_010420b0 + iVar2) == 0) {
        if (cStack_11 == '\0') {
          *(undefined4 *)(&DAT_ram_010420b0 + iVar2) = 1;
          (&DAT_ram_010420c4)[iVar2] = 3;
          *(undefined4 *)(&DAT_ram_010420b4 + iVar2) = *param_1;
          *(undefined4 *)(&DAT_ram_010420b8 + iVar2) = param_1[1];
          FUN_ram_000a4316(puVar3);
          FUN_ram_0003a7de(*(undefined4 *)(&DAT_ram_010420c0 + iVar2),0xfa,0xd);
        }
        else {
          FUN_ram_000a4534(*(undefined4 *)(&DAT_ram_010420a4 + iVar2),*param_1,*puVar3);
          *(undefined4 *)(&DAT_ram_010420a4 + iVar2) = *param_1;
          (&DAT_ram_010420ac)[iVar2] = *(undefined1 *)((int)param_1 + 5);
          FUN_ram_000a45a0(*param_1,*(undefined1 *)(param_1 + 1),1,*(undefined1 *)((int)param_1 + 5)
                          );
        }
      }
      else {
        FUN_ram_000a45a0(*param_1,*(undefined1 *)(param_1 + 1),0,0);
      }
    }
    else if (*(int *)(&DAT_ram_010420b0 + iVar2) == 0) {
      *(undefined4 *)(&DAT_ram_010420b0 + iVar2) = 1;
      (&DAT_ram_010420c4)[iVar2] = 3;
      *(undefined4 *)(&DAT_ram_010420b4 + iVar2) = *param_1;
      *(undefined4 *)(&DAT_ram_010420b8 + iVar2) = param_1[1];
      FUN_ram_000a4316(puVar3);
      FUN_ram_0003a7de(*(undefined4 *)(&DAT_ram_010420c0 + iVar2),0xfa,0xd);
    }
    else {
      FUN_ram_000a45a0(*param_1,*(undefined1 *)(param_1 + 1),0,0);
    }
  }
  else {
    FUN_ram_0002ea64(DAT_ram_01041e08,1);
    log_printf("ProcessKeyGroupRequest: Unknown key group: 0x%x",*(undefined1 *)(param_1 + 1));
  }
  return;
}


/* ---- disassembly ----
ram:000a2c68  addi -0x14,sp,sp
ram:000a2c6c  st.w lp,0x10[sp]
ram:000a2c70  st.w r28,0xc[sp]
ram:000a2c74  st.w r29,0x8[sp]
ram:000a2c78  mov r6,r28
ram:000a2c7a  ld.bu 0x4[r28],r17
ram:000a2c7e  cmp 0x7,r17
ram:000a2c80  bc 0x000a2c86
ram:000a2c82  jr 0x000a2dc0
ram:000a2c86  LAB_ram_000a2c86: ld.bu 0x4[r28],r15
ram:000a2c8a  mulhi 0x2c,r15,r16
ram:000a2c8e  mov 0x104209c,r14
ram:000a2c94  mov r16,r29
ram:000a2c96  add r14,r29
ram:000a2c98  ld.w 0x4[r29],r13
ram:000a2c9c  cmp 0x6,r13
ram:000a2c9e  bne 0x000a2d6c
ram:000a2ca0  ld.bu 0x8[r29],r12
ram:000a2ca4  mov r12,r11
ram:000a2ca6  mov r11,r6
ram:000a2ca8  movea 0x3,sp,r7
ram:000a2cac  movea 0x4,sp,r8
ram:000a2cb0  jarl 0x0006e766,lp
ram:000a2cb4  cmp r0,r10
ram:000a2cb6  be 0x000a2d4e
ram:000a2cb8  ld.w 0x14[r29],r10
ram:000a2cbc  cmp r0,r10
ram:000a2cbe  bne 0x000a2d3a
ram:000a2cc0  ld.bu 0x3[sp],r17
ram:000a2cc4  cmp r0,r17
ram:000a2cc6  be 0x000a2d02
ram:000a2cc8  ld.w 0x8[r29],r6
ram:000a2ccc  ld.w 0x0[r28],r7
ram:000a2cd0  ld.bu 0x0[r29],r16
ram:000a2cd4  mov r16,r8
ram:000a2cd6  jarl 0x000a4534,lp
ram:000a2cda  ld.w 0x0[r28],r15
ram:000a2cde  st.w r15,0x8[r29]
ram:000a2ce2  ld.bu 0x5[r28],r14
ram:000a2ce6  st.b r14,0x10[r29]
ram:000a2cea  ld.w 0x0[r28],r6
ram:000a2cee  ld.bu 0x4[r28],r13
ram:000a2cf2  mov r13,r7
ram:000a2cf4  ld.bu 0x5[r28],r12
ram:000a2cf8  mov r12,r9
ram:000a2cfa  mov 0x1,r8
ram:000a2cfc  jarl 0x000a45a0,lp
ram:000a2d00  br 0x000a2dde
ram:000a2d02  LAB_ram_000a2d02: mov 0x1,r11
ram:000a2d04  st.w r11,0x14[r29]
ram:000a2d08  mov 0x3,r10
ram:000a2d0a  st.b r10,0x28[r29]
ram:000a2d0e  mov r28,r17
ram:000a2d10  movea 0x18,r29,r16
ram:000a2d14  ld.w 0x0[r17],r15
ram:000a2d18  st.w r15,0x0[r16]
ram:000a2d1c  ld.w 0x4[r17],r14
ram:000a2d20  st.w r14,0x4[r16]
ram:000a2d24  mov r29,r6
ram:000a2d26  jarl 0x000a4316,lp
ram:000a2d2a  ld.w 0x24[r29],r6
ram:000a2d2e  movea 0xfa,r0,r7
ram:000a2d32  mov 0xd,r8
ram:000a2d34  jarl 0x0003a7de,lp
ram:000a2d38  br 0x000a2dde
ram:000a2d3a  LAB_ram_000a2d3a: ld.w 0x0[r28],r6
ram:000a2d3e  ld.bu 0x4[r28],r13
ram:000a2d42  mov r13,r7
ram:000a2d44  mov 0x0,r8
ram:000a2d46  mov 0x0,r9
ram:000a2d48  jarl 0x000a45a0,lp
ram:000a2d4c  br 0x000a2dde
ram:000a2d4e  LAB_ram_000a2d4e: movhi 0x104,r0,r6
ram:000a2d52  ld.w 0x1e08[r6],r6
ram:000a2d56  mov 0x1,r7
ram:000a2d58  jarl 0x0002ea64,lp
ram:000a2d5c  ld.w 0x8[r29],r7
ram:000a2d60  mov 0xdbec0,r6
ram:000a2d66  jarl 0x0002eac0,lp
ram:000a2d6a  br 0x000a2dde
ram:000a2d6c  LAB_ram_000a2d6c: ld.w 0x14[r29],r12
ram:000a2d70  cmp r0,r12
ram:000a2d72  bne 0x000a2dac
ram:000a2d74  mov 0x1,r11
ram:000a2d76  st.w r11,0x14[r29]
ram:000a2d7a  mov 0x3,r10
ram:000a2d7c  st.b r10,0x28[r29]
ram:000a2d80  mov r28,r17
ram:000a2d82  movea 0x18,r29,r16
ram:000a2d86  ld.w 0x0[r17],r15
ram:000a2d8a  st.w r15,0x0[r16]
ram:000a2d8e  ld.w 0x4[r17],r14
ram:000a2d92  st.w r14,0x4[r16]
ram:000a2d96  mov r29,r6
ram:000a2d98  jarl 0x000a4316,lp
ram:000a2d9c  ld.w 0x24[r29],r6
ram:000a2da0  movea 0xfa,r0,r7
ram:000a2da4  mov 0xd,r8
ram:000a2da6  jarl 0x0003a7de,lp
ram:000a2daa  br 0x000a2dde
ram:000a2dac  LAB_ram_000a2dac: ld.w 0x0[r28],r6
ram:000a2db0  ld.bu 0x4[r28],r13
ram:000a2db4  mov r13,r7
ram:000a2db6  mov 0x0,r8
ram:000a2db8  mov 0x0,r9
ram:000a2dba  jarl 0x000a45a0,lp
ram:000a2dbe  br 0x000a2dde
ram:000a2dc0  LAB_ram_000a2dc0: movhi 0x104,r0,r6
ram:000a2dc4  ld.w 0x1e08[r6],r6
ram:000a2dc8  mov 0x1,r7
ram:000a2dca  jarl 0x0002ea64,lp
ram:000a2dce  ld.bu 0x4[r28],r12
ram:000a2dd2  mov r12,r7
ram:000a2dd4  mov 0xdbf00,r6
ram:000a2dda  jarl 0x0002eac0,lp
ram:000a2dde  LAB_ram_000a2dde: ld.w 0x10[sp],lp
ram:000a2de2  ld.w 0x8[sp],r29
ram:000a2de6  ld.w 0xc[sp],r28
ram:000a2dea  addi 0x14,sp,sp
ram:000a2dee  jmp [lp]
*/
