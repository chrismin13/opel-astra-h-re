// FUN_ram_0006ba94 @ ram:0006ba94  (202 bytes)

void FUN_ram_0006ba94(void)

{
  short sVar1;
  uint uVar2;
  
  sVar1 = 0;
  for (uVar2 = 0x20; uVar2 < 0x3ff; uVar2 = uVar2 + 1 & 0xffff) {
    if ((uVar2 & 0x1f) == 0x1e) {
      if (*(short *)(&DAT_ram_03ffa174 + uVar2) == sVar1) {
        FUN_ram_0006b48e(uVar2 >> 5,2);
      }
      else {
        FUN_ram_0006b48e(uVar2 >> 5,3);
      }
      sVar1 = 0;
    }
    else if ((uVar2 & 0x1f) != 0x1f) {
      if ((uVar2 & 1) == 0) {
        sVar1 = sVar1 + (ushort)(byte)(&DAT_ram_03ffa174)[uVar2] * 0x100;
      }
      else {
        sVar1 = sVar1 + (ushort)(byte)(&DAT_ram_03ffa174)[uVar2];
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0006ba94  add -0xc,sp
ram:0006ba96  st.w lp,0x8[sp]
ram:0006ba9a  st.w r28,0x4[sp]
ram:0006ba9e  st.w r29,0x0[sp]
ram:0006baa2  mov 0x0,r9
ram:0006baa4  movea 0x20,r0,r10
ram:0006baa8  movea 0x3ff,r0,r28
ram:0006baac  mov r10,r29
ram:0006baae  br 0x0006bb46
ram:0006bab0  LAB_ram_0006bab0: andi 0x1f,r29,r17
ram:0006bab4  mov r17,r16
ram:0006bab6  addi -0x1e,r16,r0
ram:0006baba  bne 0x0006bb00
ram:0006babc  mov 0x3ffa174,r14
ram:0006bac2  mov r29,r15
ram:0006bac4  add r14,r15
ram:0006bac6  ld.hu 0x0[r15],r10
ram:0006baca  mov r10,r13
ram:0006bacc  mov r9,r12
ram:0006bace  cmp r12,r13
ram:0006bad0  be 0x0006bae8
ram:0006bad2  mov r29,r11
ram:0006bad4  shr 0x5,r11
ram:0006bad6  mov r11,r10
ram:0006bad8  mov r10,r17
ram:0006bada  zxh r17
ram:0006badc  mov r17,r16
ram:0006bade  mov r16,r6
ram:0006bae0  mov 0x3,r7
ram:0006bae2  jarl 0x0006b48e,lp
ram:0006bae6  br 0x0006bafc
ram:0006bae8  LAB_ram_0006bae8: mov r29,r15
ram:0006baea  shr 0x5,r15
ram:0006baec  mov r15,r14
ram:0006baee  mov r14,r13
ram:0006baf0  zxh r13
ram:0006baf2  mov r13,r12
ram:0006baf4  mov r12,r6
ram:0006baf6  mov 0x2,r7
ram:0006baf8  jarl 0x0006b48e,lp
ram:0006bafc  LAB_ram_0006bafc: mov 0x0,r9
ram:0006bafe  br 0x0006bb42
ram:0006bb00  LAB_ram_0006bb00: andi 0x1f,r29,r11
ram:0006bb04  mov r11,r10
ram:0006bb06  addi -0x1f,r10,r0
ram:0006bb0a  be 0x0006bb42
ram:0006bb0c  andi 0x1,r29,r17
ram:0006bb10  mov r17,r16
ram:0006bb12  cmp r0,r16
ram:0006bb14  be 0x0006bb2c
ram:0006bb16  mov 0x3ffa174,r14
ram:0006bb1c  mov r29,r15
ram:0006bb1e  add r14,r15
ram:0006bb20  ld.bu 0x0[r15],r13
ram:0006bb24  mov r13,r12
ram:0006bb26  add r12,r9
ram:0006bb28  zxh r9
ram:0006bb2a  br 0x0006bb42
ram:0006bb2c  LAB_ram_0006bb2c: mov 0x3ffa174,r10
ram:0006bb32  mov r29,r11
ram:0006bb34  add r10,r11
ram:0006bb36  ld.bu 0x0[r11],r17
ram:0006bb3a  mov r17,r16
ram:0006bb3c  shl 0x8,r16
ram:0006bb3e  add r16,r9
ram:0006bb40  zxh r9
ram:0006bb42  LAB_ram_0006bb42: add 0x1,r29
ram:0006bb44  zxh r29
ram:0006bb46  LAB_ram_0006bb46: mov r29,r15
ram:0006bb48  mov r28,r14
ram:0006bb4a  cmp r14,r15
ram:0006bb4c  bc 0x0006bab0
ram:0006bb4e  ld.w 0x8[sp],lp
ram:0006bb52  ld.w 0x0[sp],r29
ram:0006bb56  ld.w 0x4[sp],r28
ram:0006bb5a  add 0xc,sp
ram:0006bb5c  jmp [lp]
*/
