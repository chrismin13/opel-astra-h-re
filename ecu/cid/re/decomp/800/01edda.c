// diag_ls_1A_read_did @ ram:0001edda  (374 bytes)

/* LS-CAN service 1A, table 0xCB1B0 */

uint diag_ls_1A_read_did(undefined1 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte bStack_11;
  
  if (*(short *)(DAT_ram_01083b1c + 8) == 2) {
    bVar1 = *(byte *)(*(int *)(DAT_ram_01083b1c + 4) + 1);
    iVar2 = diag_ls_find_id(&DAT_ram_000c56ec,0x10,0,0x17,bVar1);
    if (iVar2 == 0xffff) {
      uVar4 = 0x231;
    }
    else {
      iVar3 = iVar2 * 0x10;
      if ((*(int *)(&DAT_ram_000c56f0 + iVar3) == 1) ||
         ((*(int *)(&DAT_ram_000c56f0 + iVar3) == 2 && (DAT_ram_01083b40 == '\0')))) {
        uVar4 = 0x231;
      }
      else {
        bStack_11 = (&DAT_ram_000c56ee)[iVar3];
        if (DAT_ram_01083b58 < (ushort)(bStack_11 + 2)) {
          uVar4 = 0x231;
        }
        else {
          uVar4 = (*(code *)(&PTR_diag2_did_01_crashlog_ram_000c56f8)[iVar2 * 4])
                            (param_1,DAT_ram_01083b5c + 2,&bStack_11,0);
          if (uVar4 == 0) {
            *DAT_ram_01083b5c = **(byte **)(DAT_ram_01083b1c + 4) | 0x40;
            DAT_ram_01083b5c[1] = bVar1;
            DAT_ram_01083b60 = bStack_11 + 2;
            DAT_ram_01083b67 = 1;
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
ram:0001edda  addi -0x18,sp,sp
ram:0001edde  st.w lp,0x14[sp]
ram:0001ede2  st.w r27,0x10[sp]
ram:0001ede6  st.w r28,0xc[sp]
ram:0001edea  st.w r29,0x8[sp]
ram:0001edee  mov r6,r28
ram:0001edf0  zxb r28
ram:0001edf2  movhi 0x108,r0,r17
ram:0001edf6  ld.w 0x3b1c[r17],r17
ram:0001edfa  ld.hu 0x8[r17],r16
ram:0001edfe  cmp 0x2,r16
ram:0001ee00  be 0x0001ee0a
ram:0001ee02  movea 0x212,r0,r11
ram:0001ee06  jr 0x0001ef38
ram:0001ee0a  LAB_ram_0001ee0a: movhi 0x108,r0,r14
ram:0001ee0e  ld.w 0x3b1c[r14],r14
ram:0001ee12  ld.w 0x4[r14],r15
ram:0001ee16  add 0x1,r15
ram:0001ee18  ld.bu 0x0[r15],r27
ram:0001ee1c  mov 0xc56ec,r6
ram:0001ee22  mov r27,r13
ram:0001ee24  st.w r13,0x0[sp]
ram:0001ee28  movea 0x10,r0,r7
ram:0001ee2c  mov 0x0,r8
ram:0001ee2e  movea 0x17,r0,r9
ram:0001ee32  jarl 0x00020496,lp
ram:0001ee36  mov r10,r11
ram:0001ee38  mov r11,r12
ram:0001ee3a  xori 0xffff,r12,r0
ram:0001ee3e  bne 0x0001ee46
ram:0001ee40  movea 0x231,r0,r11
ram:0001ee44  br 0x0001ef38
ram:0001ee46  LAB_ram_0001ee46: mov r11,r10
ram:0001ee48  shl 0x4,r10
ram:0001ee4a  mov r10,r11
ram:0001ee4c  mov 0xc56ec,r17
ram:0001ee52  mov r11,r29
ram:0001ee54  add r17,r29
ram:0001ee56  ld.w 0x4[r29],r16
ram:0001ee5a  cmp 0x1,r16
ram:0001ee5c  be 0x0001ee72
ram:0001ee5e  ld.w 0x4[r29],r15
ram:0001ee62  cmp 0x2,r15
ram:0001ee64  bne 0x0001ee78
ram:0001ee66  movhi 0x108,r0,r14
ram:0001ee6a  ld.bu 0x3b40[r14],r14
ram:0001ee6e  cmp r0,r14
ram:0001ee70  bne 0x0001ee78
ram:0001ee72  LAB_ram_0001ee72: movea 0x231,r0,r11
ram:0001ee76  br 0x0001ef38
ram:0001ee78  LAB_ram_0001ee78: ld.bu 0x2[r29],r13
ram:0001ee7c  st.b r13,0x7[sp]
ram:0001ee80  movhi 0x108,r0,r12
ram:0001ee84  ld.hu 0x3b58[r12],r12
ram:0001ee88  ld.bu 0x7[sp],r11
ram:0001ee8c  addi 0x2,r11,r10
ram:0001ee90  cmp r10,r12
ram:0001ee92  bge 0x0001ee9a
ram:0001ee94  movea 0x231,r0,r11
ram:0001ee98  br 0x0001ef38
ram:0001ee9a  LAB_ram_0001ee9a: mov r28,r17
ram:0001ee9c  mov r17,r6
ram:0001ee9e  movhi 0x108,r0,r16
ram:0001eea2  ld.w 0x3b5c[r16],r16
ram:0001eea6  add 0x2,r16
ram:0001eea8  mov r16,r7
ram:0001eeaa  movea 0x7,sp,r8
ram:0001eeae  mov 0x0,r9
ram:0001eeb0  ld.w 0xc[r29],r15
ram:0001eeb4  mov 0x1eebc,lp
ram:0001eeba  jmp [r15]
ram:0001eebc  mov r10,r11
ram:0001eebe  mov r11,r14
ram:0001eec0  cmp r0,r14
ram:0001eec2  bne 0x0001ef1a
ram:0001eec4  movhi 0x108,r0,r13
ram:0001eec8  ld.w 0x3b5c[r13],r13
ram:0001eecc  movhi 0x108,r0,r12
ram:0001eed0  ld.w 0x3b1c[r12],r12
ram:0001eed4  ld.w 0x4[r12],r11
ram:0001eed8  ld.bu 0x0[r11],r10
ram:0001eedc  ori 0x40,r10,r17
ram:0001eee0  mov r17,r16
ram:0001eee2  zxb r16
ram:0001eee4  st.b r16,0x0[r13]
ram:0001eee8  movhi 0x108,r0,r15
ram:0001eeec  ld.w 0x3b5c[r15],r15
ram:0001eef0  add 0x1,r15
ram:0001eef2  st.b r27,0x0[r15]
ram:0001eef6  ld.bu 0x7[sp],r14
ram:0001eefa  addi 0x2,r14,r13
ram:0001eefe  mov r13,r12
ram:0001ef00  zxh r12
ram:0001ef02  movhi 0x108,r0,r1
ram:0001ef06  st.h r12,0x3b60[r1]
ram:0001ef0a  mov 0x1,r11
ram:0001ef0c  movhi 0x108,r0,r1
ram:0001ef10  st.b r11,0x3b67[r1]
ram:0001ef14  movea 0x300,r0,r11
ram:0001ef18  br 0x0001ef38
ram:0001ef1a  LAB_ram_0001ef1a: mov r11,r10
ram:0001ef1c  addi -0x78,r10,r0
ram:0001ef20  bne 0x0001ef28
ram:0001ef22  movea 0x400,r0,r11
ram:0001ef26  br 0x0001ef38
ram:0001ef28  LAB_ram_0001ef28: mov r11,r17
ram:0001ef2a  ori 0x200,r17,r16
ram:0001ef2e  mov r16,r15
ram:0001ef30  zxh r15
ram:0001ef32  mov r15,r14
ram:0001ef34  mov r14,r11
ram:0001ef36  zxh r11
ram:0001ef38  LAB_ram_0001ef38: mov r11,r10
ram:0001ef3a  ld.w 0x14[sp],lp
ram:0001ef3e  ld.w 0x8[sp],r29
ram:0001ef42  ld.w 0xc[sp],r28
ram:0001ef46  ld.w 0x10[sp],r27
ram:0001ef4a  addi 0x18,sp,sp
ram:0001ef4e  jmp [lp]
*/
