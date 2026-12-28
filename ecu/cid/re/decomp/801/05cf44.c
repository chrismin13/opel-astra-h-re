// Tpl_StaPosition @ ram:0005cf44  (118 bytes)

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
        (psVar4 = (short *)0x0, uVar2 < (byte)*PTR_DAT_ram_00120d1f_ram_0011c85c &&
        (psVar4 = (short *)(PTR_DAT_ram_00122998_ram_0011c814 + uVar2 * 0x5c), *psVar4 != param_2));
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
ram:0005cf44  sxh r7
ram:0005cf46  sxb r8
ram:0005cf48  mov 0x0,r15
ram:0005cf4a  cmp r0,r7
ram:0005cf4c  blt 0x0005cf86
ram:0005cf4e  mov 0x0,r10
ram:0005cf50  br 0x0005cf72
ram:0005cf52  LAB_ram_0005cf52: mov r10,r11
ram:0005cf54  movhi 0x12,r0,r14
ram:0005cf58  ld.w -0x37ec[r14],r14
ram:0005cf5c  mul 0x5c,r11,r0
ram:0005cf60  add r14,r11
ram:0005cf62  ld.h 0x0[r11],r13
ram:0005cf66  cmp r7,r13
ram:0005cf68  bne 0x0005cf6e
ram:0005cf6a  mov r11,r15
ram:0005cf6c  br 0x0005cf82
ram:0005cf6e  LAB_ram_0005cf6e: add 0x1,r10
ram:0005cf70  zxh r10
ram:0005cf72  LAB_ram_0005cf72: movhi 0x12,r0,r17
ram:0005cf76  ld.w -0x37a4[r17],r17
ram:0005cf7a  ld.bu 0x0[r17],r17
ram:0005cf7e  cmp r17,r10
ram:0005cf80  bc 0x0005cf52
ram:0005cf82  LAB_ram_0005cf82: cmp r0,r15
ram:0005cf84  bne 0x0005cf8a
ram:0005cf86  LAB_ram_0005cf86: mov 0x0,r10
ram:0005cf88  br 0x0005cfb8
ram:0005cf8a  LAB_ram_0005cf8a: mov r8,r10
ram:0005cf8c  cmp -0x1,r8
ram:0005cf8e  bne 0x0005cf92
ram:0005cf90  mov 0x0,r10
ram:0005cf92  LAB_ram_0005cf92: mul 0x6,r10,r0
ram:0005cf96  add r15,r10
ram:0005cf98  ld.h 0x2[r10],r11
ram:0005cf9c  cmp -0x1,r8
ram:0005cf9e  st.h r11,0x0[r9]
ram:0005cfa2  mov r8,r11
ram:0005cfa4  bne 0x0005cfa8
ram:0005cfa6  mov 0x0,r11
ram:0005cfa8  LAB_ram_0005cfa8: mul 0x6,r11,r0
ram:0005cfac  add r15,r11
ram:0005cfae  ld.h 0x4[r11],r13
ram:0005cfb2  mov 0x1,r10
ram:0005cfb4  st.h r13,0x2[r9]
ram:0005cfb8  LAB_ram_0005cfb8: jmp [lp]
*/
