// Tpl_Text @ ram:0005dc72  (50 bytes)

/* copy of Tpl_TypewriterItem (5efea), same code */

undefined * Tpl_Text(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 2)) {
    puVar2 = PTR_DAT_ram_0011c8d8_ram_0011c774 + (uint)(ushort)psVar1[1] * 0xc;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005dc72  ld.hu 0x8[r7],r17
ram:0005dc76  zxb r8
ram:0005dc78  cmp r8,r17
ram:0005dc7a  bnh 0x0005dca0
ram:0005dc7c  ld.w 0x4[r7],r13
ram:0005dc80  shl 0x2,r8
ram:0005dc82  add r13,r8
ram:0005dc84  ld.hu 0x0[r8],r12
ram:0005dc88  cmp 0x2,r12
ram:0005dc8a  bne 0x0005dca0
ram:0005dc8c  ld.hu 0x2[r8],r10
ram:0005dc90  movhi 0x12,r0,r16
ram:0005dc94  ld.w -0x388c[r16],r16
ram:0005dc98  mul 0xc,r10,r0
ram:0005dc9c  add r16,r10
ram:0005dc9e  br 0x0005dca2
ram:0005dca0  LAB_ram_0005dca0: mov 0x0,r10
ram:0005dca2  LAB_ram_0005dca2: jmp [lp]
*/
