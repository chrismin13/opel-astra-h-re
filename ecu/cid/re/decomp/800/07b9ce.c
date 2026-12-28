// CTestPageHeater_Line4 @ ram:0007b9ce  (322 bytes)

/* LCD-Temp (0.01 C, rounded), SCL-LS: EEPROM 0x8E-0x91 */

void CTestPageHeater_Line4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 auStack_4c [64];
  
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,"LCD-Temp:");
  CWodTextItem_AppendSpacing(param_2,0,0x10);
  iVar1 = DisplayCtrl_GetTemp(3);
  if (iVar1 < 0) {
    iVar2 = -0x32;
  }
  else {
    iVar2 = 0x32;
  }
  sprintf(auStack_4c,"%3d%cC",(int)(short)((uint)(iVar2 + iVar1) / 100),0xb0);
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  CWodTextItem_AppendSpacing(param_2,1,0x11);
  CWodTextItem_AppendAscii(param_2,"SCL-LS:");
  local_50 = DAT_ram_000d0e20;
  local_4f = DAT_ram_000d0e21;
  local_4e = DAT_ram_000d0e22;
  local_4d = DAT_ram_000d0e23;
  iVar1 = eeprom_read(0x8e,&local_50,4);
  if (iVar1 == 0) {
    sprintf(auStack_4c,"        ");
  }
  else {
    sprintf(auStack_4c,"%02X%02X%02X%02X",local_4d,local_4e,local_4f,local_50);
  }
  CWodTextItem_AppendAlign(param_2,0);
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007b9ce  addi -0x58,sp,sp
ram:0007b9d2  st.w lp,0x54[sp]
ram:0007b9d6  st.w r28,0x50[sp]
ram:0007b9da  st.w r29,0x4c[sp]
ram:0007b9de  mov r7,r29
ram:0007b9e0  movea 0xc,sp,r28
ram:0007b9e4  mov r29,r6
ram:0007b9e6  mov 0x0,r7
ram:0007b9e8  mov 0x0,r8
ram:0007b9ea  jarl 0x00089ca6,lp
ram:0007b9ee  mov r29,r6
ram:0007b9f0  mov 0xd0e2c,r7
ram:0007b9f6  jarl 0x0008a058,lp
ram:0007b9fa  mov r29,r6
ram:0007b9fc  mov 0x0,r7
ram:0007b9fe  movea 0x10,r0,r8
ram:0007ba02  jarl 0x0008a1ac,lp
ram:0007ba06  mov 0x3,r6
ram:0007ba08  jarl 0x0004260c,lp
ram:0007ba0c  mov r10,r17
ram:0007ba0e  cmp r0,r17
ram:0007ba10  blt 0x0007ba18
ram:0007ba12  movea 0x32,r0,r11
ram:0007ba16  br 0x0007ba1c
ram:0007ba18  LAB_ram_0007ba18: movea -0x32,r0,r11
ram:0007ba1c  LAB_ram_0007ba1c: mov r10,r16
ram:0007ba1e  mov r11,r15
ram:0007ba20  mov r15,r14
ram:0007ba22  add r16,r14
ram:0007ba24  movea 0x64,r0,r12
ram:0007ba28  mov r14,r13
ram:0007ba2a  divh r12,r13
ram:0007ba2c  mov r13,r11
ram:0007ba2e  sxh r11
ram:0007ba30  mov r11,r10
ram:0007ba32  mov r28,r6
ram:0007ba34  mov r10,r8
ram:0007ba36  mov 0xd0e24,r7
ram:0007ba3c  movea 0xb0,r0,r9
ram:0007ba40  jarl 0x000b7532,lp
ram:0007ba44  mov r29,r6
ram:0007ba46  mov r28,r7
ram:0007ba48  jarl 0x0008a058,lp
ram:0007ba4c  mov r29,r6
ram:0007ba4e  mov 0x1,r7
ram:0007ba50  movea 0x11,r0,r8
ram:0007ba54  jarl 0x0008a1ac,lp
ram:0007ba58  mov r29,r6
ram:0007ba5a  mov 0xd0e18,r7
ram:0007ba60  jarl 0x0008a058,lp
ram:0007ba64  mov 0xd0e20,r17
ram:0007ba6a  movea 0x8,sp,r16
ram:0007ba6e  ld.b 0x0[r17],r15
ram:0007ba72  st.b r15,0x0[r16]
ram:0007ba76  ld.b 0x1[r17],r14
ram:0007ba7a  st.b r14,0x1[r16]
ram:0007ba7e  ld.b 0x2[r17],r13
ram:0007ba82  st.b r13,0x2[r16]
ram:0007ba86  ld.b 0x3[r17],r12
ram:0007ba8a  st.b r12,0x3[r16]
ram:0007ba8e  movea 0x8e,r0,r6
ram:0007ba92  movea 0x8,sp,r7
ram:0007ba96  mov 0x4,r8
ram:0007ba98  jarl 0x00069348,lp
ram:0007ba9c  cmp r0,r10
ram:0007ba9e  bne 0x0007baae
ram:0007baa0  mov r28,r6
ram:0007baa2  mov 0xd0e38,r7
ram:0007baa8  jarl 0x000b7532,lp
ram:0007baac  br 0x0007baee
ram:0007baae  LAB_ram_0007baae: mov r28,r6
ram:0007bab0  movea 0x8,sp,r10
ram:0007bab4  addi 0x3,r10,r11
ram:0007bab8  ld.bu 0x0[r11],r17
ram:0007babc  mov r17,r8
ram:0007babe  movea 0x8,sp,r15
ram:0007bac2  addi 0x2,r15,r16
ram:0007bac6  ld.bu 0x0[r16],r14
ram:0007baca  mov r14,r9
ram:0007bacc  movea 0x8,sp,r12
ram:0007bad0  addi 0x1,r12,r13
ram:0007bad4  ld.bu 0x0[r13],r11
ram:0007bad8  st.w r11,0x0[sp]
ram:0007badc  ld.bu 0x8[sp],r10
ram:0007bae0  st.w r10,0x4[sp]
ram:0007bae4  mov 0xd0e44,r7
ram:0007baea  jarl 0x000b7532,lp
ram:0007baee  LAB_ram_0007baee: mov r29,r6
ram:0007baf0  mov 0x0,r7
ram:0007baf2  jarl 0x0008a358,lp
ram:0007baf6  mov r29,r6
ram:0007baf8  mov r28,r7
ram:0007bafa  jarl 0x0008a058,lp
ram:0007bafe  ld.w 0x54[sp],lp
ram:0007bb02  ld.w 0x4c[sp],r29
ram:0007bb06  ld.w 0x50[sp],r28
ram:0007bb0a  addi 0x58,sp,sp
ram:0007bb0e  jmp [lp]
*/
