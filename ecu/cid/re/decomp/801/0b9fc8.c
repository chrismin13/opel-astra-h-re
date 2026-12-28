// float_to_double @ ram:000b9fc8  (128 bytes)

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
ram:000b9fc8  addi -0x20,sp,sp
ram:000b9fcc  st.w lp,0x1c[sp]
ram:000b9fd0  st.w r26,0x18[sp]
ram:000b9fd4  st.w r27,0x14[sp]
ram:000b9fd8  st.w r28,0x10[sp]
ram:000b9fdc  st.w r29,0xc[sp]
ram:000b9fe0  st.w r6,0x0[sp]
ram:000b9fe4  mov r6,r26
ram:000b9fe6  shr 0x1f,r26
ram:000b9fe8  shl 0x1f,r26
ram:000b9fea  mov r6,r27
ram:000b9fec  shl 0x1,r27
ram:000b9fee  mov r27,r29
ram:000b9ff0  shr 0x18,r29
ram:000b9ff2  mov r27,r28
ram:000b9ff4  shl 0x8,r28
ram:000b9ff6  cmp r0,r29
ram:000b9ff8  bne 0x000ba00e
ram:000b9ffa  cmp r0,r28
ram:000b9ffc  be 0x000ba00e
ram:000b9ffe  mov r28,r6
ram:000ba000  jarl 0x000bb704,lp
ram:000ba004  shl r10,r28
ram:000ba008  sub r10,r29
ram:000ba00a  shl 0x1,r28
ram:000ba00c  br 0x000ba018
ram:000ba00e  LAB_ram_000ba00e: addi -0xff,r29,r0
ram:000ba012  bne 0x000ba018
ram:000ba014  movea 0x47f,r0,r29
ram:000ba018  LAB_ram_000ba018: cmp r0,r27
ram:000ba01a  be 0x000ba020
ram:000ba01c  addi 0x380,r29,r29
ram:000ba020  LAB_ram_000ba020: mov r28,r10
ram:000ba022  shr 0xc,r28
ram:000ba024  shl 0x14,r29
ram:000ba026  or r26,r29
ram:000ba028  or r29,r28
ram:000ba02a  mov r28,r11
ram:000ba02c  ld.w 0x10[sp],r28
ram:000ba030  ld.w 0x1c[sp],lp
ram:000ba034  ld.w 0xc[sp],r29
ram:000ba038  ld.w 0x14[sp],r27
ram:000ba03c  ld.w 0x18[sp],r26
ram:000ba040  shl 0x14,r10
ram:000ba042  addi 0x20,sp,sp
ram:000ba046  jmp [lp]
*/
