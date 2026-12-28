// Tpl_StaPosition @ ram:0005ce22  (118 bytes)

/* second arrow position from table FB450 */

undefined4 Tpl_StaPosition(undefined4 param_1,short param_2,char param_3,short *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  short *psVar4;
  
  iVar1 = (int)param_3;
  if (-1 < param_2) {
    for (uVar2 = 0;
        (psVar4 = (short *)0x0, uVar2 < (byte)*PTR_DAT_ram_0012a317_ram_00125e54 &&
        (psVar4 = (short *)(PTR_DAT_ram_0012bf90_ram_00125e0c + uVar2 * 0x5c), *psVar4 != param_2));
        uVar2 = uVar2 + 1 & 0xffff) {
    }
    if (psVar4 != (short *)0x0) {
      iVar3 = iVar1;
      if (iVar1 == -1) {
        iVar3 = 0;
      }
      *param_4 = psVar4[iVar3 * 3 + 1];
      if (iVar1 == -1) {
        iVar1 = 0;
      }
      param_4[1] = psVar4[iVar1 * 3 + 2];
      return 1;
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0005ce22  sxh r7
ram:0005ce24  sxb r8
ram:0005ce26  mov 0x0,r15
ram:0005ce28  cmp r0,r7
ram:0005ce2a  blt 0x0005ce64
ram:0005ce2c  mov 0x0,r10
ram:0005ce2e  br 0x0005ce50
ram:0005ce30  LAB_ram_0005ce30: mov r10,r11
ram:0005ce32  movhi 0x12,r0,r14
ram:0005ce36  ld.w 0x5e0c[r14],r14
ram:0005ce3a  mul 0x5c,r11,r0
ram:0005ce3e  add r14,r11
ram:0005ce40  ld.h 0x0[r11],r13
ram:0005ce44  cmp r7,r13
ram:0005ce46  bne 0x0005ce4c
ram:0005ce48  mov r11,r15
ram:0005ce4a  br 0x0005ce60
ram:0005ce4c  LAB_ram_0005ce4c: add 0x1,r10
ram:0005ce4e  zxh r10
ram:0005ce50  LAB_ram_0005ce50: movhi 0x12,r0,r17
ram:0005ce54  ld.w 0x5e54[r17],r17
ram:0005ce58  ld.bu 0x0[r17],r17
ram:0005ce5c  cmp r17,r10
ram:0005ce5e  bc 0x0005ce30
ram:0005ce60  LAB_ram_0005ce60: cmp r0,r15
ram:0005ce62  bne 0x0005ce68
ram:0005ce64  LAB_ram_0005ce64: mov 0x0,r10
ram:0005ce66  br 0x0005ce96
ram:0005ce68  LAB_ram_0005ce68: mov r8,r10
ram:0005ce6a  cmp -0x1,r8
ram:0005ce6c  bne 0x0005ce70
ram:0005ce6e  mov 0x0,r10
ram:0005ce70  LAB_ram_0005ce70: mul 0x6,r10,r0
ram:0005ce74  add r15,r10
ram:0005ce76  ld.h 0x2[r10],r11
ram:0005ce7a  cmp -0x1,r8
ram:0005ce7c  st.h r11,0x0[r9]
ram:0005ce80  mov r8,r11
ram:0005ce82  bne 0x0005ce86
ram:0005ce84  mov 0x0,r11
ram:0005ce86  LAB_ram_0005ce86: mul 0x6,r11,r0
ram:0005ce8a  add r15,r11
ram:0005ce8c  ld.h 0x4[r11],r13
ram:0005ce90  mov 0x1,r10
ram:0005ce92  st.h r13,0x2[r9]
ram:0005ce96  LAB_ram_0005ce96: jmp [lp]
*/
