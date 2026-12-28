// Tpl_Icon @ ram:0005dbde  (48 bytes)

/* copy of Tpl_TypewriterItem (5efea), same code */

undefined * Tpl_Icon(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 3)) {
    puVar2 = PTR_PTR_ram_0011c778 + (uint)(ushort)psVar1[1] * 8;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005dbde  ld.hu 0x8[r7],r17
ram:0005dbe2  zxb r8
ram:0005dbe4  cmp r8,r17
ram:0005dbe6  bnh 0x0005dc0a
ram:0005dbe8  ld.w 0x4[r7],r13
ram:0005dbec  shl 0x2,r8
ram:0005dbee  add r13,r8
ram:0005dbf0  ld.hu 0x0[r8],r12
ram:0005dbf4  cmp 0x3,r12
ram:0005dbf6  bne 0x0005dc0a
ram:0005dbf8  ld.hu 0x2[r8],r10
ram:0005dbfc  movhi 0x12,r0,r16
ram:0005dc00  ld.w -0x3888[r16],r16
ram:0005dc04  shl 0x3,r10
ram:0005dc06  add r16,r10
ram:0005dc08  br 0x0005dc0c
ram:0005dc0a  LAB_ram_0005dc0a: mov 0x0,r10
ram:0005dc0c  LAB_ram_0005dc0c: jmp [lp]
*/
