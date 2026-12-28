// diag_1A_read_did @ ram:0001b734  (374 bytes)

/* SID 1A handler, uses the DID table */

uint diag_1A_read_did(undefined1 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte bStack_11;
  
  if (*(short *)(DAT_ram_0100314c + 8) == 2) {
    bVar1 = *(byte *)(*(int *)(DAT_ram_0100314c + 4) + 1);
    iVar2 = FUN_ram_0001e088(&diag_dids,0x10,0,0x2e,bVar1);
    if (iVar2 == 0xffff) {
      uVar4 = 0x231;
    }
    else {
      iVar3 = iVar2 * 0x10;
      if ((*(int *)(&DAT_ram_000cad3c + iVar3) == 1) ||
         ((*(int *)(&DAT_ram_000cad3c + iVar3) == 2 && (DAT_ram_01003171 == '\0')))) {
        uVar4 = 0x231;
      }
      else {
        bStack_11 = (&DAT_ram_000cad3a)[iVar3];
        if (DAT_ram_01003190 < (ushort)(bStack_11 + 2)) {
          uVar4 = 0x231;
        }
        else {
          uVar4 = (*(code *)(&PTR_FUN_ram_0003f334_ram_000cad44)[iVar2 * 4])
                            (param_1,DAT_ram_01003194 + 2,&bStack_11,0);
          if (uVar4 == 0) {
            *DAT_ram_01003194 = **(byte **)(DAT_ram_0100314c + 4) | 0x40;
            DAT_ram_01003194[1] = bVar1;
            DAT_ram_01003198 = bStack_11 + 2;
            DAT_ram_0100319f = 1;
            uVar4 = 0x300;
          }
          else if (uVar4 == 0x78) {
            uVar4 = 0x400;
          }
          else {
            uVar4 = uVar4 & 0xffff | 0x200;
          }
        }
      }
    }
  }
  else {
    uVar4 = 0x212;
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0001b734  addi -0x18,sp,sp
ram:0001b738  st.w lp,0x14[sp]
ram:0001b73c  st.w r27,0x10[sp]
ram:0001b740  st.w r28,0xc[sp]
ram:0001b744  st.w r29,0x8[sp]
ram:0001b748  mov r6,r28
ram:0001b74a  zxb r28
ram:0001b74c  movhi 0x100,r0,r17
ram:0001b750  ld.w 0x314c[r17],r17
ram:0001b754  ld.hu 0x8[r17],r16
ram:0001b758  cmp 0x2,r16
ram:0001b75a  be 0x0001b764
ram:0001b75c  movea 0x212,r0,r11
ram:0001b760  jr 0x0001b892
ram:0001b764  LAB_ram_0001b764: movhi 0x100,r0,r14
ram:0001b768  ld.w 0x314c[r14],r14
ram:0001b76c  ld.w 0x4[r14],r15
ram:0001b770  add 0x1,r15
ram:0001b772  ld.bu 0x0[r15],r27
ram:0001b776  mov 0xcad38,r6
ram:0001b77c  mov r27,r13
ram:0001b77e  st.w r13,0x0[sp]
ram:0001b782  movea 0x10,r0,r7
ram:0001b786  mov 0x0,r8
ram:0001b788  movea 0x2e,r0,r9
ram:0001b78c  jarl 0x0001e088,lp
ram:0001b790  mov r10,r11
ram:0001b792  mov r11,r12
ram:0001b794  xori 0xffff,r12,r0
ram:0001b798  bne 0x0001b7a0
ram:0001b79a  movea 0x231,r0,r11
ram:0001b79e  br 0x0001b892
ram:0001b7a0  LAB_ram_0001b7a0: mov r11,r10
ram:0001b7a2  shl 0x4,r10
ram:0001b7a4  mov r10,r11
ram:0001b7a6  mov 0xcad38,r17
ram:0001b7ac  mov r11,r29
ram:0001b7ae  add r17,r29
ram:0001b7b0  ld.w 0x4[r29],r16
ram:0001b7b4  cmp 0x1,r16
ram:0001b7b6  be 0x0001b7cc
ram:0001b7b8  ld.w 0x4[r29],r15
ram:0001b7bc  cmp 0x2,r15
ram:0001b7be  bne 0x0001b7d2
ram:0001b7c0  movhi 0x100,r0,r14
ram:0001b7c4  ld.bu 0x3171[r14],r14
ram:0001b7c8  cmp r0,r14
ram:0001b7ca  bne 0x0001b7d2
ram:0001b7cc  LAB_ram_0001b7cc: movea 0x231,r0,r11
ram:0001b7d0  br 0x0001b892
ram:0001b7d2  LAB_ram_0001b7d2: ld.bu 0x2[r29],r13
ram:0001b7d6  st.b r13,0x7[sp]
ram:0001b7da  movhi 0x100,r0,r12
ram:0001b7de  ld.hu 0x3190[r12],r12
ram:0001b7e2  ld.bu 0x7[sp],r11
ram:0001b7e6  addi 0x2,r11,r10
ram:0001b7ea  cmp r10,r12
ram:0001b7ec  bge 0x0001b7f4
ram:0001b7ee  movea 0x231,r0,r11
ram:0001b7f2  br 0x0001b892
ram:0001b7f4  LAB_ram_0001b7f4: mov r28,r17
ram:0001b7f6  mov r17,r6
ram:0001b7f8  movhi 0x100,r0,r16
ram:0001b7fc  ld.w 0x3194[r16],r16
ram:0001b800  add 0x2,r16
ram:0001b802  mov r16,r7
ram:0001b804  movea 0x7,sp,r8
ram:0001b808  mov 0x0,r9
ram:0001b80a  ld.w 0xc[r29],r15
ram:0001b80e  mov 0x1b816,lp
ram:0001b814  jmp [r15]
ram:0001b816  mov r10,r11
ram:0001b818  mov r11,r14
ram:0001b81a  cmp r0,r14
ram:0001b81c  bne 0x0001b874
ram:0001b81e  movhi 0x100,r0,r13
ram:0001b822  ld.w 0x3194[r13],r13
ram:0001b826  movhi 0x100,r0,r12
ram:0001b82a  ld.w 0x314c[r12],r12
ram:0001b82e  ld.w 0x4[r12],r11
ram:0001b832  ld.bu 0x0[r11],r10
ram:0001b836  ori 0x40,r10,r17
ram:0001b83a  mov r17,r16
ram:0001b83c  zxb r16
ram:0001b83e  st.b r16,0x0[r13]
ram:0001b842  movhi 0x100,r0,r15
ram:0001b846  ld.w 0x3194[r15],r15
ram:0001b84a  add 0x1,r15
ram:0001b84c  st.b r27,0x0[r15]
ram:0001b850  ld.bu 0x7[sp],r14
ram:0001b854  addi 0x2,r14,r13
ram:0001b858  mov r13,r12
ram:0001b85a  zxh r12
ram:0001b85c  movhi 0x100,r0,r1
ram:0001b860  st.h r12,0x3198[r1]
ram:0001b864  mov 0x1,r11
ram:0001b866  movhi 0x100,r0,r1
ram:0001b86a  st.b r11,0x319f[r1]
ram:0001b86e  movea 0x300,r0,r11
ram:0001b872  br 0x0001b892
ram:0001b874  LAB_ram_0001b874: mov r11,r10
ram:0001b876  addi -0x78,r10,r0
ram:0001b87a  bne 0x0001b882
ram:0001b87c  movea 0x400,r0,r11
ram:0001b880  br 0x0001b892
ram:0001b882  LAB_ram_0001b882: mov r11,r17
ram:0001b884  ori 0x200,r17,r16
ram:0001b888  mov r16,r15
ram:0001b88a  zxh r15
ram:0001b88c  mov r15,r14
ram:0001b88e  mov r14,r11
ram:0001b890  zxh r11
ram:0001b892  LAB_ram_0001b892: mov r11,r10
ram:0001b894  ld.w 0x14[sp],lp
ram:0001b898  ld.w 0x8[sp],r29
ram:0001b89c  ld.w 0xc[sp],r28
ram:0001b8a0  ld.w 0x10[sp],r27
ram:0001b8a4  addi 0x18,sp,sp
ram:0001b8a8  jmp [lp]
*/
