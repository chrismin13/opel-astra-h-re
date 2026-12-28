// Tpl_Icon @ ram:0005dabc  (48 bytes)

/* copy of Tpl_TypewriterItem (5efea), same code */

undefined * Tpl_Icon(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 3)) {
    puVar2 = PTR_PTR_ram_00125d70 + (uint)(ushort)psVar1[1] * 8;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005dabc  ld.hu 0x8[r7],r17
ram:0005dac0  zxb r8
ram:0005dac2  cmp r8,r17
ram:0005dac4  bnh 0x0005dae8
ram:0005dac6  ld.w 0x4[r7],r13
ram:0005daca  shl 0x2,r8
ram:0005dacc  add r13,r8
ram:0005dace  ld.hu 0x0[r8],r12
ram:0005dad2  cmp 0x3,r12
ram:0005dad4  bne 0x0005dae8
ram:0005dad6  ld.hu 0x2[r8],r10
ram:0005dada  movhi 0x12,r0,r16
ram:0005dade  ld.w 0x5d70[r16],r16
ram:0005dae2  shl 0x3,r10
ram:0005dae4  add r16,r10
ram:0005dae6  br 0x0005daea
ram:0005dae8  LAB_ram_0005dae8: mov 0x0,r10
ram:0005daea  LAB_ram_0005daea: jmp [lp]
*/
