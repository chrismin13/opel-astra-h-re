// Tpl_Type7 @ ram:0005daec  (50 bytes)

/* copy of Tpl_TypewriterItem (5efea), same code */

undefined * Tpl_Type7(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 7)) {
    puVar2 = PTR_PTR_ram_00125d9c + (uint)(ushort)psVar1[1] * 0x14;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005daec  ld.hu 0x8[r7],r17
ram:0005daf0  zxb r8
ram:0005daf2  cmp r8,r17
ram:0005daf4  bnh 0x0005db1a
ram:0005daf6  ld.w 0x4[r7],r13
ram:0005dafa  shl 0x2,r8
ram:0005dafc  add r13,r8
ram:0005dafe  ld.hu 0x0[r8],r12
ram:0005db02  cmp 0x7,r12
ram:0005db04  bne 0x0005db1a
ram:0005db06  ld.hu 0x2[r8],r10
ram:0005db0a  movhi 0x12,r0,r16
ram:0005db0e  ld.w 0x5d9c[r16],r16
ram:0005db12  mul 0x14,r10,r0
ram:0005db16  add r16,r10
ram:0005db18  br 0x0005db1c
ram:0005db1a  LAB_ram_0005db1a: mov 0x0,r10
ram:0005db1c  LAB_ram_0005db1c: jmp [lp]
*/
