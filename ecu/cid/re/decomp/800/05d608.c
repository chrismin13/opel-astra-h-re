// Tpl_Picture @ ram:0005d608  (78 bytes)

/* (number) picture from the day or night set */

undefined4 Tpl_Picture(char *param_1,short param_2)

{
  int iVar1;
  
  iVar1 = (int)param_2;
  if (-1 < iVar1) {
    if (*param_1 == '\0') {
      if (iVar1 < (int)(uint)(byte)*PTR_DAT_ram_0012a31d_ram_00125eb4) {
        return *(undefined4 *)(iVar1 * 4 + *(int *)(param_1 + 0x34));
      }
    }
    else if (iVar1 < (int)(uint)(byte)*PTR_DAT_ram_0012a31b_ram_00125e64) {
      return *(undefined4 *)(iVar1 * 4 + *(int *)(param_1 + 0x18));
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0005d608  sxh r7
ram:0005d60a  cmp r0,r7
ram:0005d60c  blt 0x0005d652
ram:0005d60e  ld.bu 0x0[r6],r16
ram:0005d612  cmp r0,r16
ram:0005d614  be 0x0005d634
ram:0005d616  movhi 0x12,r0,r13
ram:0005d61a  ld.w 0x5e64[r13],r13
ram:0005d61e  ld.bu 0x0[r13],r13
ram:0005d622  cmp r13,r7
ram:0005d624  bge 0x0005d652
ram:0005d626  ld.w 0x18[r6],r17
ram:0005d62a  shl 0x2,r7
ram:0005d62c  add r17,r7
ram:0005d62e  ld.w 0x0[r7],r10
ram:0005d632  br 0x0005d654
ram:0005d634  LAB_ram_0005d634: movhi 0x12,r0,r14
ram:0005d638  ld.w 0x5eb4[r14],r14
ram:0005d63c  ld.bu 0x0[r14],r14
ram:0005d640  cmp r14,r7
ram:0005d642  bge 0x0005d652
ram:0005d644  ld.w 0x34[r6],r10
ram:0005d648  shl 0x2,r7
ram:0005d64a  add r10,r7
ram:0005d64c  ld.w 0x0[r7],r10
ram:0005d650  br 0x0005d654
ram:0005d652  LAB_ram_0005d652: mov 0x0,r10
ram:0005d654  LAB_ram_0005d654: jmp [lp]
*/
