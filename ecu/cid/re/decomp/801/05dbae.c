// Tpl_InfoIcon @ ram:0005dbae  (48 bytes)

/* copy of Tpl_TypewriterItem (5efea), same code */

undefined * Tpl_InfoIcon(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined *puVar2;
  
  if (((param_3 & 0xff) < (uint)*(ushort *)(param_2 + 0x10)) &&
     (psVar1 = (short *)((param_3 & 0xff) * 4 + *(int *)(param_2 + 0xc)), *psVar1 == 0xf)) {
    puVar2 = PTR_DAT_ram_0011f1b4_ram_0011c7bc + (uint)(ushort)psVar1[1] * 8;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0005dbae  ld.hu 0x10[r7],r17
ram:0005dbb2  zxb r8
ram:0005dbb4  cmp r8,r17
ram:0005dbb6  bnh 0x0005dbda
ram:0005dbb8  ld.w 0xc[r7],r13
ram:0005dbbc  shl 0x2,r8
ram:0005dbbe  add r13,r8
ram:0005dbc0  ld.hu 0x0[r8],r12
ram:0005dbc4  cmp 0xf,r12
ram:0005dbc6  bne 0x0005dbda
ram:0005dbc8  ld.hu 0x2[r8],r10
ram:0005dbcc  movhi 0x12,r0,r16
ram:0005dbd0  ld.w -0x3844[r16],r16
ram:0005dbd4  shl 0x3,r10
ram:0005dbd6  add r16,r10
ram:0005dbd8  br 0x0005dbdc
ram:0005dbda  LAB_ram_0005dbda: mov 0x0,r10
ram:0005dbdc  LAB_ram_0005dbdc: jmp [lp]
*/
