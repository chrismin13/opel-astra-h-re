// CCGIStore_Object @ ram:000611a8  (34 bytes)

/* object numbers 80..80+n-1 */

undefined4 CCGIStore_Object(byte *param_1,uint param_2)

{
  undefined4 uVar1;
  
  param_2 = param_2 & 0xff;
  if ((param_2 < 0x80) || (*param_1 + 0x80 <= param_2)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + param_2 * 4 + -0x1fc);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000611a8  zxb r7
ram:000611aa  addi -0x80,r7,r0
ram:000611ae  bnc 0x000611c6
ram:000611b0  ld.bu 0x0[r6],r15
ram:000611b4  addi 0x80,r15,r14
ram:000611b8  cmp r14,r7
ram:000611ba  bge 0x000611c6
ram:000611bc  shl 0x2,r7
ram:000611be  add r6,r7
ram:000611c0  ld.w -0x1fc[r7],r10
ram:000611c4  br 0x000611c8
ram:000611c6  LAB_ram_000611c6: mov 0x0,r10
ram:000611c8  LAB_ram_000611c8: jmp [lp]
*/
