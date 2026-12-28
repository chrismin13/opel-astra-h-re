// Tpl_List @ ram:0005dab6  (50 bytes)

/* copy of Tpl_TypewriterItem (5efea), same code */

undefined * Tpl_List(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 5)) {
    puVar2 = PTR_PTR_ram_0011c7a0 + (uint)(ushort)psVar1[1] * 0x30;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005dab6  ld.hu 0x8[r7],r17
ram:0005daba  zxb r8
ram:0005dabc  cmp r8,r17
ram:0005dabe  bnh 0x0005dae4
ram:0005dac0  ld.w 0x4[r7],r13
ram:0005dac4  shl 0x2,r8
ram:0005dac6  add r13,r8
ram:0005dac8  ld.hu 0x0[r8],r12
ram:0005dacc  cmp 0x5,r12
ram:0005dace  bne 0x0005dae4
ram:0005dad0  ld.hu 0x2[r8],r10
ram:0005dad4  movhi 0x12,r0,r16
ram:0005dad8  ld.w -0x3860[r16],r16
ram:0005dadc  mul 0x30,r10,r0
ram:0005dae0  add r16,r10
ram:0005dae2  br 0x0005dae6
ram:0005dae4  LAB_ram_0005dae4: mov 0x0,r10
ram:0005dae6  LAB_ram_0005dae6: jmp [lp]
*/
