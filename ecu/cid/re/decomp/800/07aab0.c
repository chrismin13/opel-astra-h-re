// CCounterParkHeater_Scale @ ram:0007aab0  (70 bytes)

/* Count * 10000 / 32768 */

uint CCounterParkHeater_Scale(int param_1,uint param_2,char param_3)

{
  uint uVar1;
  
  if (param_3 == '\0') {
    uVar1 = *(int *)(param_1 + 0x14) + (param_2 & 0xffff) * 10000 >> 0xf;
    *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_2 & 0xffff) * 10000 & 0x7fff;
  }
  else {
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007aab0  zxh r7
ram:0007aab2  zxb r8
ram:0007aab4  mov r8,r17
ram:0007aab6  cmp r0,r17
ram:0007aab8  bne 0x0007aaea
ram:0007aaba  movea 0x2710,r0,r14
ram:0007aabe  mov r14,r15
ram:0007aac0  mulu r7,r15,r0
ram:0007aac4  mov r15,r16
ram:0007aac6  ld.w 0x14[r6],r13
ram:0007aaca  add r16,r13
ram:0007aacc  shr 0xf,r13
ram:0007aace  movea 0x2710,r0,r10
ram:0007aad2  mov r10,r11
ram:0007aad4  mulu r7,r11,r0
ram:0007aad8  mov r11,r12
ram:0007aada  ld.w 0x14[r6],r17
ram:0007aade  add r12,r17
ram:0007aae0  andi 0x7fff,r17,r16
ram:0007aae4  st.w r16,0x14[r6]
ram:0007aae8  br 0x0007aaf0
ram:0007aaea  LAB_ram_0007aaea: mov 0x0,r13
ram:0007aaec  st.w r0,0x14[r6]
ram:0007aaf0  LAB_ram_0007aaf0: mov r13,r11
ram:0007aaf2  mov r11,r10
ram:0007aaf4  jmp [lp]
*/
