// CSetDayNightPage_SetMark @ ram:0009b676  (194 bytes)

/* 0 day, 1 night, 2 automatic */

void CSetDayNightPage_SetMark(int param_1,int param_2)

{
  CWodItem_SetAttribute(param_1 + 0xd0,*(ushort *)(param_1 + 0xd6) & 0xff24);
  CWodItem_SetAttribute(param_1 + 0x1e0,*(ushort *)(param_1 + 0x1e6) & 0xff24);
  CWodItem_SetAttribute(param_1 + 0x2f0,*(ushort *)(param_1 + 0x2f6) & 0xff24);
  if (param_2 == 0) {
    CWodItem_SetAttribute(param_1 + 0x1e0,*(ushort *)(param_1 + 0x1e6) | 8);
  }
  else if (param_2 == 1) {
    CWodItem_SetAttribute(param_1 + 0x2f0,*(ushort *)(param_1 + 0x2f6) | 8);
  }
  else if (param_2 == 2) {
    CWodItem_SetAttribute(param_1 + 0xd0,*(ushort *)(param_1 + 0xd6) | 8);
  }
  return;
}


/* ---- disassembly ----
ram:0009b676  add -0xc,sp
ram:0009b678  st.w lp,0x8[sp]
ram:0009b67c  st.w r28,0x4[sp]
ram:0009b680  st.w r29,0x0[sp]
ram:0009b684  mov r6,r29
ram:0009b686  mov r7,r28
ram:0009b688  movea 0xd0,r29,r6
ram:0009b68c  ld.hu 0xd6[r29],r17
ram:0009b690  andi 0xff24,r17,r16
ram:0009b694  mov r16,r15
ram:0009b696  zxh r15
ram:0009b698  mov r15,r14
ram:0009b69a  mov r14,r7
ram:0009b69c  jarl 0x0008a598,lp
ram:0009b6a0  movea 0x1e0,r29,r6
ram:0009b6a4  ld.hu 0x1e6[r29],r13
ram:0009b6a8  andi 0xff24,r13,r12
ram:0009b6ac  mov r12,r11
ram:0009b6ae  zxh r11
ram:0009b6b0  mov r11,r10
ram:0009b6b2  mov r10,r7
ram:0009b6b4  jarl 0x0008a598,lp
ram:0009b6b8  movea 0x2f0,r29,r6
ram:0009b6bc  ld.hu 0x2f6[r29],r17
ram:0009b6c0  andi 0xff24,r17,r16
ram:0009b6c4  mov r16,r15
ram:0009b6c6  zxh r15
ram:0009b6c8  mov r15,r14
ram:0009b6ca  mov r14,r7
ram:0009b6cc  jarl 0x0008a598,lp
ram:0009b6d0  mov r28,r10
ram:0009b6d2  cmp 0x1,r10
ram:0009b6d4  bc 0x0009b6f6
ram:0009b6d6  be 0x0009b710
ram:0009b6d8  cmp 0x2,r10
ram:0009b6da  bne 0x0009b728
ram:0009b6dc  movea 0xd0,r29,r6
ram:0009b6e0  ld.hu 0xd6[r29],r13
ram:0009b6e4  ori 0x8,r13,r12
ram:0009b6e8  mov r12,r11
ram:0009b6ea  zxh r11
ram:0009b6ec  mov r11,r10
ram:0009b6ee  mov r10,r7
ram:0009b6f0  jarl 0x0008a598,lp
ram:0009b6f4  br 0x0009b728
ram:0009b6f6  LAB_ram_0009b6f6: movea 0x1e0,r29,r6
ram:0009b6fa  ld.hu 0x1e6[r29],r17
ram:0009b6fe  ori 0x8,r17,r16
ram:0009b702  mov r16,r15
ram:0009b704  zxh r15
ram:0009b706  mov r15,r14
ram:0009b708  mov r14,r7
ram:0009b70a  jarl 0x0008a598,lp
ram:0009b70e  br 0x0009b728
ram:0009b710  LAB_ram_0009b710: movea 0x2f0,r29,r6
ram:0009b714  ld.hu 0x2f6[r29],r13
ram:0009b718  ori 0x8,r13,r12
ram:0009b71c  mov r12,r11
ram:0009b71e  zxh r11
ram:0009b720  mov r11,r10
ram:0009b722  mov r10,r7
ram:0009b724  jarl 0x0008a598,lp
ram:0009b728  LAB_ram_0009b728: ld.w 0x8[sp],lp
ram:0009b72c  ld.w 0x0[sp],r29
ram:0009b730  ld.w 0x4[sp],r28
ram:0009b734  add 0xc,sp
ram:0009b736  jmp [lp]
*/
