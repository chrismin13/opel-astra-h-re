// Tpl_Type7 @ ram:0005dc0e  (50 bytes)

/* copy of Tpl_TypewriterItem (5efea), same code */

undefined * Tpl_Type7(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 7)) {
    puVar2 = PTR_PTR_ram_0011c7a4 + (uint)(ushort)psVar1[1] * 0x14;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005dc0e  ld.hu 0x8[r7],r17
ram:0005dc12  zxb r8
ram:0005dc14  cmp r8,r17
ram:0005dc16  bnh 0x0005dc3c
ram:0005dc18  ld.w 0x4[r7],r13
ram:0005dc1c  shl 0x2,r8
ram:0005dc1e  add r13,r8
ram:0005dc20  ld.hu 0x0[r8],r12
ram:0005dc24  cmp 0x7,r12
ram:0005dc26  bne 0x0005dc3c
ram:0005dc28  ld.hu 0x2[r8],r10
ram:0005dc2c  movhi 0x12,r0,r16
ram:0005dc30  ld.w -0x385c[r16],r16
ram:0005dc34  mul 0x14,r10,r0
ram:0005dc38  add r16,r10
ram:0005dc3a  br 0x0005dc3e
ram:0005dc3c  LAB_ram_0005dc3c: mov 0x0,r10
ram:0005dc3e  LAB_ram_0005dc3e: jmp [lp]
*/
