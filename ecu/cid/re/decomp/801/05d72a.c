// Tpl_Picture @ ram:0005d72a  (78 bytes)

/* (number) picture from the day or night set */

undefined4 Tpl_Picture(char *param_1,short param_2)

{
  int iVar1;
  
  iVar1 = (int)param_2;
  if (-1 < iVar1) {
    if (*param_1 == '\0') {
      if (iVar1 < (int)(uint)(byte)*PTR_DAT_ram_00120d25_ram_0011c8bc) {
        return *(undefined4 *)(iVar1 * 4 + *(int *)(param_1 + 0x34));
      }
    }
    else if (iVar1 < (int)(uint)(byte)*PTR_DAT_ram_00120d23_ram_0011c86c) {
      return *(undefined4 *)(iVar1 * 4 + *(int *)(param_1 + 0x18));
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0005d72a  sxh r7
ram:0005d72c  cmp r0,r7
ram:0005d72e  blt 0x0005d774
ram:0005d730  ld.bu 0x0[r6],r16
ram:0005d734  cmp r0,r16
ram:0005d736  be 0x0005d756
ram:0005d738  movhi 0x12,r0,r13
ram:0005d73c  ld.w -0x3794[r13],r13
ram:0005d740  ld.bu 0x0[r13],r13
ram:0005d744  cmp r13,r7
ram:0005d746  bge 0x0005d774
ram:0005d748  ld.w 0x18[r6],r17
ram:0005d74c  shl 0x2,r7
ram:0005d74e  add r17,r7
ram:0005d750  ld.w 0x0[r7],r10
ram:0005d754  br 0x0005d776
ram:0005d756  LAB_ram_0005d756: movhi 0x12,r0,r14
ram:0005d75a  ld.w -0x3744[r14],r14
ram:0005d75e  ld.bu 0x0[r14],r14
ram:0005d762  cmp r14,r7
ram:0005d764  bge 0x0005d774
ram:0005d766  ld.w 0x34[r6],r10
ram:0005d76a  shl 0x2,r7
ram:0005d76c  add r10,r7
ram:0005d76e  ld.w 0x0[r7],r10
ram:0005d772  br 0x0005d776
ram:0005d774  LAB_ram_0005d774: mov 0x0,r10
ram:0005d776  LAB_ram_0005d776: jmp [lp]
*/
