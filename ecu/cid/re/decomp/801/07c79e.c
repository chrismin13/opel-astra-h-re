// CTestPageOat_Line2 @ ram:0007c79e  (126 bytes)

/* Speed: whole km/h */

void CTestPageOat_Line2(undefined4 param_1,undefined4 param_2)

{
  undefined2 uStack_4e;
  undefined1 auStack_4c [64];
  
  auStack_4c[0] = 0;
  uStack_4e = 0;
  CTestPageOat_GetSpeed(param_1,&uStack_4e);
  sprintf(auStack_4c,"%3d%s",uStack_4e,&DAT_ram_000d20f4);
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,"Speed:");
  CWodTextItem_AppendSpacing(param_2,0,0x10);
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007c79e  addi -0x50,sp,sp
ram:0007c7a2  st.w lp,0x4c[sp]
ram:0007c7a6  st.w r28,0x48[sp]
ram:0007c7aa  st.w r29,0x44[sp]
ram:0007c7ae  mov r6,r10
ram:0007c7b0  mov r7,r29
ram:0007c7b2  st.b r0,0x4[sp]
ram:0007c7b6  movea 0x4,sp,r28
ram:0007c7ba  st.h r0,0x2[sp]
ram:0007c7be  mov r10,r6
ram:0007c7c0  movea 0x2,sp,r7
ram:0007c7c4  jarl 0x0007cbe8,lp
ram:0007c7c8  mov r28,r6
ram:0007c7ca  ld.hu 0x2[sp],r17
ram:0007c7ce  mov r17,r8
ram:0007c7d0  mov 0xd20ec,r7
ram:0007c7d6  mov 0xd20f4,r9
ram:0007c7dc  jarl 0x000b83e2,lp
ram:0007c7e0  mov r29,r6
ram:0007c7e2  mov 0x0,r7
ram:0007c7e4  mov 0x0,r8
ram:0007c7e6  jarl 0x0008a754,lp
ram:0007c7ea  mov r29,r6
ram:0007c7ec  mov 0xd20fc,r7
ram:0007c7f2  jarl 0x0008ab06,lp
ram:0007c7f6  mov r29,r6
ram:0007c7f8  mov 0x0,r7
ram:0007c7fa  movea 0x10,r0,r8
ram:0007c7fe  jarl 0x0008ac5a,lp
ram:0007c802  mov r29,r6
ram:0007c804  mov r28,r7
ram:0007c806  jarl 0x0008ab06,lp
ram:0007c80a  ld.w 0x4c[sp],lp
ram:0007c80e  ld.w 0x44[sp],r29
ram:0007c812  ld.w 0x48[sp],r28
ram:0007c816  addi 0x50,sp,sp
ram:0007c81a  jmp [lp]
*/
