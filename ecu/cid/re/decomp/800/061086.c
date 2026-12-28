// CCGIStore_Object @ ram:00061086  (34 bytes)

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
ram:00061086  zxb r7
ram:00061088  addi -0x80,r7,r0
ram:0006108c  bnc 0x000610a4
ram:0006108e  ld.bu 0x0[r6],r15
ram:00061092  addi 0x80,r15,r14
ram:00061096  cmp r14,r7
ram:00061098  bge 0x000610a4
ram:0006109a  shl 0x2,r7
ram:0006109c  add r6,r7
ram:0006109e  ld.w -0x1fc[r7],r10
ram:000610a2  br 0x000610a6
ram:000610a4  LAB_ram_000610a4: mov 0x0,r10
ram:000610a6  LAB_ram_000610a6: jmp [lp]
*/
