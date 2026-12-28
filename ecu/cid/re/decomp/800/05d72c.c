// Tpl_TypewriterItem @ ram:0005d72c  (52 bytes)

undefined * Tpl_TypewriterItem(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 0x10)) {
    puVar2 = PTR_DAT_ram_001287dc_ram_00125db8 + (uint)(ushort)psVar1[1] * 0xc;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005d72c  ld.hu 0x8[r7],r17
ram:0005d730  zxb r8
ram:0005d732  cmp r8,r17
ram:0005d734  bnh 0x0005d75c
ram:0005d736  ld.w 0x4[r7],r13
ram:0005d73a  shl 0x2,r8
ram:0005d73c  add r13,r8
ram:0005d73e  ld.hu 0x0[r8],r12
ram:0005d742  addi -0x10,r12,r0
ram:0005d746  bne 0x0005d75c
ram:0005d748  ld.hu 0x2[r8],r10
ram:0005d74c  movhi 0x12,r0,r16
ram:0005d750  ld.w 0x5db8[r16],r16
ram:0005d754  mul 0xc,r10,r0
ram:0005d758  add r16,r10
ram:0005d75a  br 0x0005d75e
ram:0005d75c  LAB_ram_0005d75c: mov 0x0,r10
ram:0005d75e  LAB_ram_0005d75e: jmp [lp]
*/
