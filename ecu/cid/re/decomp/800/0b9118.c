// float_to_double @ ram:000b9118  (128 bytes)

/* Soft float */

undefined8 float_to_double(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (param_1 & 0x7fffffff) >> 0x17;
  uVar2 = param_1 << 9;
  if ((uVar3 == 0) && (uVar2 != 0)) {
    uVar1 = count_leading_zeros(uVar2);
    uVar3 = -uVar1;
    uVar2 = (uVar2 << (uVar1 & 0x1f)) << 1;
  }
  else if (uVar3 == 0xff) {
    uVar3 = 0x47f;
  }
  if ((param_1 & 0x7fffffff) != 0) {
    uVar3 = uVar3 + 0x380;
  }
  return CONCAT44(uVar2 << 0x14,uVar2 >> 0xc | uVar3 << 0x14 | param_1 & 0x80000000);
}


/* ---- disassembly ----
ram:000b9118  addi -0x20,sp,sp
ram:000b911c  st.w lp,0x1c[sp]
ram:000b9120  st.w r26,0x18[sp]
ram:000b9124  st.w r27,0x14[sp]
ram:000b9128  st.w r28,0x10[sp]
ram:000b912c  st.w r29,0xc[sp]
ram:000b9130  st.w r6,0x0[sp]
ram:000b9134  mov r6,r26
ram:000b9136  shr 0x1f,r26
ram:000b9138  shl 0x1f,r26
ram:000b913a  mov r6,r27
ram:000b913c  shl 0x1,r27
ram:000b913e  mov r27,r29
ram:000b9140  shr 0x18,r29
ram:000b9142  mov r27,r28
ram:000b9144  shl 0x8,r28
ram:000b9146  cmp r0,r29
ram:000b9148  bne 0x000b915e
ram:000b914a  cmp r0,r28
ram:000b914c  be 0x000b915e
ram:000b914e  mov r28,r6
ram:000b9150  jarl 0x000ba854,lp
ram:000b9154  shl r10,r28
ram:000b9158  sub r10,r29
ram:000b915a  shl 0x1,r28
ram:000b915c  br 0x000b9168
ram:000b915e  LAB_ram_000b915e: addi -0xff,r29,r0
ram:000b9162  bne 0x000b9168
ram:000b9164  movea 0x47f,r0,r29
ram:000b9168  LAB_ram_000b9168: cmp r0,r27
ram:000b916a  be 0x000b9170
ram:000b916c  addi 0x380,r29,r29
ram:000b9170  LAB_ram_000b9170: mov r28,r10
ram:000b9172  shr 0xc,r28
ram:000b9174  shl 0x14,r29
ram:000b9176  or r26,r29
ram:000b9178  or r29,r28
ram:000b917a  mov r28,r11
ram:000b917c  ld.w 0x10[sp],r28
ram:000b9180  ld.w 0x1c[sp],lp
ram:000b9184  ld.w 0xc[sp],r29
ram:000b9188  ld.w 0x14[sp],r27
ram:000b918c  ld.w 0x18[sp],r26
ram:000b9190  shl 0x14,r10
ram:000b9192  addi 0x20,sp,sp
ram:000b9196  jmp [lp]
*/
