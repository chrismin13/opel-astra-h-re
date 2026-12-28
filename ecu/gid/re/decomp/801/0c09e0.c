// FUN_ram_000c09e0 @ ram:000c09e0  (84 bytes)

undefined4 FUN_ram_000c09e0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 - 1U < 0x20) {
    iVar2 = FUN_ram_000c0952();
    uVar1 = *(undefined4 *)(param_1 * 4 + iVar2);
    *(undefined4 *)(param_1 * 4 + iVar2) = param_2;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000c09e0  add -0x10,sp
ram:000c09e2  st.w lp,0xc[sp]
ram:000c09e6  st.w r28,0x8[sp]
ram:000c09ea  addi 0x8,sp,r28
ram:000c09ee  st.w r27,0x4[sp]
ram:000c09f2  st.w r29,0x0[sp]
ram:000c09f6  mov r6,r29
ram:000c09f8  mov r7,r27
ram:000c09fa  addi -0x1,r29,r12
ram:000c09fe  addi -0x20,r12,r0
ram:000c0a02  bnc 0x000c0a08
ram:000c0a04  mov -0x1,r7
ram:000c0a06  br 0x000c0a1c
ram:000c0a08  LAB_ram_000c0a08: jarl 0x000c0952,lp
ram:000c0a0c  shl 0x2,r29
ram:000c0a0e  mov r29,r8
ram:000c0a10  add r10,r8
ram:000c0a12  ld.w 0x0[r8],r7
ram:000c0a16  add r10,r29
ram:000c0a18  st.w r27,0x0[r29]
ram:000c0a1c  LAB_ram_000c0a1c: ld.w 0xc[sp],lp
ram:000c0a20  ld.w 0x8[sp],r28
ram:000c0a24  ld.w 0x0[sp],r29
ram:000c0a28  ld.w 0x4[sp],r27
ram:000c0a2c  mov r7,r10
ram:000c0a2e  addi 0x10,sp,sp
ram:000c0a32  jmp [lp]
*/
