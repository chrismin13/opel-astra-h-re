// eeprom_check_pages @ ram:0006a306  (202 bytes)

/* Checksum of all pages of the RAM copy */

void eeprom_check_pages(void)

{
  short sVar1;
  uint uVar2;
  
  sVar1 = 0;
  for (uVar2 = 0x20; uVar2 < 0x3ff; uVar2 = uVar2 + 1 & 0xffff) {
    if ((uVar2 & 0x1f) == 0x1e) {
      if (*(short *)(&eeprom_copy + uVar2) == sVar1) {
        eeprom_page_set_flag(uVar2 >> 5,2);
      }
      else {
        eeprom_page_set_flag(uVar2 >> 5,3);
      }
      sVar1 = 0;
    }
    else if ((uVar2 & 0x1f) != 0x1f) {
      if ((uVar2 & 1) == 0) {
        sVar1 = sVar1 + (ushort)(byte)(&eeprom_copy)[uVar2] * 0x100;
      }
      else {
        sVar1 = sVar1 + (ushort)(byte)(&eeprom_copy)[uVar2];
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0006a306  add -0xc,sp
ram:0006a308  st.w lp,0x8[sp]
ram:0006a30c  st.w r28,0x4[sp]
ram:0006a310  st.w r29,0x0[sp]
ram:0006a314  mov 0x0,r9
ram:0006a316  movea 0x20,r0,r10
ram:0006a31a  movea 0x3ff,r0,r28
ram:0006a31e  mov r10,r29
ram:0006a320  br 0x0006a3b8
ram:0006a322  LAB_ram_0006a322: andi 0x1f,r29,r17
ram:0006a326  mov r17,r16
ram:0006a328  addi -0x1e,r16,r0
ram:0006a32c  bne 0x0006a372
ram:0006a32e  mov 0x3ffa174,r14
ram:0006a334  mov r29,r15
ram:0006a336  add r14,r15
ram:0006a338  ld.hu 0x0[r15],r10
ram:0006a33c  mov r10,r13
ram:0006a33e  mov r9,r12
ram:0006a340  cmp r12,r13
ram:0006a342  be 0x0006a35a
ram:0006a344  mov r29,r11
ram:0006a346  shr 0x5,r11
ram:0006a348  mov r11,r10
ram:0006a34a  mov r10,r17
ram:0006a34c  zxh r17
ram:0006a34e  mov r17,r16
ram:0006a350  mov r16,r6
ram:0006a352  mov 0x3,r7
ram:0006a354  jarl 0x00069d26,lp
ram:0006a358  br 0x0006a36e
ram:0006a35a  LAB_ram_0006a35a: mov r29,r15
ram:0006a35c  shr 0x5,r15
ram:0006a35e  mov r15,r14
ram:0006a360  mov r14,r13
ram:0006a362  zxh r13
ram:0006a364  mov r13,r12
ram:0006a366  mov r12,r6
ram:0006a368  mov 0x2,r7
ram:0006a36a  jarl 0x00069d26,lp
ram:0006a36e  LAB_ram_0006a36e: mov 0x0,r9
ram:0006a370  br 0x0006a3b4
ram:0006a372  LAB_ram_0006a372: andi 0x1f,r29,r11
ram:0006a376  mov r11,r10
ram:0006a378  addi -0x1f,r10,r0
ram:0006a37c  be 0x0006a3b4
ram:0006a37e  andi 0x1,r29,r17
ram:0006a382  mov r17,r16
ram:0006a384  cmp r0,r16
ram:0006a386  be 0x0006a39e
ram:0006a388  mov 0x3ffa174,r14
ram:0006a38e  mov r29,r15
ram:0006a390  add r14,r15
ram:0006a392  ld.bu 0x0[r15],r13
ram:0006a396  mov r13,r12
ram:0006a398  add r12,r9
ram:0006a39a  zxh r9
ram:0006a39c  br 0x0006a3b4
ram:0006a39e  LAB_ram_0006a39e: mov 0x3ffa174,r10
ram:0006a3a4  mov r29,r11
ram:0006a3a6  add r10,r11
ram:0006a3a8  ld.bu 0x0[r11],r17
ram:0006a3ac  mov r17,r16
ram:0006a3ae  shl 0x8,r16
ram:0006a3b0  add r16,r9
ram:0006a3b2  zxh r9
ram:0006a3b4  LAB_ram_0006a3b4: add 0x1,r29
ram:0006a3b6  zxh r29
ram:0006a3b8  LAB_ram_0006a3b8: mov r29,r15
ram:0006a3ba  mov r28,r14
ram:0006a3bc  cmp r14,r15
ram:0006a3be  bc 0x0006a322
ram:0006a3c0  ld.w 0x8[sp],lp
ram:0006a3c4  ld.w 0x0[sp],r29
ram:0006a3c8  ld.w 0x4[sp],r28
ram:0006a3cc  add 0xc,sp
ram:0006a3ce  jmp [lp]
*/
