// CCounterFuel_Scale @ ram:0007a8aa  (116 bytes)

/* Count * 10000 / 128 * 10 / 256 = fuel in 10 uL (one count = 1/32768 l = 30.5 uL), remainders kept
    */

uint CCounterFuel_Scale(int param_1,uint param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (param_3 == '\0') {
    uVar2 = *(int *)(param_1 + 0x14) + (param_2 & 0xffff) * 10000 >> 7;
    *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_2 & 0xffff) * 10000 & 0x7f;
    uVar1 = *(int *)(param_1 + 0x18) + uVar2 * 10 >> 8;
    *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + uVar2 * 10 & 0xff;
  }
  else {
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007a8aa  zxh r7
ram:0007a8ac  zxb r8
ram:0007a8ae  mov r8,r17
ram:0007a8b0  cmp r0,r17
ram:0007a8b2  bne 0x0007a90e
ram:0007a8b4  movea 0x2710,r0,r14
ram:0007a8b8  mov r14,r15
ram:0007a8ba  mulu r7,r15,r0
ram:0007a8be  mov r15,r16
ram:0007a8c0  ld.w 0x14[r6],r13
ram:0007a8c4  add r16,r13
ram:0007a8c6  mov r13,r14
ram:0007a8c8  shr 0x7,r14
ram:0007a8ca  movea 0x2710,r0,r10
ram:0007a8ce  mov r10,r11
ram:0007a8d0  mulu r7,r11,r0
ram:0007a8d4  mov r11,r12
ram:0007a8d6  ld.w 0x14[r6],r17
ram:0007a8da  add r12,r17
ram:0007a8dc  andi 0x7f,r17,r16
ram:0007a8e0  st.w r16,0x14[r6]
ram:0007a8e4  mov r14,r13
ram:0007a8e6  mulu 0xa,r13,r0
ram:0007a8ea  mov r13,r15
ram:0007a8ec  ld.w 0x18[r6],r12
ram:0007a8f0  add r15,r12
ram:0007a8f2  mov r12,r10
ram:0007a8f4  shr 0x8,r10
ram:0007a8f6  mov r14,r17
ram:0007a8f8  mulu 0xa,r17,r0
ram:0007a8fc  mov r17,r11
ram:0007a8fe  ld.w 0x18[r6],r16
ram:0007a902  add r11,r16
ram:0007a904  andi 0xff,r16,r15
ram:0007a908  st.w r15,0x18[r6]
ram:0007a90c  br 0x0007a918
ram:0007a90e  LAB_ram_0007a90e: mov 0x0,r10
ram:0007a910  st.w r0,0x14[r6]
ram:0007a914  st.w r0,0x18[r6]
ram:0007a918  LAB_ram_0007a918: mov r10,r11
ram:0007a91a  mov r11,r10
ram:0007a91c  jmp [lp]
*/
