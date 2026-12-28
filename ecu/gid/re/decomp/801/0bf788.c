// FUN_ram_000bf788 @ ram:000bf788  (128 bytes)

undefined8 FUN_ram_000bf788(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (param_1 & 0x7fffffff) >> 0x17;
  uVar2 = param_1 << 9;
  if ((uVar3 == 0) && (uVar2 != 0)) {
    uVar1 = FUN_ram_000c1080(uVar2);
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
ram:000bf788  addi -0x20,sp,sp
ram:000bf78c  st.w lp,0x1c[sp]
ram:000bf790  st.w r26,0x18[sp]
ram:000bf794  st.w r27,0x14[sp]
ram:000bf798  st.w r28,0x10[sp]
ram:000bf79c  st.w r29,0xc[sp]
ram:000bf7a0  st.w r6,0x0[sp]
ram:000bf7a4  mov r6,r26
ram:000bf7a6  shr 0x1f,r26
ram:000bf7a8  shl 0x1f,r26
ram:000bf7aa  mov r6,r27
ram:000bf7ac  shl 0x1,r27
ram:000bf7ae  mov r27,r29
ram:000bf7b0  shr 0x18,r29
ram:000bf7b2  mov r27,r28
ram:000bf7b4  shl 0x8,r28
ram:000bf7b6  cmp r0,r29
ram:000bf7b8  bne 0x000bf7ce
ram:000bf7ba  cmp r0,r28
ram:000bf7bc  be 0x000bf7ce
ram:000bf7be  mov r28,r6
ram:000bf7c0  jarl 0x000c1080,lp
ram:000bf7c4  shl r10,r28
ram:000bf7c8  sub r10,r29
ram:000bf7ca  shl 0x1,r28
ram:000bf7cc  br 0x000bf7d8
ram:000bf7ce  LAB_ram_000bf7ce: addi -0xff,r29,r0
ram:000bf7d2  bne 0x000bf7d8
ram:000bf7d4  movea 0x47f,r0,r29
ram:000bf7d8  LAB_ram_000bf7d8: cmp r0,r27
ram:000bf7da  be 0x000bf7e0
ram:000bf7dc  addi 0x380,r29,r29
ram:000bf7e0  LAB_ram_000bf7e0: mov r28,r10
ram:000bf7e2  shr 0xc,r28
ram:000bf7e4  shl 0x14,r29
ram:000bf7e6  or r26,r29
ram:000bf7e8  or r29,r28
ram:000bf7ea  mov r28,r11
ram:000bf7ec  ld.w 0x10[sp],r28
ram:000bf7f0  ld.w 0x1c[sp],lp
ram:000bf7f4  ld.w 0xc[sp],r29
ram:000bf7f8  ld.w 0x14[sp],r27
ram:000bf7fc  ld.w 0x18[sp],r26
ram:000bf800  shl 0x14,r10
ram:000bf802  addi 0x20,sp,sp
ram:000bf806  jmp [lp]
*/
