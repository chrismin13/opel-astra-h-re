// CTestPageOat_Line1 @ ram:0007c184  (144 bytes)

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
  sprintf(auStack_4c,"%2d.%03d%s",uStack_50,uStack_4e,&PTR_DAT_ram_00732f6d_ram_000d107c);
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,"Dist-RC:");
  CWodTextItem_AppendSpacing(param_2,0,0x12);
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007c184  addi -0x54,sp,sp
ram:0007c188  st.w lp,0x50[sp]
ram:0007c18c  st.w r28,0x4c[sp]
ram:0007c190  st.w r29,0x48[sp]
ram:0007c194  mov r6,r10
ram:0007c196  mov r7,r29
ram:0007c198  st.b r0,0x8[sp]
ram:0007c19c  movea 0x8,sp,r28
ram:0007c1a0  st.h r0,0x4[sp]
ram:0007c1a4  st.h r0,0x6[sp]
ram:0007c1a8  mov r10,r6
ram:0007c1aa  movea 0x4,sp,r7
ram:0007c1ae  movea 0x6,sp,r8
ram:0007c1b2  jarl 0x0007c5da,lp
ram:0007c1b6  mov r28,r6
ram:0007c1b8  ld.hu 0x4[sp],r17
ram:0007c1bc  mov r17,r8
ram:0007c1be  ld.hu 0x6[sp],r16
ram:0007c1c2  mov r16,r9
ram:0007c1c4  mov 0xd107c,r15
ram:0007c1ca  st.w r15,0x0[sp]
ram:0007c1ce  mov 0xd1080,r7
ram:0007c1d4  jarl 0x000b7532,lp
ram:0007c1d8  mov r29,r6
ram:0007c1da  mov 0x0,r7
ram:0007c1dc  mov 0x0,r8
ram:0007c1de  jarl 0x00089ca6,lp
ram:0007c1e2  mov r29,r6
ram:0007c1e4  mov 0xd108c,r7
ram:0007c1ea  jarl 0x0008a058,lp
ram:0007c1ee  mov r29,r6
ram:0007c1f0  mov 0x0,r7
ram:0007c1f2  movea 0x12,r0,r8
ram:0007c1f6  jarl 0x0008a1ac,lp
ram:0007c1fa  mov r29,r6
ram:0007c1fc  mov r28,r7
ram:0007c1fe  jarl 0x0008a058,lp
ram:0007c202  ld.w 0x50[sp],lp
ram:0007c206  ld.w 0x48[sp],r29
ram:0007c20a  ld.w 0x4c[sp],r28
ram:0007c20e  addi 0x54,sp,sp
ram:0007c212  jmp [lp]
*/
