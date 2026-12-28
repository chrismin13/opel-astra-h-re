// FUN_ram_0001ed32 @ ram:0001ed32  (374 bytes)

uint FUN_ram_0001ed32(undefined1 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte bStack_11;
  
  if (*(short *)(DAT_ram_01003334 + 8) == 2) {
    bVar1 = *(byte *)(*(int *)(DAT_ram_01003334 + 4) + 1);
    iVar2 = FUN_ram_000203ee(&diag_dids_2,0x10,0,0x18,bVar1);
    if (iVar2 == 0xffff) {
      uVar4 = 0x231;
    }
    else {
      iVar3 = iVar2 * 0x10;
      if ((*(int *)(&DAT_ram_000cc010 + iVar3) == 1) ||
         ((*(int *)(&DAT_ram_000cc010 + iVar3) == 2 && (DAT_ram_01003358 == '\0')))) {
        uVar4 = 0x231;
      }
      else {
        bStack_11 = (&DAT_ram_000cc00e)[iVar3];
        if (DAT_ram_01003370 < (ushort)(bStack_11 + 2)) {
          uVar4 = 0x231;
        }
        else {
          uVar4 = (*(code *)(&PTR_FUN_ram_00041824_ram_000cc018)[iVar2 * 4])
                            (param_1,DAT_ram_01003374 + 2,&bStack_11,0);
          if (uVar4 == 0) {
            *DAT_ram_01003374 = **(byte **)(DAT_ram_01003334 + 4) | 0x40;
            DAT_ram_01003374[1] = bVar1;
            DAT_ram_01003378 = bStack_11 + 2;
            DAT_ram_0100337f = 1;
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
ram:0001ed32  addi -0x18,sp,sp
ram:0001ed36  st.w lp,0x14[sp]
ram:0001ed3a  st.w r27,0x10[sp]
ram:0001ed3e  st.w r28,0xc[sp]
ram:0001ed42  st.w r29,0x8[sp]
ram:0001ed46  mov r6,r28
ram:0001ed48  zxb r28
ram:0001ed4a  movhi 0x100,r0,r17
ram:0001ed4e  ld.w 0x3334[r17],r17
ram:0001ed52  ld.hu 0x8[r17],r16
ram:0001ed56  cmp 0x2,r16
ram:0001ed58  be 0x0001ed62
ram:0001ed5a  movea 0x212,r0,r11
ram:0001ed5e  jr 0x0001ee90
ram:0001ed62  LAB_ram_0001ed62: movhi 0x100,r0,r14
ram:0001ed66  ld.w 0x3334[r14],r14
ram:0001ed6a  ld.w 0x4[r14],r15
ram:0001ed6e  add 0x1,r15
ram:0001ed70  ld.bu 0x0[r15],r27
ram:0001ed74  mov 0xcc00c,r6
ram:0001ed7a  mov r27,r13
ram:0001ed7c  st.w r13,0x0[sp]
ram:0001ed80  movea 0x10,r0,r7
ram:0001ed84  mov 0x0,r8
ram:0001ed86  movea 0x18,r0,r9
ram:0001ed8a  jarl 0x000203ee,lp
ram:0001ed8e  mov r10,r11
ram:0001ed90  mov r11,r12
ram:0001ed92  xori 0xffff,r12,r0
ram:0001ed96  bne 0x0001ed9e
ram:0001ed98  movea 0x231,r0,r11
ram:0001ed9c  br 0x0001ee90
ram:0001ed9e  LAB_ram_0001ed9e: mov r11,r10
ram:0001eda0  shl 0x4,r10
ram:0001eda2  mov r10,r11
ram:0001eda4  mov 0xcc00c,r17
ram:0001edaa  mov r11,r29
ram:0001edac  add r17,r29
ram:0001edae  ld.w 0x4[r29],r16
ram:0001edb2  cmp 0x1,r16
ram:0001edb4  be 0x0001edca
ram:0001edb6  ld.w 0x4[r29],r15
ram:0001edba  cmp 0x2,r15
ram:0001edbc  bne 0x0001edd0
ram:0001edbe  movhi 0x100,r0,r14
ram:0001edc2  ld.bu 0x3358[r14],r14
ram:0001edc6  cmp r0,r14
ram:0001edc8  bne 0x0001edd0
ram:0001edca  LAB_ram_0001edca: movea 0x231,r0,r11
ram:0001edce  br 0x0001ee90
ram:0001edd0  LAB_ram_0001edd0: ld.bu 0x2[r29],r13
ram:0001edd4  st.b r13,0x7[sp]
ram:0001edd8  movhi 0x100,r0,r12
ram:0001eddc  ld.hu 0x3370[r12],r12
ram:0001ede0  ld.bu 0x7[sp],r11
ram:0001ede4  addi 0x2,r11,r10
ram:0001ede8  cmp r10,r12
ram:0001edea  bge 0x0001edf2
ram:0001edec  movea 0x231,r0,r11
ram:0001edf0  br 0x0001ee90
ram:0001edf2  LAB_ram_0001edf2: mov r28,r17
ram:0001edf4  mov r17,r6
ram:0001edf6  movhi 0x100,r0,r16
ram:0001edfa  ld.w 0x3374[r16],r16
ram:0001edfe  add 0x2,r16
ram:0001ee00  mov r16,r7
ram:0001ee02  movea 0x7,sp,r8
ram:0001ee06  mov 0x0,r9
ram:0001ee08  ld.w 0xc[r29],r15
ram:0001ee0c  mov 0x1ee14,lp
ram:0001ee12  jmp [r15]
ram:0001ee14  mov r10,r11
ram:0001ee16  mov r11,r14
ram:0001ee18  cmp r0,r14
ram:0001ee1a  bne 0x0001ee72
ram:0001ee1c  movhi 0x100,r0,r13
ram:0001ee20  ld.w 0x3374[r13],r13
ram:0001ee24  movhi 0x100,r0,r12
ram:0001ee28  ld.w 0x3334[r12],r12
ram:0001ee2c  ld.w 0x4[r12],r11
ram:0001ee30  ld.bu 0x0[r11],r10
ram:0001ee34  ori 0x40,r10,r17
ram:0001ee38  mov r17,r16
ram:0001ee3a  zxb r16
ram:0001ee3c  st.b r16,0x0[r13]
ram:0001ee40  movhi 0x100,r0,r15
ram:0001ee44  ld.w 0x3374[r15],r15
ram:0001ee48  add 0x1,r15
ram:0001ee4a  st.b r27,0x0[r15]
ram:0001ee4e  ld.bu 0x7[sp],r14
ram:0001ee52  addi 0x2,r14,r13
ram:0001ee56  mov r13,r12
ram:0001ee58  zxh r12
ram:0001ee5a  movhi 0x100,r0,r1
ram:0001ee5e  st.h r12,0x3378[r1]
ram:0001ee62  mov 0x1,r11
ram:0001ee64  movhi 0x100,r0,r1
ram:0001ee68  st.b r11,0x337f[r1]
ram:0001ee6c  movea 0x300,r0,r11
ram:0001ee70  br 0x0001ee90
ram:0001ee72  LAB_ram_0001ee72: mov r11,r10
ram:0001ee74  addi -0x78,r10,r0
ram:0001ee78  bne 0x0001ee80
ram:0001ee7a  movea 0x400,r0,r11
ram:0001ee7e  br 0x0001ee90
ram:0001ee80  LAB_ram_0001ee80: mov r11,r17
ram:0001ee82  ori 0x200,r17,r16
ram:0001ee86  mov r16,r15
ram:0001ee88  zxh r15
ram:0001ee8a  mov r15,r14
ram:0001ee8c  mov r14,r11
ram:0001ee8e  zxh r11
ram:0001ee90  LAB_ram_0001ee90: mov r11,r10
ram:0001ee92  ld.w 0x14[sp],lp
ram:0001ee96  ld.w 0x8[sp],r29
ram:0001ee9a  ld.w 0xc[sp],r28
ram:0001ee9e  ld.w 0x10[sp],r27
ram:0001eea2  addi 0x18,sp,sp
ram:0001eea6  jmp [lp]
*/
