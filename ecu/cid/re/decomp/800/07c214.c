// CTestPageOat_Line2 @ ram:0007c214  (126 bytes)

/* Speed: whole km/h */

void CTestPageOat_Line2(undefined4 param_1,undefined4 param_2)

{
  undefined2 uStack_4e;
  undefined1 auStack_4c [64];
  
  auStack_4c[0] = 0;
  uStack_4e = 0;
  CTestPageOat_GetSpeed(param_1,&uStack_4e);
  sprintf(auStack_4c,"%3d%s",uStack_4e,&DAT_ram_000d10a0);
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,"Speed:");
  CWodTextItem_AppendSpacing(param_2,0,0x10);
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  return;
}


/* ---- disassembly ----
ram:0007c214  addi -0x50,sp,sp
ram:0007c218  st.w lp,0x4c[sp]
ram:0007c21c  st.w r28,0x48[sp]
ram:0007c220  st.w r29,0x44[sp]
ram:0007c224  mov r6,r10
ram:0007c226  mov r7,r29
ram:0007c228  st.b r0,0x4[sp]
ram:0007c22c  movea 0x4,sp,r28
ram:0007c230  st.h r0,0x2[sp]
ram:0007c234  mov r10,r6
ram:0007c236  movea 0x2,sp,r7
ram:0007c23a  jarl 0x0007c65e,lp
ram:0007c23e  mov r28,r6
ram:0007c240  ld.hu 0x2[sp],r17
ram:0007c244  mov r17,r8
ram:0007c246  mov 0xd1098,r7
ram:0007c24c  mov 0xd10a0,r9
ram:0007c252  jarl 0x000b7532,lp
ram:0007c256  mov r29,r6
ram:0007c258  mov 0x0,r7
ram:0007c25a  mov 0x0,r8
ram:0007c25c  jarl 0x00089ca6,lp
ram:0007c260  mov r29,r6
ram:0007c262  mov 0xd10a8,r7
ram:0007c268  jarl 0x0008a058,lp
ram:0007c26c  mov r29,r6
ram:0007c26e  mov 0x0,r7
ram:0007c270  movea 0x10,r0,r8
ram:0007c274  jarl 0x0008a1ac,lp
ram:0007c278  mov r29,r6
ram:0007c27a  mov r28,r7
ram:0007c27c  jarl 0x0008a058,lp
ram:0007c280  ld.w 0x4c[sp],lp
ram:0007c284  ld.w 0x44[sp],r29
ram:0007c288  ld.w 0x48[sp],r28
ram:0007c28c  addi 0x50,sp,sp
ram:0007c290  jmp [lp]
*/
