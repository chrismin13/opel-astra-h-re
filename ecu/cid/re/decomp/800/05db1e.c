// Tpl_InfoText @ ram:0005db1e  (50 bytes)

/* copy of Tpl_TypewriterItem (5efea), same code */

undefined * Tpl_InfoText(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 0x10)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 0xc)), *psVar1 == 0xe)) {
    puVar2 = PTR_PTR_ram_00125db0 + (uint)(ushort)psVar1[1] * 0xc;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005db1e  ld.hu 0x10[r7],r17
ram:0005db22  zxb r8
ram:0005db24  cmp r8,r17
ram:0005db26  bnh 0x0005db4c
ram:0005db28  ld.w 0xc[r7],r13
ram:0005db2c  shl 0x2,r8
ram:0005db2e  add r13,r8
ram:0005db30  ld.hu 0x0[r8],r12
ram:0005db34  cmp 0xe,r12
ram:0005db36  bne 0x0005db4c
ram:0005db38  ld.hu 0x2[r8],r10
ram:0005db3c  movhi 0x12,r0,r16
ram:0005db40  ld.w 0x5db0[r16],r16
ram:0005db44  mul 0xc,r10,r0
ram:0005db48  add r16,r10
ram:0005db4a  br 0x0005db4e
ram:0005db4c  LAB_ram_0005db4c: mov 0x0,r10
ram:0005db4e  LAB_ram_0005db4e: jmp [lp]
*/
