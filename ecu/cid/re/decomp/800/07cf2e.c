// CTestPageClock_Line1 @ ram:0007cf2e  (282 bytes)

/* GPS: time or N/A, Set: YES/NO, Corr: ON/OFF */

void CTestPageClock_Line1(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_48 [64];
  
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,&DAT_ram_000d1334);
  CWodTextItem_AppendSpacing(param_2,0,0xb);
  if (DAT_ram_0108475d != '\0') {
    iVar1 = clock_gps_time(&clock_object);
    if (iVar1 == 0) {
      sprintf(auStack_48,&PTR_DAT_ram_00412f4e_ram_000d1320);
    }
    else {
      sprintf(auStack_48,"%.2d:%.2d",*(undefined1 *)(iVar1 + 4),*(undefined1 *)(iVar1 + 5));
    }
    CWodTextItem_AppendAscii(param_2,auStack_48);
  }
  CWodTextItem_AppendSpacing(param_2,1,0xc);
  CWodTextItem_AppendAscii(param_2,&DAT_ram_000d133c);
  CWodTextItem_AppendSpacing(param_2,0,0x13);
  if (DAT_ram_01084761 == '\0') {
    CWodTextItem_AppendAscii(param_2,&DAT_ram_000d1344);
  }
  else {
    CWodTextItem_AppendAscii(param_2,&PTR_DAT_ram_00534559_ram_000d1324);
  }
  CWodTextItem_AppendSpacing(param_2,1,0x15);
  CWodTextItem_AppendAscii(param_2,"Corr:");
  CWodTextItem_AppendAlign(param_2,0);
  iVar1 = clock_gps_sync_on(&clock_settings);
  if (iVar1 == 0) {
    CWodTextItem_AppendAscii(param_2,&PTR_DAT_ram_0046464f_ram_000d1328);
  }
  else {
    CWodTextItem_AppendAscii(param_2,&DAT_ram_000d1347);
  }
  return;
}


/* ---- disassembly ----
ram:0007cf2e  addi -0x48,sp,sp
ram:0007cf32  st.w lp,0x44[sp]
ram:0007cf36  st.w r29,0x40[sp]
ram:0007cf3a  mov r7,r29
ram:0007cf3c  mov r29,r6
ram:0007cf3e  mov 0x0,r7
ram:0007cf40  mov 0x0,r8
ram:0007cf42  jarl 0x00089ca6,lp
ram:0007cf46  mov r29,r6
ram:0007cf48  mov 0xd1334,r7
ram:0007cf4e  jarl 0x0008a058,lp
ram:0007cf52  mov r29,r6
ram:0007cf54  mov 0x0,r7
ram:0007cf56  mov 0xb,r8
ram:0007cf58  jarl 0x0008a1ac,lp
ram:0007cf5c  movhi 0x108,r0,r17
ram:0007cf60  ld.bu 0x475d[r17],r17
ram:0007cf64  cmp r0,r17
ram:0007cf66  be 0x0007cfaa
ram:0007cf68  mov 0x1084758,r6
ram:0007cf6e  jarl 0x00035aa6,lp
ram:0007cf72  cmp r0,r10
ram:0007cf74  be 0x0007cf92
ram:0007cf76  ld.bu 0x4[r10],r16
ram:0007cf7a  mov r16,r8
ram:0007cf7c  ld.bu 0x5[r10],r15
ram:0007cf80  mov r15,r9
ram:0007cf82  movea 0x0,sp,r6
ram:0007cf86  mov 0xd134c,r7
ram:0007cf8c  jarl 0x000b7532,lp
ram:0007cf90  br 0x0007cfa0
ram:0007cf92  LAB_ram_0007cf92: movea 0x0,sp,r6
ram:0007cf96  mov 0xd1320,r7
ram:0007cf9c  jarl 0x000b7532,lp
ram:0007cfa0  LAB_ram_0007cfa0: mov r29,r6
ram:0007cfa2  movea 0x0,sp,r7
ram:0007cfa6  jarl 0x0008a058,lp
ram:0007cfaa  LAB_ram_0007cfaa: mov r29,r6
ram:0007cfac  mov 0x1,r7
ram:0007cfae  mov 0xc,r8
ram:0007cfb0  jarl 0x0008a1ac,lp
ram:0007cfb4  mov r29,r6
ram:0007cfb6  mov 0xd133c,r7
ram:0007cfbc  jarl 0x0008a058,lp
ram:0007cfc0  mov r29,r6
ram:0007cfc2  mov 0x0,r7
ram:0007cfc4  movea 0x13,r0,r8
ram:0007cfc8  jarl 0x0008a1ac,lp
ram:0007cfcc  movhi 0x108,r0,r14
ram:0007cfd0  ld.bu 0x4761[r14],r14
ram:0007cfd4  cmp r0,r14
ram:0007cfd6  be 0x0007cfe6
ram:0007cfd8  mov r29,r6
ram:0007cfda  mov 0xd1324,r7
ram:0007cfe0  jarl 0x0008a058,lp
ram:0007cfe4  br 0x0007cff2
ram:0007cfe6  LAB_ram_0007cfe6: mov r29,r6
ram:0007cfe8  mov 0xd1344,r7
ram:0007cfee  jarl 0x0008a058,lp
ram:0007cff2  LAB_ram_0007cff2: mov r29,r6
ram:0007cff4  mov 0x1,r7
ram:0007cff6  movea 0x15,r0,r8
ram:0007cffa  jarl 0x0008a1ac,lp
ram:0007cffe  mov r29,r6
ram:0007d000  mov 0xd132c,r7
ram:0007d006  jarl 0x0008a058,lp
ram:0007d00a  mov r29,r6
ram:0007d00c  mov 0x0,r7
ram:0007d00e  jarl 0x0008a358,lp
ram:0007d012  mov 0x1084748,r6
ram:0007d018  jarl 0x00035ea4,lp
ram:0007d01c  cmp r0,r10
ram:0007d01e  be 0x0007d02e
ram:0007d020  mov r29,r6
ram:0007d022  mov 0xd1347,r7
ram:0007d028  jarl 0x0008a058,lp
ram:0007d02c  br 0x0007d03a
ram:0007d02e  LAB_ram_0007d02e: mov r29,r6
ram:0007d030  mov 0xd1328,r7
ram:0007d036  jarl 0x0008a058,lp
ram:0007d03a  LAB_ram_0007d03a: ld.w 0x44[sp],lp
ram:0007d03e  ld.w 0x40[sp],r29
ram:0007d042  addi 0x48,sp,sp
ram:0007d046  jmp [lp]
*/
