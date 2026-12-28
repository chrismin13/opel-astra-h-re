// FUN_ram_00010d56 @ ram:00010d56  (308 bytes)

void FUN_ram_00010d56(int param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  
  if (((&DAT_ram_0104598e)[param_1] & 3) != 0) {
    sVar1 = *(short *)(&DAT_ram_000c1538 + (param_1 + 1) * 2);
    while( true ) {
      sVar1 = sVar1 + -1;
      iVar3 = (int)sVar1;
      if (iVar3 < *(short *)(&DAT_ram_000c1538 + param_1 * 2)) break;
      uVar2 = (uint)*(ushort *)(&DAT_ram_000c1694 + iVar3 * 2);
      if ((uVar2 != 0xffff) &&
         (((&DAT_ram_000c0d00)[uVar2] & (&DAT_ram_01044e88)[(byte)(&DAT_ram_000c0cd8)[uVar2]]) != 0)
         ) {
        FUN_ram_0000a558();
        (&DAT_ram_01044e88)[(byte)(&DAT_ram_000c0cd8)[uVar2]] =
             (&DAT_ram_01044e88)[(byte)(&DAT_ram_000c0cd8)[uVar2]] & ~(&DAT_ram_000c0d00)[uVar2];
        (&DAT_ram_01045976)[iVar3] = (&DAT_ram_000c1b18)[iVar3];
        FUN_ram_0000a526();
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:00010d56  add -0x10,sp
ram:00010d58  st.w lp,0xc[sp]
ram:00010d5c  st.w r27,0x8[sp]
ram:00010d60  st.w r28,0x4[sp]
ram:00010d64  st.w r29,0x0[sp]
ram:00010d68  mov r6,r27
ram:00010d6a  mov 0x104598e,r16
ram:00010d70  mov r27,r17
ram:00010d72  add r16,r17
ram:00010d74  ld.bu 0x0[r17],r14
ram:00010d78  andi 0x3,r14,r15
ram:00010d7c  cmp r0,r15
ram:00010d7e  be 0x00010e74
ram:00010d80  addi 0x1,r27,r13
ram:00010d84  mov r13,r11
ram:00010d86  shl 0x1,r11
ram:00010d88  mov r11,r12
ram:00010d8a  mov 0xc1538,r17
ram:00010d90  mov r12,r10
ram:00010d92  add r17,r10
ram:00010d94  ld.hu 0x0[r10],r16
ram:00010d98  addi -0x1,r16,r15
ram:00010d9c  mov r15,r14
ram:00010d9e  sxh r14
ram:00010da0  mov r14,r29
ram:00010da2  br 0x00010e58
ram:00010da4  LAB_ram_00010da4: mov r29,r12
ram:00010da6  shl 0x1,r12
ram:00010da8  mov r12,r13
ram:00010daa  mov 0xc1694,r10
ram:00010db0  mov r13,r11
ram:00010db2  add r10,r11
ram:00010db4  ld.hu 0x0[r11],r28
ram:00010db8  mov r28,r17
ram:00010dba  xori 0xffff,r17,r0
ram:00010dbe  be 0x00010e54
ram:00010dc0  mov 0xc0cd8,r15
ram:00010dc6  mov r28,r16
ram:00010dc8  add r15,r16
ram:00010dca  ld.bu 0x0[r16],r13
ram:00010dce  mov 0x1044e88,r12
ram:00010dd4  mov r13,r14
ram:00010dd6  add r12,r14
ram:00010dd8  ld.bu 0x0[r14],r11
ram:00010ddc  mov 0xc0d00,r17
ram:00010de2  mov r28,r10
ram:00010de4  add r17,r10
ram:00010de6  ld.bu 0x0[r10],r16
ram:00010dea  mov r16,r15
ram:00010dec  and r11,r15
ram:00010dee  cmp r0,r15
ram:00010df0  be 0x00010e54
ram:00010df2  jarl 0x0000a558,lp
ram:00010df6  mov 0xc0d00,r13
ram:00010dfc  mov r28,r14
ram:00010dfe  add r13,r14
ram:00010e00  ld.bu 0x0[r14],r12
ram:00010e04  not r12,r11
ram:00010e06  mov r11,r10
ram:00010e08  zxb r10
ram:00010e0a  mov r10,r17
ram:00010e0c  mov r17,r16
ram:00010e0e  mov 0xc0cd8,r14
ram:00010e14  mov r28,r15
ram:00010e16  add r14,r15
ram:00010e18  ld.bu 0x0[r15],r12
ram:00010e1c  mov 0x1044e88,r11
ram:00010e22  mov r12,r13
ram:00010e24  add r11,r13
ram:00010e26  ld.bu 0x0[r13],r10
ram:00010e2a  and r16,r10
ram:00010e2c  st.b r10,0x0[r13]
ram:00010e30  mov 0x1045976,r16
ram:00010e36  mov r29,r15
ram:00010e38  add r16,r15
ram:00010e3a  mov r15,r17
ram:00010e3c  mov 0xc1b18,r13
ram:00010e42  mov r29,r12
ram:00010e44  add r13,r12
ram:00010e46  mov r12,r14
ram:00010e48  ld.bu 0x0[r14],r11
ram:00010e4c  st.b r11,0x0[r17]
ram:00010e50  jarl 0x0000a526,lp
ram:00010e54  LAB_ram_00010e54: add -0x1,r29
ram:00010e56  sxh r29
ram:00010e58  LAB_ram_00010e58: mov r29,r10
ram:00010e5a  mov r27,r16
ram:00010e5c  shl 0x1,r16
ram:00010e5e  mov r16,r17
ram:00010e60  mov 0xc1538,r14
ram:00010e66  mov r17,r15
ram:00010e68  add r14,r15
ram:00010e6a  ld.h 0x0[r15],r13
ram:00010e6e  mov r13,r12
ram:00010e70  cmp r12,r10
ram:00010e72  bge 0x00010da4
ram:00010e74  LAB_ram_00010e74: ld.w 0xc[sp],lp
ram:00010e78  ld.w 0x0[sp],r29
ram:00010e7c  ld.w 0x4[sp],r28
ram:00010e80  ld.w 0x8[sp],r27
ram:00010e84  addi 0x10,sp,sp
ram:00010e88  jmp [lp]
*/
