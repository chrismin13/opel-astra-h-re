// Tpl_IconPlace @ ram:0005db7e  (48 bytes)

/* Template of control type 0C */

undefined * Tpl_IconPlace(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 0xc)) {
    puVar2 = PTR_PTR_ram_0011c888 + (uint)(ushort)psVar1[1] * 8;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005db7e  ld.hu 0x8[r7],r17
ram:0005db82  zxb r8
ram:0005db84  cmp r8,r17
ram:0005db86  bnh 0x0005dbaa
ram:0005db88  ld.w 0x4[r7],r13
ram:0005db8c  shl 0x2,r8
ram:0005db8e  add r13,r8
ram:0005db90  ld.hu 0x0[r8],r12
ram:0005db94  cmp 0xc,r12
ram:0005db96  bne 0x0005dbaa
ram:0005db98  ld.hu 0x2[r8],r10
ram:0005db9c  movhi 0x12,r0,r16
ram:0005dba0  ld.w -0x3778[r16],r16
ram:0005dba4  shl 0x3,r10
ram:0005dba6  add r16,r10
ram:0005dba8  br 0x0005dbac
ram:0005dbaa  LAB_ram_0005dbaa: mov 0x0,r10
ram:0005dbac  LAB_ram_0005dbac: jmp [lp]
*/
