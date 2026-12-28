// FUN_ram_0006b9ee @ ram:0006b9ee  (202 bytes)

void FUN_ram_0006b9ee(void)

{
  short sVar1;
  uint uVar2;
  
  sVar1 = 0;
  for (uVar2 = 0x20; uVar2 < 0x3ff; uVar2 = uVar2 + 1 & 0xffff) {
    if ((uVar2 & 0x1f) == 0x1e) {
      if (*(short *)(&DAT_ram_03ffa174 + uVar2) == sVar1) {
        FUN_ram_0006b40e(uVar2 >> 5,2);
      }
      else {
        FUN_ram_0006b40e(uVar2 >> 5,3);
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
ram:0006b9ee  add -0xc,sp
ram:0006b9f0  st.w lp,0x8[sp]
ram:0006b9f4  st.w r28,0x4[sp]
ram:0006b9f8  st.w r29,0x0[sp]
ram:0006b9fc  mov 0x0,r9
ram:0006b9fe  movea 0x20,r0,r10
ram:0006ba02  movea 0x3ff,r0,r28
ram:0006ba06  mov r10,r29
ram:0006ba08  br 0x0006baa0
ram:0006ba0a  LAB_ram_0006ba0a: andi 0x1f,r29,r17
ram:0006ba0e  mov r17,r16
ram:0006ba10  addi -0x1e,r16,r0
ram:0006ba14  bne 0x0006ba5a
ram:0006ba16  mov 0x3ffa174,r14
ram:0006ba1c  mov r29,r15
ram:0006ba1e  add r14,r15
ram:0006ba20  ld.hu 0x0[r15],r10
ram:0006ba24  mov r10,r13
ram:0006ba26  mov r9,r12
ram:0006ba28  cmp r12,r13
ram:0006ba2a  be 0x0006ba42
ram:0006ba2c  mov r29,r11
ram:0006ba2e  shr 0x5,r11
ram:0006ba30  mov r11,r10
ram:0006ba32  mov r10,r17
ram:0006ba34  zxh r17
ram:0006ba36  mov r17,r16
ram:0006ba38  mov r16,r6
ram:0006ba3a  mov 0x3,r7
ram:0006ba3c  jarl 0x0006b40e,lp
ram:0006ba40  br 0x0006ba56
ram:0006ba42  LAB_ram_0006ba42: mov r29,r15
ram:0006ba44  shr 0x5,r15
ram:0006ba46  mov r15,r14
ram:0006ba48  mov r14,r13
ram:0006ba4a  zxh r13
ram:0006ba4c  mov r13,r12
ram:0006ba4e  mov r12,r6
ram:0006ba50  mov 0x2,r7
ram:0006ba52  jarl 0x0006b40e,lp
ram:0006ba56  LAB_ram_0006ba56: mov 0x0,r9
ram:0006ba58  br 0x0006ba9c
ram:0006ba5a  LAB_ram_0006ba5a: andi 0x1f,r29,r11
ram:0006ba5e  mov r11,r10
ram:0006ba60  addi -0x1f,r10,r0
ram:0006ba64  be 0x0006ba9c
ram:0006ba66  andi 0x1,r29,r17
ram:0006ba6a  mov r17,r16
ram:0006ba6c  cmp r0,r16
ram:0006ba6e  be 0x0006ba86
ram:0006ba70  mov 0x3ffa174,r14
ram:0006ba76  mov r29,r15
ram:0006ba78  add r14,r15
ram:0006ba7a  ld.bu 0x0[r15],r13
ram:0006ba7e  mov r13,r12
ram:0006ba80  add r12,r9
ram:0006ba82  zxh r9
ram:0006ba84  br 0x0006ba9c
ram:0006ba86  LAB_ram_0006ba86: mov 0x3ffa174,r10
ram:0006ba8c  mov r29,r11
ram:0006ba8e  add r10,r11
ram:0006ba90  ld.bu 0x0[r11],r17
ram:0006ba94  mov r17,r16
ram:0006ba96  shl 0x8,r16
ram:0006ba98  add r16,r9
ram:0006ba9a  zxh r9
ram:0006ba9c  LAB_ram_0006ba9c: add 0x1,r29
ram:0006ba9e  zxh r29
ram:0006baa0  LAB_ram_0006baa0: mov r29,r15
ram:0006baa2  mov r28,r14
ram:0006baa4  cmp r14,r15
ram:0006baa6  bc 0x0006ba0a
ram:0006baa8  ld.w 0x8[sp],lp
ram:0006baac  ld.w 0x0[sp],r29
ram:0006bab0  ld.w 0x4[sp],r28
ram:0006bab4  add 0xc,sp
ram:0006bab6  jmp [lp]
*/
