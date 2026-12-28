// CTestPageOat_Line1 @ ram:0007c70e  (144 bytes)

/* Dist-RC: wheel counter from clock RAM 0x13 as m/s */

void CTestPageOat_Line1(undefined4 param_1,undefined4 param_2)

{
  undefined2 uStack_50;
  undefined2 uStack_4e;
  undefined1 auStack_4c [64];
  
  auStack_4c[0] = 0;
  uStack_50 = 0;
  uStack_4e = 0;
  CTestPageOat_GetDistRate(param_1,&uStack_50,&uStack_4e);
  sprintf(auStack_4c,"%2d.%03d%s",uStack_50,uStack_4e,&PTR_DAT_ram_00732f6d_ram_000d20d0);
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,"Dist-RC:");
  CWodTextItem_AppendSpacing(param_2,0,0x12);
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007c70e  addi -0x54,sp,sp
ram:0007c712  st.w lp,0x50[sp]
ram:0007c716  st.w r28,0x4c[sp]
ram:0007c71a  st.w r29,0x48[sp]
ram:0007c71e  mov r6,r10
ram:0007c720  mov r7,r29
ram:0007c722  st.b r0,0x8[sp]
ram:0007c726  movea 0x8,sp,r28
ram:0007c72a  st.h r0,0x4[sp]
ram:0007c72e  st.h r0,0x6[sp]
ram:0007c732  mov r10,r6
ram:0007c734  movea 0x4,sp,r7
ram:0007c738  movea 0x6,sp,r8
ram:0007c73c  jarl 0x0007cb64,lp
ram:0007c740  mov r28,r6
ram:0007c742  ld.hu 0x4[sp],r17
ram:0007c746  mov r17,r8
ram:0007c748  ld.hu 0x6[sp],r16
ram:0007c74c  mov r16,r9
ram:0007c74e  mov 0xd20d0,r15
ram:0007c754  st.w r15,0x0[sp]
ram:0007c758  mov 0xd20d4,r7
ram:0007c75e  jarl 0x000b83e2,lp
ram:0007c762  mov r29,r6
ram:0007c764  mov 0x0,r7
ram:0007c766  mov 0x0,r8
ram:0007c768  jarl 0x0008a754,lp
ram:0007c76c  mov r29,r6
ram:0007c76e  mov 0xd20e0,r7
ram:0007c774  jarl 0x0008ab06,lp
ram:0007c778  mov r29,r6
ram:0007c77a  mov 0x0,r7
ram:0007c77c  movea 0x12,r0,r8
ram:0007c780  jarl 0x0008ac5a,lp
ram:0007c784  mov r29,r6
ram:0007c786  mov r28,r7
ram:0007c788  jarl 0x0008ab06,lp
ram:0007c78c  ld.w 0x50[sp],lp
ram:0007c790  ld.w 0x48[sp],r29
ram:0007c794  ld.w 0x4c[sp],r28
ram:0007c798  addi 0x54,sp,sp
ram:0007c79c  jmp [lp]
*/
