// Tpl_NaviPictogram @ ram:0005dae8  (50 bytes)

/* copy of Tpl_TypewriterItem (5efea), same code */

undefined * Tpl_NaviPictogram(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 4)) {
    puVar2 = PTR_PTR_ram_0011c780 + (uint)(ushort)psVar1[1] * 10;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005dae8  ld.hu 0x8[r7],r17
ram:0005daec  zxb r8
ram:0005daee  cmp r8,r17
ram:0005daf0  bnh 0x0005db16
ram:0005daf2  ld.w 0x4[r7],r13
ram:0005daf6  shl 0x2,r8
ram:0005daf8  add r13,r8
ram:0005dafa  ld.hu 0x0[r8],r12
ram:0005dafe  cmp 0x4,r12
ram:0005db00  bne 0x0005db16
ram:0005db02  ld.hu 0x2[r8],r10
ram:0005db06  movhi 0x12,r0,r16
ram:0005db0a  ld.w -0x3880[r16],r16
ram:0005db0e  mul 0xa,r10,r0
ram:0005db12  add r16,r10
ram:0005db14  br 0x0005db18
ram:0005db16  LAB_ram_0005db16: mov 0x0,r10
ram:0005db18  LAB_ram_0005db18: jmp [lp]
*/
