// FUN_ram_000626ca @ ram:000626ca  (34 bytes)

undefined4 FUN_ram_000626ca(byte *param_1,uint param_2)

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
ram:000626ca  zxb r7
ram:000626cc  addi -0x80,r7,r0
ram:000626d0  bnc 0x000626e8
ram:000626d2  ld.bu 0x0[r6],r15
ram:000626d6  addi 0x80,r15,r14
ram:000626da  cmp r14,r7
ram:000626dc  bge 0x000626e8
ram:000626de  shl 0x2,r7
ram:000626e0  add r6,r7
ram:000626e2  ld.w -0x1fc[r7],r10
ram:000626e6  br 0x000626ea
ram:000626e8  LAB_ram_000626e8: mov 0x0,r10
ram:000626ea  LAB_ram_000626ea: jmp [lp]
*/
