// Tpl_SubPanel @ ram:0005db1a  (52 bytes)

/* copy of Tpl_TypewriterItem (5efea), same code */

undefined * Tpl_SubPanel(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 8)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 4)), *psVar1 == 0x19)) {
    puVar2 = PTR_DAT_ram_0011f208_ram_0011c7d0 + (uint)(ushort)psVar1[1] * 0xc;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005db1a  ld.hu 0x8[r7],r17
ram:0005db1e  zxb r8
ram:0005db20  cmp r8,r17
ram:0005db22  bnh 0x0005db4a
ram:0005db24  ld.w 0x4[r7],r13
ram:0005db28  shl 0x2,r8
ram:0005db2a  add r13,r8
ram:0005db2c  ld.hu 0x0[r8],r12
ram:0005db30  addi -0x19,r12,r0
ram:0005db34  bne 0x0005db4a
ram:0005db36  ld.hu 0x2[r8],r10
ram:0005db3a  movhi 0x12,r0,r16
ram:0005db3e  ld.w -0x3830[r16],r16
ram:0005db42  mul 0xc,r10,r0
ram:0005db46  add r16,r10
ram:0005db48  br 0x0005db4c
ram:0005db4a  LAB_ram_0005db4a: mov 0x0,r10
ram:0005db4c  LAB_ram_0005db4c: jmp [lp]
*/
