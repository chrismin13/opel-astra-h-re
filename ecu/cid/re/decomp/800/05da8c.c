// Tpl_InfoIcon @ ram:0005da8c  (48 bytes)

/* copy of Tpl_TypewriterItem (5efea), same code */

undefined * Tpl_InfoIcon(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 0x10)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 0xc)), *psVar1 == 0xf)) {
    puVar2 = PTR_DAT_ram_001287ac_ram_00125db4 + (uint)(ushort)psVar1[1] * 8;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005da8c  ld.hu 0x10[r7],r17
ram:0005da90  zxb r8
ram:0005da92  cmp r8,r17
ram:0005da94  bnh 0x0005dab8
ram:0005da96  ld.w 0xc[r7],r13
ram:0005da9a  shl 0x2,r8
ram:0005da9c  add r13,r8
ram:0005da9e  ld.hu 0x0[r8],r12
ram:0005daa2  cmp 0xf,r12
ram:0005daa4  bne 0x0005dab8
ram:0005daa6  ld.hu 0x2[r8],r10
ram:0005daaa  movhi 0x12,r0,r16
ram:0005daae  ld.w 0x5db4[r16],r16
ram:0005dab2  shl 0x3,r10
ram:0005dab4  add r16,r10
ram:0005dab6  br 0x0005daba
ram:0005dab8  LAB_ram_0005dab8: mov 0x0,r10
ram:0005daba  LAB_ram_0005daba: jmp [lp]
*/
