// CSetUnitsPage_OnSettingsChanged @ ram:00099a1a  (270 bytes)

/* Moves the mark */

void CSetUnitsPage_OnSettingsChanged(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if ((param_2 & 4) != 0) {
    uVar1 = SettingsDB_Instance();
    uVar2 = SettingsDB_GetUnits(uVar1);
    CWodItem_SetAttribute(param_1 + 0xd0,*(ushort *)(param_1 + 0xd6) & 0xff24);
    CWodItem_SetAttribute(param_1 + 0x1e0,*(ushort *)(param_1 + 0x1e6) & 0xff24);
    CWodItem_SetAttribute(param_1 + 0x2f0,*(ushort *)(param_1 + 0x2f6) & 0xff24);
    CWodItem_SetAttribute(param_1 + 0x400,*(ushort *)(param_1 + 0x406) & 0xff24);
    if (uVar2 == 0) {
      CWodItem_SetAttribute(param_1 + 0xd0,*(ushort *)(param_1 + 0xd6) | 8);
    }
    else if (uVar2 == 1) {
      CWodItem_SetAttribute(param_1 + 0x1e0,*(ushort *)(param_1 + 0x1e6) | 8);
    }
    else if (uVar2 < 3) {
      CWodItem_SetAttribute(param_1 + 0x2f0,*(ushort *)(param_1 + 0x2f6) | 8);
    }
    else if (uVar2 == 3) {
      CWodItem_SetAttribute(param_1 + 0x400,*(ushort *)(param_1 + 0x406) | 8);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00099a1a  add -0xc,sp
ram:00099a1c  st.w lp,0x8[sp]
ram:00099a20  st.w r28,0x4[sp]
ram:00099a24  st.w r29,0x0[sp]
ram:00099a28  mov r6,r29
ram:00099a2a  zxh r7
ram:00099a2c  mov r7,r17
ram:00099a2e  andi 0x4,r17,r16
ram:00099a32  cmp r0,r16
ram:00099a34  be 0x00099b18
ram:00099a36  jarl 0x0009cb10,lp
ram:00099a3a  mov r10,r6
ram:00099a3c  jarl 0x0009cbe4,lp
ram:00099a40  mov r10,r28
ram:00099a42  movea 0xd0,r29,r6
ram:00099a46  ld.hu 0xd6[r29],r15
ram:00099a4a  andi 0xff24,r15,r14
ram:00099a4e  mov r14,r13
ram:00099a50  zxh r13
ram:00099a52  mov r13,r12
ram:00099a54  mov r12,r7
ram:00099a56  jarl 0x00089aea,lp
ram:00099a5a  movea 0x1e0,r29,r6
ram:00099a5e  ld.hu 0x1e6[r29],r11
ram:00099a62  andi 0xff24,r11,r10
ram:00099a66  mov r10,r17
ram:00099a68  zxh r17
ram:00099a6a  mov r17,r16
ram:00099a6c  mov r16,r7
ram:00099a6e  jarl 0x00089aea,lp
ram:00099a72  movea 0x2f0,r29,r6
ram:00099a76  ld.hu 0x2f6[r29],r15
ram:00099a7a  andi 0xff24,r15,r14
ram:00099a7e  mov r14,r13
ram:00099a80  zxh r13
ram:00099a82  mov r13,r12
ram:00099a84  mov r12,r7
ram:00099a86  jarl 0x00089aea,lp
ram:00099a8a  movea 0x400,r29,r6
ram:00099a8e  ld.hu 0x406[r29],r11
ram:00099a92  andi 0xff24,r11,r10
ram:00099a96  mov r10,r17
ram:00099a98  zxh r17
ram:00099a9a  mov r17,r16
ram:00099a9c  mov r16,r7
ram:00099a9e  jarl 0x00089aea,lp
ram:00099aa2  mov r28,r10
ram:00099aa4  cmp 0x1,r10
ram:00099aa6  bc 0x00099ab2
ram:00099aa8  be 0x00099acc
ram:00099aaa  cmp 0x3,r10
ram:00099aac  bc 0x00099ae6
ram:00099aae  be 0x00099b00
ram:00099ab0  br 0x00099b18
ram:00099ab2  LAB_ram_00099ab2: movea 0xd0,r29,r6
ram:00099ab6  ld.hu 0xd6[r29],r15
ram:00099aba  ori 0x8,r15,r14
ram:00099abe  mov r14,r13
ram:00099ac0  zxh r13
ram:00099ac2  mov r13,r12
ram:00099ac4  mov r12,r7
ram:00099ac6  jarl 0x00089aea,lp
ram:00099aca  br 0x00099b18
ram:00099acc  LAB_ram_00099acc: movea 0x1e0,r29,r6
ram:00099ad0  ld.hu 0x1e6[r29],r11
ram:00099ad4  ori 0x8,r11,r10
ram:00099ad8  mov r10,r17
ram:00099ada  zxh r17
ram:00099adc  mov r17,r16
ram:00099ade  mov r16,r7
ram:00099ae0  jarl 0x00089aea,lp
ram:00099ae4  br 0x00099b18
ram:00099ae6  LAB_ram_00099ae6: movea 0x2f0,r29,r6
ram:00099aea  ld.hu 0x2f6[r29],r15
ram:00099aee  ori 0x8,r15,r14
ram:00099af2  mov r14,r13
ram:00099af4  zxh r13
ram:00099af6  mov r13,r12
ram:00099af8  mov r12,r7
ram:00099afa  jarl 0x00089aea,lp
ram:00099afe  br 0x00099b18
ram:00099b00  LAB_ram_00099b00: movea 0x400,r29,r6
ram:00099b04  ld.hu 0x406[r29],r11
ram:00099b08  ori 0x8,r11,r10
ram:00099b0c  mov r10,r17
ram:00099b0e  zxh r17
ram:00099b10  mov r17,r16
ram:00099b12  mov r16,r7
ram:00099b14  jarl 0x00089aea,lp
ram:00099b18  LAB_ram_00099b18: ld.w 0x8[sp],lp
ram:00099b1c  ld.w 0x0[sp],r29
ram:00099b20  ld.w 0x4[sp],r28
ram:00099b24  add 0xc,sp
ram:00099b26  jmp [lp]
*/
