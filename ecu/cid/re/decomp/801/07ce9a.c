// CTestPageBc_Line1 @ ram:0007ce9a  (216 bytes)

/* Inj-RC: injected fuel in ml/s; Range: calculated range without the low-fuel dashes, km */

void CTestPageBc_Line1(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 uStack_53;
  undefined2 uStack_52;
  undefined1 auStack_50 [64];
  
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,"Inj-RC:");
  CWodTextItem_AppendSpacing(param_2,0,0x12);
  uStack_53 = 0;
  uStack_52 = 0;
  CTestPageBc_GetInjectionRate(param_1,&uStack_53,&uStack_52);
  sprintf(auStack_50,"%2d.%03d%s",uStack_53,uStack_52,&DAT_ram_000d2220);
  CWodTextItem_AppendAscii(param_2,auStack_50);
  CWodTextItem_AppendSpacing(param_2,1,0x14);
  CWodTextItem_AppendAscii(param_2,"Range:");
  CWodTextItem_AppendAlign(param_2,0);
  uVar1 = FuBC_get();
  uVar1 = FuBC_GetRange(uVar1);
  uVar1 = CRange_GetTestText(uVar1);
  CWodTextItem_AppendUtf16Z(param_2,uVar1);
  CWodTextItem_AppendAscii(param_2,&DAT_ram_000d2230);
  return;
}


/* ---- disassembly ----
ram:0007ce9a  addi -0x58,sp,sp
ram:0007ce9e  st.w lp,0x54[sp]
ram:0007cea2  st.w r27,0x50[sp]
ram:0007cea6  st.w r28,0x4c[sp]
ram:0007ceaa  st.w r29,0x48[sp]
ram:0007ceae  mov r6,r27
ram:0007ceb0  mov r7,r29
ram:0007ceb2  movea 0x8,sp,r28
ram:0007ceb6  mov r29,r6
ram:0007ceb8  mov 0x0,r7
ram:0007ceba  mov 0x0,r8
ram:0007cebc  jarl 0x0008a754,lp
ram:0007cec0  mov r29,r6
ram:0007cec2  mov 0xd2218,r7
ram:0007cec8  jarl 0x0008ab06,lp
ram:0007cecc  mov r29,r6
ram:0007cece  mov 0x0,r7
ram:0007ced0  movea 0x12,r0,r8
ram:0007ced4  jarl 0x0008ac5a,lp
ram:0007ced8  st.b r0,0x5[sp]
ram:0007cedc  st.h r0,0x6[sp]
ram:0007cee0  mov r27,r6
ram:0007cee2  movea 0x5,sp,r7
ram:0007cee6  movea 0x6,sp,r8
ram:0007ceea  jarl 0x0007cf72,lp
ram:0007ceee  mov r28,r6
ram:0007cef0  ld.bu 0x5[sp],r17
ram:0007cef4  mov r17,r8
ram:0007cef6  ld.hu 0x6[sp],r16
ram:0007cefa  mov r16,r9
ram:0007cefc  mov 0xd2220,r15
ram:0007cf02  st.w r15,0x0[sp]
ram:0007cf06  mov 0xd2234,r7
ram:0007cf0c  jarl 0x000b83e2,lp
ram:0007cf10  mov r29,r6
ram:0007cf12  mov r28,r7
ram:0007cf14  jarl 0x0008ab06,lp
ram:0007cf18  mov r29,r6
ram:0007cf1a  mov 0x1,r7
ram:0007cf1c  movea 0x14,r0,r8
ram:0007cf20  jarl 0x0008ac5a,lp
ram:0007cf24  mov r29,r6
ram:0007cf26  mov 0xd2228,r7
ram:0007cf2c  jarl 0x0008ab06,lp
ram:0007cf30  mov r29,r6
ram:0007cf32  mov 0x0,r7
ram:0007cf34  jarl 0x0008ae06,lp
ram:0007cf38  jarl 0x00071dc2,lp
ram:0007cf3c  mov r10,r6
ram:0007cf3e  jarl 0x00073430,lp
ram:0007cf42  mov r10,r6
ram:0007cf44  jarl 0x0007f232,lp
ram:0007cf48  mov r29,r6
ram:0007cf4a  mov r10,r7
ram:0007cf4c  jarl 0x0008ab7c,lp
ram:0007cf50  mov r29,r6
ram:0007cf52  mov 0xd2230,r7
ram:0007cf58  jarl 0x0008ab06,lp
ram:0007cf5c  ld.w 0x54[sp],lp
ram:0007cf60  ld.w 0x48[sp],r29
ram:0007cf64  ld.w 0x4c[sp],r28
ram:0007cf68  ld.w 0x50[sp],r27
ram:0007cf6c  addi 0x58,sp,sp
ram:0007cf70  jmp [lp]
*/
