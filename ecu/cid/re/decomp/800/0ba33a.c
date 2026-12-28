// sbrk @ ram:000ba33a  (140 bytes)

/* C heap end, fixed 128 bytes at the end of RAM used by the C heap; inferred: from the two limits
   compared, error 0C outside */

int sbrk(int param_1)

{
  int unaff_gp;
  uint uVar1;
  
  lib_lock();
  if (*(int *)(unaff_gp + 0x4be5c) == 0) {
    *(int *)(unaff_gp + 0x4be5c) = unaff_gp + 0x6a9148;
  }
  uVar1 = *(int *)(unaff_gp + 0x4be5c) + param_1;
  if ((uVar1 < unaff_gp + 0x6a9148U) || (unaff_gp + 0x6a91c8U < uVar1)) {
    param_1 = -1;
    errno_set(0xc);
  }
  else {
    *(uint *)(unaff_gp + 0x4be5c) = uVar1;
    param_1 = uVar1 - param_1;
  }
  lib_unlock();
  return param_1;
}


/* ---- disassembly ----
ram:000ba33a  add -0x10,sp
ram:000ba33c  st.w lp,0xc[sp]
ram:000ba340  st.w r28,0x8[sp]
ram:000ba344  addi 0x8,sp,r28
ram:000ba348  st.w r29,0x0[sp]
ram:000ba34c  st.w r27,0x4[sp]
ram:000ba350  mov r6,r27
ram:000ba352  jarl 0x000ba124,lp
ram:000ba356  movhi 0x5,gp,r14
ram:000ba35a  ld.w -0x41a4[r14],r14
ram:000ba35e  cmp r0,r14
ram:000ba360  bne 0x000ba372
ram:000ba362  movhi 0x6b,gp,r14
ram:000ba366  movea -0x6eb8,r14,r14
ram:000ba36a  movhi 0x5,gp,r1
ram:000ba36e  st.w r14,-0x41a4[r1]
ram:000ba372  LAB_ram_000ba372: movhi 0x5,gp,r6
ram:000ba376  ld.w -0x41a4[r6],r6
ram:000ba37a  movhi 0x6b,gp,r12
ram:000ba37e  movea -0x6eb8,r12,r12
ram:000ba382  add r27,r6
ram:000ba384  cmp r6,r12
ram:000ba386  bh 0x000ba3a2
ram:000ba388  movhi 0x6b,gp,r11
ram:000ba38c  movea -0x6e38,r11,r11
ram:000ba390  cmp r11,r6
ram:000ba392  bh 0x000ba3a2
ram:000ba394  movhi 0x5,gp,r1
ram:000ba398  st.w r6,-0x41a4[r1]
ram:000ba39c  mov r6,r29
ram:000ba39e  sub r27,r29
ram:000ba3a0  br 0x000ba3aa
ram:000ba3a2  LAB_ram_000ba3a2: mov -0x1,r29
ram:000ba3a4  mov 0xc,r6
ram:000ba3a6  jarl 0x000ba556,lp
ram:000ba3aa  LAB_ram_000ba3aa: jarl 0x000ba122,lp
ram:000ba3ae  mov r29,r10
ram:000ba3b0  ld.w 0x4[sp],r27
ram:000ba3b4  ld.w 0x0[sp],r29
ram:000ba3b8  ld.w 0x8[sp],r28
ram:000ba3bc  ld.w 0xc[sp],lp
ram:000ba3c0  addi 0x10,sp,sp
ram:000ba3c4  jmp [lp]
*/
