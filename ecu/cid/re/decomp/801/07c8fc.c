// CTestPageOat_Line4 @ ram:0007c8fc  (308 bytes)

/* Sensor: outside temperature unfiltered, 0.5 C; Ice-Active: ON/OFF */

void CTestPageOat_Line4(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 uStack_55;
  char cStack_54;
  undefined1 uStack_53;
  short sStack_52;
  undefined1 auStack_50 [64];
  
  auStack_50[0] = 0;
  sStack_52 = 0;
  CTestPageOat_GetSensor(param_1,&sStack_52);
  if (sStack_52 == -5) {
    sprintf(auStack_50,"-0.%1d%cC",5,0xb0);
  }
  else {
    uVar1 = (int)sStack_52 >> 0x1f;
    sprintf(auStack_50,"%2d.%1d%cC",(uint)(int)sStack_52 / 10,
            (int)(((int)sStack_52 ^ uVar1) - uVar1) % 10,0xb0);
  }
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,"Sensor:");
  CWodTextItem_AppendSpacing(param_2,0,0x10);
  CWodTextItem_AppendAscii(param_2,auStack_50);
  CTestPageOat_GetIceFlags(param_1,&uStack_55,&cStack_54,&uStack_53);
  if (cStack_54 == '\0') {
    sprintf(auStack_50,&PTR_DAT_ram_0046464f_ram_000d2134);
  }
  else {
    sprintf(auStack_50,&DAT_ram_000d2138);
  }
  CWodTextItem_AppendSpacing(param_2,1,0x12);
  CWodTextItem_AppendAscii(param_2,"Ice-Active:");
  CWodTextItem_AppendAlign(param_2,0);
  CWodTextItem_AppendAscii(param_2,auStack_50);
  return;
}


/* ---- disassembly ----
ram:0007c8fc  addi -0x5c,sp,sp
ram:0007c900  st.w lp,0x58[sp]
ram:0007c904  st.w r27,0x54[sp]
ram:0007c908  st.w r28,0x50[sp]
ram:0007c90c  st.w r29,0x4c[sp]
ram:0007c910  mov r6,r27
ram:0007c912  mov r7,r29
ram:0007c914  st.b r0,0xc[sp]
ram:0007c918  movea 0xc,sp,r28
ram:0007c91c  st.h r0,0xa[sp]
ram:0007c920  mov r27,r6
ram:0007c922  movea 0xa,sp,r7
ram:0007c926  jarl 0x0007ccf0,lp
ram:0007c92a  ld.h 0xa[sp],r17
ram:0007c92e  cmp -0x5,r17
ram:0007c930  bne 0x0007c95c
ram:0007c932  ld.h 0xa[sp],r10
ram:0007c936  mov r28,r6
ram:0007c938  mov r10,r15
ram:0007c93a  sar 0x1f,r15
ram:0007c93c  mov r10,r16
ram:0007c93e  xor r15,r16
ram:0007c940  sub r15,r16
ram:0007c942  mov 0xa,r13
ram:0007c944  mov r16,r12
ram:0007c946  divh r13,r12,r14
ram:0007c94a  mov r14,r8
ram:0007c94c  mov 0xd2148,r7
ram:0007c952  movea 0xb0,r0,r9
ram:0007c956  jarl 0x000b83e2,lp
ram:0007c95a  br 0x0007c994
ram:0007c95c  LAB_ram_0007c95c: ld.h 0xa[sp],r12
ram:0007c960  mov r28,r6
ram:0007c962  ld.h 0xa[sp],r11
ram:0007c966  mov 0xa,r17
ram:0007c968  mov r11,r10
ram:0007c96a  divh r17,r10
ram:0007c96c  mov r10,r8
ram:0007c96e  mov r12,r15
ram:0007c970  sar 0x1f,r15
ram:0007c972  mov r12,r16
ram:0007c974  xor r15,r16
ram:0007c976  sub r15,r16
ram:0007c978  mov 0xa,r13
ram:0007c97a  mov r16,r12
ram:0007c97c  divh r13,r12,r14
ram:0007c980  mov r14,r9
ram:0007c982  movea 0xb0,r0,r11
ram:0007c986  st.w r11,0x0[sp]
ram:0007c98a  mov 0xd2154,r7
ram:0007c990  jarl 0x000b83e2,lp
ram:0007c994  LAB_ram_0007c994: mov r29,r6
ram:0007c996  mov 0x0,r7
ram:0007c998  mov 0x0,r8
ram:0007c99a  jarl 0x0008a754,lp
ram:0007c99e  mov r29,r6
ram:0007c9a0  mov 0xd212c,r7
ram:0007c9a6  jarl 0x0008ab06,lp
ram:0007c9aa  mov r29,r6
ram:0007c9ac  mov 0x0,r7
ram:0007c9ae  movea 0x10,r0,r8
ram:0007c9b2  jarl 0x0008ac5a,lp
ram:0007c9b6  mov r29,r6
ram:0007c9b8  mov r28,r7
ram:0007c9ba  jarl 0x0008ab06,lp
ram:0007c9be  mov r27,r6
ram:0007c9c0  movea 0x7,sp,r7
ram:0007c9c4  movea 0x8,sp,r8
ram:0007c9c8  movea 0x9,sp,r9
ram:0007c9cc  jarl 0x0007cc7a,lp
ram:0007c9d0  ld.bu 0x8[sp],r10
ram:0007c9d4  cmp r0,r10
ram:0007c9d6  be 0x0007c9e6
ram:0007c9d8  mov r28,r6
ram:0007c9da  mov 0xd2138,r7
ram:0007c9e0  jarl 0x000b83e2,lp
ram:0007c9e4  br 0x0007c9f2
ram:0007c9e6  LAB_ram_0007c9e6: mov r28,r6
ram:0007c9e8  mov 0xd2134,r7
ram:0007c9ee  jarl 0x000b83e2,lp
ram:0007c9f2  LAB_ram_0007c9f2: mov r29,r6
ram:0007c9f4  mov 0x1,r7
ram:0007c9f6  movea 0x12,r0,r8
ram:0007c9fa  jarl 0x0008ac5a,lp
ram:0007c9fe  mov r29,r6
ram:0007ca00  mov 0xd213c,r7
ram:0007ca06  jarl 0x0008ab06,lp
ram:0007ca0a  mov r29,r6
ram:0007ca0c  mov 0x0,r7
ram:0007ca0e  jarl 0x0008ae06,lp
ram:0007ca12  mov r29,r6
ram:0007ca14  mov r28,r7
ram:0007ca16  jarl 0x0008ab06,lp
ram:0007ca1a  ld.w 0x58[sp],lp
ram:0007ca1e  ld.w 0x4c[sp],r29
ram:0007ca22  ld.w 0x50[sp],r28
ram:0007ca26  ld.w 0x54[sp],r27
ram:0007ca2a  addi 0x5c,sp,sp
ram:0007ca2e  jmp [lp]
*/
