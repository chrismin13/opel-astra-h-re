// CSetUnitsPage_OnSettingsChanged @ ram:0009a8cc  (270 bytes)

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
ram:0009a8cc  add -0xc,sp
ram:0009a8ce  st.w lp,0x8[sp]
ram:0009a8d2  st.w r28,0x4[sp]
ram:0009a8d6  st.w r29,0x0[sp]
ram:0009a8da  mov r6,r29
ram:0009a8dc  zxh r7
ram:0009a8de  mov r7,r17
ram:0009a8e0  andi 0x4,r17,r16
ram:0009a8e4  cmp r0,r16
ram:0009a8e6  be 0x0009a9ca
ram:0009a8e8  jarl 0x0009d9c2,lp
ram:0009a8ec  mov r10,r6
ram:0009a8ee  jarl 0x0009da96,lp
ram:0009a8f2  mov r10,r28
ram:0009a8f4  movea 0xd0,r29,r6
ram:0009a8f8  ld.hu 0xd6[r29],r15
ram:0009a8fc  andi 0xff24,r15,r14
ram:0009a900  mov r14,r13
ram:0009a902  zxh r13
ram:0009a904  mov r13,r12
ram:0009a906  mov r12,r7
ram:0009a908  jarl 0x0008a598,lp
ram:0009a90c  movea 0x1e0,r29,r6
ram:0009a910  ld.hu 0x1e6[r29],r11
ram:0009a914  andi 0xff24,r11,r10
ram:0009a918  mov r10,r17
ram:0009a91a  zxh r17
ram:0009a91c  mov r17,r16
ram:0009a91e  mov r16,r7
ram:0009a920  jarl 0x0008a598,lp
ram:0009a924  movea 0x2f0,r29,r6
ram:0009a928  ld.hu 0x2f6[r29],r15
ram:0009a92c  andi 0xff24,r15,r14
ram:0009a930  mov r14,r13
ram:0009a932  zxh r13
ram:0009a934  mov r13,r12
ram:0009a936  mov r12,r7
ram:0009a938  jarl 0x0008a598,lp
ram:0009a93c  movea 0x400,r29,r6
ram:0009a940  ld.hu 0x406[r29],r11
ram:0009a944  andi 0xff24,r11,r10
ram:0009a948  mov r10,r17
ram:0009a94a  zxh r17
ram:0009a94c  mov r17,r16
ram:0009a94e  mov r16,r7
ram:0009a950  jarl 0x0008a598,lp
ram:0009a954  mov r28,r10
ram:0009a956  cmp 0x1,r10
ram:0009a958  bc 0x0009a964
ram:0009a95a  be 0x0009a97e
ram:0009a95c  cmp 0x3,r10
ram:0009a95e  bc 0x0009a998
ram:0009a960  be 0x0009a9b2
ram:0009a962  br 0x0009a9ca
ram:0009a964  LAB_ram_0009a964: movea 0xd0,r29,r6
ram:0009a968  ld.hu 0xd6[r29],r15
ram:0009a96c  ori 0x8,r15,r14
ram:0009a970  mov r14,r13
ram:0009a972  zxh r13
ram:0009a974  mov r13,r12
ram:0009a976  mov r12,r7
ram:0009a978  jarl 0x0008a598,lp
ram:0009a97c  br 0x0009a9ca
ram:0009a97e  LAB_ram_0009a97e: movea 0x1e0,r29,r6
ram:0009a982  ld.hu 0x1e6[r29],r11
ram:0009a986  ori 0x8,r11,r10
ram:0009a98a  mov r10,r17
ram:0009a98c  zxh r17
ram:0009a98e  mov r17,r16
ram:0009a990  mov r16,r7
ram:0009a992  jarl 0x0008a598,lp
ram:0009a996  br 0x0009a9ca
ram:0009a998  LAB_ram_0009a998: movea 0x2f0,r29,r6
ram:0009a99c  ld.hu 0x2f6[r29],r15
ram:0009a9a0  ori 0x8,r15,r14
ram:0009a9a4  mov r14,r13
ram:0009a9a6  zxh r13
ram:0009a9a8  mov r13,r12
ram:0009a9aa  mov r12,r7
ram:0009a9ac  jarl 0x0008a598,lp
ram:0009a9b0  br 0x0009a9ca
ram:0009a9b2  LAB_ram_0009a9b2: movea 0x400,r29,r6
ram:0009a9b6  ld.hu 0x406[r29],r11
ram:0009a9ba  ori 0x8,r11,r10
ram:0009a9be  mov r10,r17
ram:0009a9c0  zxh r17
ram:0009a9c2  mov r17,r16
ram:0009a9c4  mov r16,r7
ram:0009a9c6  jarl 0x0008a598,lp
ram:0009a9ca  LAB_ram_0009a9ca: ld.w 0x8[sp],lp
ram:0009a9ce  ld.w 0x0[sp],r29
ram:0009a9d2  ld.w 0x4[sp],r28
ram:0009a9d6  add 0xc,sp
ram:0009a9d8  jmp [lp]
*/
