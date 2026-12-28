// FUN_ram_000be8c8 @ ram:000be8c8  (128 bytes)

undefined8 FUN_ram_000be8c8(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (param_1 & 0x7fffffff) >> 0x17;
  uVar2 = param_1 << 9;
  if ((uVar3 == 0) && (uVar2 != 0)) {
    uVar1 = FUN_ram_000c01c0(uVar2);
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
ram:000be8c8  addi -0x20,sp,sp
ram:000be8cc  st.w lp,0x1c[sp]
ram:000be8d0  st.w r26,0x18[sp]
ram:000be8d4  st.w r27,0x14[sp]
ram:000be8d8  st.w r28,0x10[sp]
ram:000be8dc  st.w r29,0xc[sp]
ram:000be8e0  st.w r6,0x0[sp]
ram:000be8e4  mov r6,r26
ram:000be8e6  shr 0x1f,r26
ram:000be8e8  shl 0x1f,r26
ram:000be8ea  mov r6,r27
ram:000be8ec  shl 0x1,r27
ram:000be8ee  mov r27,r29
ram:000be8f0  shr 0x18,r29
ram:000be8f2  mov r27,r28
ram:000be8f4  shl 0x8,r28
ram:000be8f6  cmp r0,r29
ram:000be8f8  bne 0x000be90e
ram:000be8fa  cmp r0,r28
ram:000be8fc  be 0x000be90e
ram:000be8fe  mov r28,r6
ram:000be900  jarl 0x000c01c0,lp
ram:000be904  shl r10,r28
ram:000be908  sub r10,r29
ram:000be90a  shl 0x1,r28
ram:000be90c  br 0x000be918
ram:000be90e  LAB_ram_000be90e: addi -0xff,r29,r0
ram:000be912  bne 0x000be918
ram:000be914  movea 0x47f,r0,r29
ram:000be918  LAB_ram_000be918: cmp r0,r27
ram:000be91a  be 0x000be920
ram:000be91c  addi 0x380,r29,r29
ram:000be920  LAB_ram_000be920: mov r28,r10
ram:000be922  shr 0xc,r28
ram:000be924  shl 0x14,r29
ram:000be926  or r26,r29
ram:000be928  or r29,r28
ram:000be92a  mov r28,r11
ram:000be92c  ld.w 0x10[sp],r28
ram:000be930  ld.w 0x1c[sp],lp
ram:000be934  ld.w 0xc[sp],r29
ram:000be938  ld.w 0x14[sp],r27
ram:000be93c  ld.w 0x18[sp],r26
ram:000be940  shl 0x14,r10
ram:000be942  addi 0x20,sp,sp
ram:000be946  jmp [lp]
*/
