// CSetTimePage_Open @ ram:0009a570  (446 bytes)

/* Usable texts, sync mark; entry 9 greyed without a sync source */

void CSetTimePage_Open(int param_1)

{
  int iVar1;
  
  CWodTextItem_SetTextId(param_1 + 0x2f8,0x19);
  CWodTextItem_SetTextId(param_1 + 0x408,0x1a);
  CWodTextItem_SetTextId(param_1 + 0x518,0x1b);
  CWodItem_SetAttribute(param_1 + 0x2f8,*(ushort *)(param_1 + 0x2fe) & 0x3fff | 0x8000);
  CWodItem_SetAttribute(param_1 + 0x408,*(ushort *)(param_1 + 0x40e) & 0x3fff | 0x8000);
  iVar1 = clock_cfg_gps(&clock_settings);
  if (iVar1 == 0) {
    CWodItem_SetAttribute(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) | 0x4000);
  }
  else {
    iVar1 = clock_cfg_rds(&clock_settings);
    if ((iVar1 == 0) && (iVar1 = clock_cfg_auto(&clock_settings), iVar1 == 0)) {
      CWodItem_SetAttribute(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) | 0x4000);
    }
    else {
      iVar1 = clock_cfg_rds(&clock_settings);
      if ((iVar1 == 0) &&
         ((iVar1 = clock_cfg_auto(&clock_settings), iVar1 != 0 &&
          (iVar1 = clock_cfg_gps(&clock_settings), iVar1 != 0)))) {
        CWodItem_SetAttribute(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) | 0x4000);
      }
      else {
        CWodItem_SetAttribute(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) & 0xbfff);
        iVar1 = clock_cfg_rds(&clock_settings);
        if (iVar1 == 0) {
          CWodItem_SetAttribute(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) & 0x7fff);
        }
        else {
          CWodItem_SetAttribute(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) | 0x8000);
        }
        iVar1 = clock_cfg_auto(&clock_settings);
        if (iVar1 == 0) {
          CWodItem_SetAttribute(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) & 0xfff7);
        }
        else {
          CWodItem_SetAttribute(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) | 8);
        }
      }
    }
  }
  CWodPage_SetCursor(param_1,5);
  *(undefined4 *)(param_1 + 0x8c) = 1;
  return;
}


/* ---- disassembly ----
ram:0009a570  add -0x8,sp
ram:0009a572  st.w lp,0x4[sp]
ram:0009a576  st.w r29,0x0[sp]
ram:0009a57a  mov r6,r29
ram:0009a57c  movea 0x2f8,r29,r6
ram:0009a580  movea 0x19,r0,r7
ram:0009a584  jarl 0x0008a810,lp
ram:0009a588  movea 0x408,r29,r6
ram:0009a58c  movea 0x1a,r0,r7
ram:0009a590  jarl 0x0008a810,lp
ram:0009a594  movea 0x518,r29,r6
ram:0009a598  movea 0x1b,r0,r7
ram:0009a59c  jarl 0x0008a810,lp
ram:0009a5a0  movea 0x2f8,r29,r6
ram:0009a5a4  ld.hu 0x2fe[r29],r17
ram:0009a5a8  andi 0x3fff,r17,r16
ram:0009a5ac  ori 0x8000,r16,r15
ram:0009a5b0  mov r15,r14
ram:0009a5b2  zxh r14
ram:0009a5b4  mov r14,r13
ram:0009a5b6  mov r13,r7
ram:0009a5b8  jarl 0x0008a598,lp
ram:0009a5bc  movea 0x408,r29,r6
ram:0009a5c0  ld.hu 0x40e[r29],r12
ram:0009a5c4  andi 0x3fff,r12,r11
ram:0009a5c8  ori 0x8000,r11,r10
ram:0009a5cc  mov r10,r17
ram:0009a5ce  zxh r17
ram:0009a5d0  mov r17,r16
ram:0009a5d2  mov r16,r7
ram:0009a5d4  jarl 0x0008a598,lp
ram:0009a5d8  mov 0x1084748,r6
ram:0009a5de  jarl 0x00035e4a,lp
ram:0009a5e2  cmp r0,r10
ram:0009a5e4  bne 0x0009a602
ram:0009a5e6  movea 0x518,r29,r6
ram:0009a5ea  ld.hu 0x51e[r29],r15
ram:0009a5ee  ori 0x4000,r15,r14
ram:0009a5f2  mov r14,r13
ram:0009a5f4  zxh r13
ram:0009a5f6  mov r13,r12
ram:0009a5f8  mov r12,r7
ram:0009a5fa  jarl 0x0008a598,lp
ram:0009a5fe  jr 0x0009a714
ram:0009a602  LAB_ram_0009a602: mov 0x1084748,r6
ram:0009a608  jarl 0x00035e3e,lp
ram:0009a60c  cmp r0,r10
ram:0009a60e  bne 0x0009a638
ram:0009a610  mov 0x1084748,r6
ram:0009a616  jarl 0x00035e32,lp
ram:0009a61a  cmp r0,r10
ram:0009a61c  bne 0x0009a638
ram:0009a61e  movea 0x518,r29,r6
ram:0009a622  ld.hu 0x51e[r29],r11
ram:0009a626  ori 0x4000,r11,r10
ram:0009a62a  mov r10,r17
ram:0009a62c  zxh r17
ram:0009a62e  mov r17,r16
ram:0009a630  mov r16,r7
ram:0009a632  jarl 0x0008a598,lp
ram:0009a636  br 0x0009a714
ram:0009a638  LAB_ram_0009a638: mov 0x1084748,r6
ram:0009a63e  jarl 0x00035e3e,lp
ram:0009a642  cmp r0,r10
ram:0009a644  bne 0x0009a67c
ram:0009a646  mov 0x1084748,r6
ram:0009a64c  jarl 0x00035e32,lp
ram:0009a650  cmp r0,r10
ram:0009a652  be 0x0009a67c
ram:0009a654  mov 0x1084748,r6
ram:0009a65a  jarl 0x00035e4a,lp
ram:0009a65e  cmp r0,r10
ram:0009a660  be 0x0009a67c
ram:0009a662  movea 0x518,r29,r6
ram:0009a666  ld.hu 0x51e[r29],r15
ram:0009a66a  ori 0x4000,r15,r14
ram:0009a66e  mov r14,r13
ram:0009a670  zxh r13
ram:0009a672  mov r13,r12
ram:0009a674  mov r12,r7
ram:0009a676  jarl 0x0008a598,lp
ram:0009a67a  br 0x0009a714
ram:0009a67c  LAB_ram_0009a67c: movea 0x518,r29,r6
ram:0009a680  ld.hu 0x51e[r29],r11
ram:0009a684  andi 0xbfff,r11,r10
ram:0009a688  mov r10,r17
ram:0009a68a  zxh r17
ram:0009a68c  mov r17,r16
ram:0009a68e  mov r16,r7
ram:0009a690  jarl 0x0008a598,lp
ram:0009a694  mov 0x1084748,r6
ram:0009a69a  jarl 0x00035e3e,lp
ram:0009a69e  cmp r0,r10
ram:0009a6a0  be 0x0009a6bc
ram:0009a6a2  movea 0x518,r29,r6
ram:0009a6a6  ld.hu 0x51e[r29],r15
ram:0009a6aa  ori 0x8000,r15,r14
ram:0009a6ae  mov r14,r13
ram:0009a6b0  zxh r13
ram:0009a6b2  mov r13,r12
ram:0009a6b4  mov r12,r7
ram:0009a6b6  jarl 0x0008a598,lp
ram:0009a6ba  br 0x0009a6d4
ram:0009a6bc  LAB_ram_0009a6bc: movea 0x518,r29,r6
ram:0009a6c0  ld.hu 0x51e[r29],r11
ram:0009a6c4  andi 0x7fff,r11,r10
ram:0009a6c8  mov r10,r17
ram:0009a6ca  zxh r17
ram:0009a6cc  mov r17,r16
ram:0009a6ce  mov r16,r7
ram:0009a6d0  jarl 0x0008a598,lp
ram:0009a6d4  LAB_ram_0009a6d4: mov 0x1084748,r6
ram:0009a6da  jarl 0x00035e32,lp
ram:0009a6de  cmp r0,r10
ram:0009a6e0  be 0x0009a6fc
ram:0009a6e2  movea 0x518,r29,r6
ram:0009a6e6  ld.hu 0x51e[r29],r15
ram:0009a6ea  ori 0x8,r15,r14
ram:0009a6ee  mov r14,r13
ram:0009a6f0  zxh r13
ram:0009a6f2  mov r13,r12
ram:0009a6f4  mov r12,r7
ram:0009a6f6  jarl 0x0008a598,lp
ram:0009a6fa  br 0x0009a714
ram:0009a6fc  LAB_ram_0009a6fc: movea 0x518,r29,r6
ram:0009a700  ld.hu 0x51e[r29],r11
ram:0009a704  andi 0xfff7,r11,r10
ram:0009a708  mov r10,r17
ram:0009a70a  zxh r17
ram:0009a70c  mov r17,r16
ram:0009a70e  mov r16,r7
ram:0009a710  jarl 0x0008a598,lp
ram:0009a714  LAB_ram_0009a714: mov r29,r6
ram:0009a716  mov 0x5,r7
ram:0009a718  jarl 0x0008daae,lp
ram:0009a71c  mov 0x1,r15
ram:0009a71e  st.w r15,0x8c[r29]
ram:0009a722  ld.w 0x4[sp],lp
ram:0009a726  ld.w 0x0[sp],r29
ram:0009a72a  add 0x8,sp
ram:0009a72c  jmp [lp]
*/
