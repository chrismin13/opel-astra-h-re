// CTestPageHeater_Line4 @ ram:0007bf58  (322 bytes)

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
  local_50 = DAT_ram_000d1e74;
  local_4f = DAT_ram_000d1e75;
  local_4e = DAT_ram_000d1e76;
  local_4d = DAT_ram_000d1e77;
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
ram:0007bf58  addi -0x58,sp,sp
ram:0007bf5c  st.w lp,0x54[sp]
ram:0007bf60  st.w r28,0x50[sp]
ram:0007bf64  st.w r29,0x4c[sp]
ram:0007bf68  mov r7,r29
ram:0007bf6a  movea 0xc,sp,r28
ram:0007bf6e  mov r29,r6
ram:0007bf70  mov 0x0,r7
ram:0007bf72  mov 0x0,r8
ram:0007bf74  jarl 0x0008a754,lp
ram:0007bf78  mov r29,r6
ram:0007bf7a  mov 0xd1e80,r7
ram:0007bf80  jarl 0x0008ab06,lp
ram:0007bf84  mov r29,r6
ram:0007bf86  mov 0x0,r7
ram:0007bf88  movea 0x10,r0,r8
ram:0007bf8c  jarl 0x0008ac5a,lp
ram:0007bf90  mov 0x3,r6
ram:0007bf92  jarl 0x000426f8,lp
ram:0007bf96  mov r10,r17
ram:0007bf98  cmp r0,r17
ram:0007bf9a  blt 0x0007bfa2
ram:0007bf9c  movea 0x32,r0,r11
ram:0007bfa0  br 0x0007bfa6
ram:0007bfa2  LAB_ram_0007bfa2: movea -0x32,r0,r11
ram:0007bfa6  LAB_ram_0007bfa6: mov r10,r16
ram:0007bfa8  mov r11,r15
ram:0007bfaa  mov r15,r14
ram:0007bfac  add r16,r14
ram:0007bfae  movea 0x64,r0,r12
ram:0007bfb2  mov r14,r13
ram:0007bfb4  divh r12,r13
ram:0007bfb6  mov r13,r11
ram:0007bfb8  sxh r11
ram:0007bfba  mov r11,r10
ram:0007bfbc  mov r28,r6
ram:0007bfbe  mov r10,r8
ram:0007bfc0  mov 0xd1e78,r7
ram:0007bfc6  movea 0xb0,r0,r9
ram:0007bfca  jarl 0x000b83e2,lp
ram:0007bfce  mov r29,r6
ram:0007bfd0  mov r28,r7
ram:0007bfd2  jarl 0x0008ab06,lp
ram:0007bfd6  mov r29,r6
ram:0007bfd8  mov 0x1,r7
ram:0007bfda  movea 0x11,r0,r8
ram:0007bfde  jarl 0x0008ac5a,lp
ram:0007bfe2  mov r29,r6
ram:0007bfe4  mov 0xd1e6c,r7
ram:0007bfea  jarl 0x0008ab06,lp
ram:0007bfee  mov 0xd1e74,r17
ram:0007bff4  movea 0x8,sp,r16
ram:0007bff8  ld.b 0x0[r17],r15
ram:0007bffc  st.b r15,0x0[r16]
ram:0007c000  ld.b 0x1[r17],r14
ram:0007c004  st.b r14,0x1[r16]
ram:0007c008  ld.b 0x2[r17],r13
ram:0007c00c  st.b r13,0x2[r16]
ram:0007c010  ld.b 0x3[r17],r12
ram:0007c014  st.b r12,0x3[r16]
ram:0007c018  movea 0x8e,r0,r6
ram:0007c01c  movea 0x8,sp,r7
ram:0007c020  mov 0x4,r8
ram:0007c022  jarl 0x000694b0,lp
ram:0007c026  cmp r0,r10
ram:0007c028  bne 0x0007c038
ram:0007c02a  mov r28,r6
ram:0007c02c  mov 0xd1e8c,r7
ram:0007c032  jarl 0x000b83e2,lp
ram:0007c036  br 0x0007c078
ram:0007c038  LAB_ram_0007c038: mov r28,r6
ram:0007c03a  movea 0x8,sp,r10
ram:0007c03e  addi 0x3,r10,r11
ram:0007c042  ld.bu 0x0[r11],r17
ram:0007c046  mov r17,r8
ram:0007c048  movea 0x8,sp,r15
ram:0007c04c  addi 0x2,r15,r16
ram:0007c050  ld.bu 0x0[r16],r14
ram:0007c054  mov r14,r9
ram:0007c056  movea 0x8,sp,r12
ram:0007c05a  addi 0x1,r12,r13
ram:0007c05e  ld.bu 0x0[r13],r11
ram:0007c062  st.w r11,0x0[sp]
ram:0007c066  ld.bu 0x8[sp],r10
ram:0007c06a  st.w r10,0x4[sp]
ram:0007c06e  mov 0xd1e98,r7
ram:0007c074  jarl 0x000b83e2,lp
ram:0007c078  LAB_ram_0007c078: mov r29,r6
ram:0007c07a  mov 0x0,r7
ram:0007c07c  jarl 0x0008ae06,lp
ram:0007c080  mov r29,r6
ram:0007c082  mov r28,r7
ram:0007c084  jarl 0x0008ab06,lp
ram:0007c088  ld.w 0x54[sp],lp
ram:0007c08c  ld.w 0x4c[sp],r29
ram:0007c090  ld.w 0x50[sp],r28
ram:0007c094  addi 0x58,sp,sp
ram:0007c098  jmp [lp]
*/
