// Tpl_NaviPictogram @ ram:0005d9c6  (50 bytes)

/* copy of Tpl_TypewriterItem (5efea), same code */

undefined * Tpl_NaviPictogram(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 4)) {
    puVar2 = PTR_PTR_ram_00125d78 + (uint)(ushort)psVar1[1] * 10;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005d9c6  ld.hu 0x8[r7],r17
ram:0005d9ca  zxb r8
ram:0005d9cc  cmp r8,r17
ram:0005d9ce  bnh 0x0005d9f4
ram:0005d9d0  ld.w 0x4[r7],r13
ram:0005d9d4  shl 0x2,r8
ram:0005d9d6  add r13,r8
ram:0005d9d8  ld.hu 0x0[r8],r12
ram:0005d9dc  cmp 0x4,r12
ram:0005d9de  bne 0x0005d9f4
ram:0005d9e0  ld.hu 0x2[r8],r10
ram:0005d9e4  movhi 0x12,r0,r16
ram:0005d9e8  ld.w 0x5d78[r16],r16
ram:0005d9ec  mul 0xa,r10,r0
ram:0005d9f0  add r16,r10
ram:0005d9f2  br 0x0005d9f6
ram:0005d9f4  LAB_ram_0005d9f4: mov 0x0,r10
ram:0005d9f6  LAB_ram_0005d9f6: jmp [lp]
*/
