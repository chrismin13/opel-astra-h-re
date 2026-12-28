// CTestPageDimming_Line4 @ ram:0007bf4c  (254 bytes)

/* LEDs: output %; Brightness: (empty) */

void CTestPageDimming_Line4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 uStack_56;
  undefined1 uStack_55;
  undefined1 local_54;
  undefined1 uStack_53;
  undefined1 uStack_52;
  undefined1 uStack_51;
  undefined1 uStack_50;
  undefined1 auStack_4c [64];
  
  local_54 = DAT_ram_000d0f90;
  uStack_53 = DAT_ram_000d0f91;
  uStack_52 = DAT_ram_000d0f92;
  uStack_51 = DAT_ram_000d0f93;
  uStack_50 = DAT_ram_000d0f94;
  uStack_56 = 0;
  uStack_55 = 0;
  sprintf(auStack_4c,&DAT_ram_000d0fa8,"LEDs:  ");
  DisplayCtrl_GetLightPercent(2,&uStack_56,&uStack_55);
  uVar1 = DisplayCtrl_GetBrightness();
  sprintf(&local_54,&DAT_ram_000d0fac,uVar1);
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,"LEDs:");
  CWodTextItem_AppendSpacing(param_2,0,0xd);
  sprintf(auStack_4c,"%2d.%01d%%",uStack_56,uStack_55);
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  CWodTextItem_AppendSpacing(param_2,1,0xe);
  CWodTextItem_AppendAscii(param_2,"Brightness:");
  CWodTextItem_AppendAlign(param_2,0);
  CWodTextItem_AppendAscii(param_2,&local_54);
  return;
}


/* ---- disassembly ----
ram:0007bf4c  addi -0x58,sp,sp
ram:0007bf50  st.w lp,0x54[sp]
ram:0007bf54  st.w r28,0x50[sp]
ram:0007bf58  st.w r29,0x4c[sp]
ram:0007bf5c  mov r7,r29
ram:0007bf5e  mov 0xd0f90,r17
ram:0007bf64  movea 0x4,sp,r16
ram:0007bf68  ld.b 0x0[r17],r15
ram:0007bf6c  st.b r15,0x0[r16]
ram:0007bf70  ld.b 0x1[r17],r14
ram:0007bf74  st.b r14,0x1[r16]
ram:0007bf78  ld.b 0x2[r17],r13
ram:0007bf7c  st.b r13,0x2[r16]
ram:0007bf80  ld.b 0x3[r17],r12
ram:0007bf84  st.b r12,0x3[r16]
ram:0007bf88  ld.b 0x4[r17],r11
ram:0007bf8c  st.b r11,0x4[r16]
ram:0007bf90  st.b r0,0x2[sp]
ram:0007bf94  st.b r0,0x3[sp]
ram:0007bf98  movea 0xc,sp,r28
ram:0007bf9c  mov r28,r6
ram:0007bf9e  mov 0xd0fa8,r7
ram:0007bfa4  mov 0xd0f98,r8
ram:0007bfaa  jarl 0x000b7532,lp
ram:0007bfae  mov 0x2,r6
ram:0007bfb0  movea 0x2,sp,r7
ram:0007bfb4  movea 0x3,sp,r8
ram:0007bfb8  jarl 0x00042458,lp
ram:0007bfbc  jarl 0x000425c6,lp
ram:0007bfc0  mov r10,r8
ram:0007bfc2  movea 0x4,sp,r6
ram:0007bfc6  mov 0xd0fac,r7
ram:0007bfcc  jarl 0x000b7532,lp
ram:0007bfd0  mov r29,r6
ram:0007bfd2  mov 0x0,r7
ram:0007bfd4  mov 0x0,r8
ram:0007bfd6  jarl 0x00089ca6,lp
ram:0007bfda  mov r29,r6
ram:0007bfdc  mov 0xd0fa0,r7
ram:0007bfe2  jarl 0x0008a058,lp
ram:0007bfe6  mov r29,r6
ram:0007bfe8  mov 0x0,r7
ram:0007bfea  mov 0xd,r8
ram:0007bfec  jarl 0x0008a1ac,lp
ram:0007bff0  mov r28,r6
ram:0007bff2  ld.bu 0x2[sp],r17
ram:0007bff6  mov r17,r8
ram:0007bff8  ld.bu 0x3[sp],r16
ram:0007bffc  mov r16,r9
ram:0007bffe  mov 0xd0fc0,r7
ram:0007c004  jarl 0x000b7532,lp
ram:0007c008  mov r29,r6
ram:0007c00a  mov r28,r7
ram:0007c00c  jarl 0x0008a058,lp
ram:0007c010  mov r29,r6
ram:0007c012  mov 0x1,r7
ram:0007c014  mov 0xe,r8
ram:0007c016  jarl 0x0008a1ac,lp
ram:0007c01a  mov r29,r6
ram:0007c01c  mov 0xd0fb4,r7
ram:0007c022  jarl 0x0008a058,lp
ram:0007c026  mov r29,r6
ram:0007c028  mov 0x0,r7
ram:0007c02a  jarl 0x0008a358,lp
ram:0007c02e  mov r29,r6
ram:0007c030  movea 0x4,sp,r7
ram:0007c034  jarl 0x0008a058,lp
ram:0007c038  ld.w 0x54[sp],lp
ram:0007c03c  ld.w 0x4c[sp],r29
ram:0007c040  ld.w 0x50[sp],r28
ram:0007c044  addi 0x58,sp,sp
ram:0007c048  jmp [lp]
*/
