// CSetTimePage_Open @ ram:000996be  (446 bytes)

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
ram:000996be  add -0x8,sp
ram:000996c0  st.w lp,0x4[sp]
ram:000996c4  st.w r29,0x0[sp]
ram:000996c8  mov r6,r29
ram:000996ca  movea 0x2f8,r29,r6
ram:000996ce  movea 0x19,r0,r7
ram:000996d2  jarl 0x00089d62,lp
ram:000996d6  movea 0x408,r29,r6
ram:000996da  movea 0x1a,r0,r7
ram:000996de  jarl 0x00089d62,lp
ram:000996e2  movea 0x518,r29,r6
ram:000996e6  movea 0x1b,r0,r7
ram:000996ea  jarl 0x00089d62,lp
ram:000996ee  movea 0x2f8,r29,r6
ram:000996f2  ld.hu 0x2fe[r29],r17
ram:000996f6  andi 0x3fff,r17,r16
ram:000996fa  ori 0x8000,r16,r15
ram:000996fe  mov r15,r14
ram:00099700  zxh r14
ram:00099702  mov r14,r13
ram:00099704  mov r13,r7
ram:00099706  jarl 0x00089aea,lp
ram:0009970a  movea 0x408,r29,r6
ram:0009970e  ld.hu 0x40e[r29],r12
ram:00099712  andi 0x3fff,r12,r11
ram:00099716  ori 0x8000,r11,r10
ram:0009971a  mov r10,r17
ram:0009971c  zxh r17
ram:0009971e  mov r17,r16
ram:00099720  mov r16,r7
ram:00099722  jarl 0x00089aea,lp
ram:00099726  mov 0x1084748,r6
ram:0009972c  jarl 0x00035e38,lp
ram:00099730  cmp r0,r10
ram:00099732  bne 0x00099750
ram:00099734  movea 0x518,r29,r6
ram:00099738  ld.hu 0x51e[r29],r15
ram:0009973c  ori 0x4000,r15,r14
ram:00099740  mov r14,r13
ram:00099742  zxh r13
ram:00099744  mov r13,r12
ram:00099746  mov r12,r7
ram:00099748  jarl 0x00089aea,lp
ram:0009974c  jr 0x00099862
ram:00099750  LAB_ram_00099750: mov 0x1084748,r6
ram:00099756  jarl 0x00035e2c,lp
ram:0009975a  cmp r0,r10
ram:0009975c  bne 0x00099786
ram:0009975e  mov 0x1084748,r6
ram:00099764  jarl 0x00035e20,lp
ram:00099768  cmp r0,r10
ram:0009976a  bne 0x00099786
ram:0009976c  movea 0x518,r29,r6
ram:00099770  ld.hu 0x51e[r29],r11
ram:00099774  ori 0x4000,r11,r10
ram:00099778  mov r10,r17
ram:0009977a  zxh r17
ram:0009977c  mov r17,r16
ram:0009977e  mov r16,r7
ram:00099780  jarl 0x00089aea,lp
ram:00099784  br 0x00099862
ram:00099786  LAB_ram_00099786: mov 0x1084748,r6
ram:0009978c  jarl 0x00035e2c,lp
ram:00099790  cmp r0,r10
ram:00099792  bne 0x000997ca
ram:00099794  mov 0x1084748,r6
ram:0009979a  jarl 0x00035e20,lp
ram:0009979e  cmp r0,r10
ram:000997a0  be 0x000997ca
ram:000997a2  mov 0x1084748,r6
ram:000997a8  jarl 0x00035e38,lp
ram:000997ac  cmp r0,r10
ram:000997ae  be 0x000997ca
ram:000997b0  movea 0x518,r29,r6
ram:000997b4  ld.hu 0x51e[r29],r15
ram:000997b8  ori 0x4000,r15,r14
ram:000997bc  mov r14,r13
ram:000997be  zxh r13
ram:000997c0  mov r13,r12
ram:000997c2  mov r12,r7
ram:000997c4  jarl 0x00089aea,lp
ram:000997c8  br 0x00099862
ram:000997ca  LAB_ram_000997ca: movea 0x518,r29,r6
ram:000997ce  ld.hu 0x51e[r29],r11
ram:000997d2  andi 0xbfff,r11,r10
ram:000997d6  mov r10,r17
ram:000997d8  zxh r17
ram:000997da  mov r17,r16
ram:000997dc  mov r16,r7
ram:000997de  jarl 0x00089aea,lp
ram:000997e2  mov 0x1084748,r6
ram:000997e8  jarl 0x00035e2c,lp
ram:000997ec  cmp r0,r10
ram:000997ee  be 0x0009980a
ram:000997f0  movea 0x518,r29,r6
ram:000997f4  ld.hu 0x51e[r29],r15
ram:000997f8  ori 0x8000,r15,r14
ram:000997fc  mov r14,r13
ram:000997fe  zxh r13
ram:00099800  mov r13,r12
ram:00099802  mov r12,r7
ram:00099804  jarl 0x00089aea,lp
ram:00099808  br 0x00099822
ram:0009980a  LAB_ram_0009980a: movea 0x518,r29,r6
ram:0009980e  ld.hu 0x51e[r29],r11
ram:00099812  andi 0x7fff,r11,r10
ram:00099816  mov r10,r17
ram:00099818  zxh r17
ram:0009981a  mov r17,r16
ram:0009981c  mov r16,r7
ram:0009981e  jarl 0x00089aea,lp
ram:00099822  LAB_ram_00099822: mov 0x1084748,r6
ram:00099828  jarl 0x00035e20,lp
ram:0009982c  cmp r0,r10
ram:0009982e  be 0x0009984a
ram:00099830  movea 0x518,r29,r6
ram:00099834  ld.hu 0x51e[r29],r15
ram:00099838  ori 0x8,r15,r14
ram:0009983c  mov r14,r13
ram:0009983e  zxh r13
ram:00099840  mov r13,r12
ram:00099842  mov r12,r7
ram:00099844  jarl 0x00089aea,lp
ram:00099848  br 0x00099862
ram:0009984a  LAB_ram_0009984a: movea 0x518,r29,r6
ram:0009984e  ld.hu 0x51e[r29],r11
ram:00099852  andi 0xfff7,r11,r10
ram:00099856  mov r10,r17
ram:00099858  zxh r17
ram:0009985a  mov r17,r16
ram:0009985c  mov r16,r7
ram:0009985e  jarl 0x00089aea,lp
ram:00099862  LAB_ram_00099862: mov r29,r6
ram:00099864  mov 0x5,r7
ram:00099866  jarl 0x0008d000,lp
ram:0009986a  mov 0x1,r15
ram:0009986c  st.w r15,0x8c[r29]
ram:00099870  ld.w 0x4[sp],lp
ram:00099874  ld.w 0x0[sp],r29
ram:00099878  add 0x8,sp
ram:0009987a  jmp [lp]
*/
