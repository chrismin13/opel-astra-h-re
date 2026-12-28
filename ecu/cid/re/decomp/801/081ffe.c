// CRangePopup_BuildUpdate @ ram:00081ffe  (486 bytes)

/* Text 41, 43 and 42 (fuel station question) or OK only; inferred: read in the code, not tried in
   the emulator */

uint CRangePopup_BuildUpdate(int param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 uStack_129;
  undefined *puStack_128;
  undefined1 uStack_124;
  undefined1 uStack_123;
  undefined2 uStack_122;
  undefined1 uStack_120;
  
  CWodTextItem_SetTextId(param_1 + 200,0x29);
  if (*(char *)(param_1 + 0x97) == '\0') {
    CWodTextItem_SetTextId(param_1 + 0x2e8,0xf);
    CWodItem_SetAttribute(param_1 + 0x508,0);
    CWodItem_SetAttribute(param_1 + 0x518,0);
  }
  else {
    CWodTextItem_SetTextId(param_1 + 0x2e8,0x9b);
    CWodItem_SetAttribute(param_1 + 0x508,0x4000);
    CWodItem_SetAttribute(param_1 + 0x518,0x4000);
  }
  if ((*(char *)(param_1 + 0x94) == '\0') ||
     ((*(char *)(param_1 + 0x95) == '\0' && (*(char *)(param_1 + 0x96) == '\0')))) {
    CWodItem_SetAttribute(param_1 + 0x1d8,0x4000);
    CWodItem_SetAttribute(param_1 + 0x3f8,0x4000);
  }
  else {
    if (*(char *)(param_1 + 0x95) == '\0') {
      CWodItem_SetAttribute(param_1 + 0x1d8,0x4000);
    }
    else {
      CWodTextItem_SetTextId(param_1 + 0x1d8,0x2b);
      CWodItem_SetAttribute(param_1 + 0x1d8,0x8000);
    }
    if (*(char *)(param_1 + 0x96) == '\0') {
      CWodItem_SetAttribute(param_1 + 0x3f8,0x4000);
    }
    else {
      uStack_124 = 0;
      uStack_123 = 0;
      uStack_122 = 0;
      uStack_120 = 1;
      puStack_128 = &CWodTextItem_vt;
      uStack_129 = 0;
      CWodTextItem_SetTextId(&puStack_128,0x2a);
      CWodTextItem_AppendNewline(&puStack_128);
      CWodTextItem_AppendUtf16Z(&puStack_128,param_1 + 0x98);
      uVar1 = CWodTextItem_GetText(&puStack_128,&uStack_129);
      CWodTextItem_SetText(param_1 + 0x3f8,uVar1,uStack_129);
      CWodItem_SetAttribute(param_1 + 0x3f8,0);
    }
  }
  if (DAT_ram_010827a9 == '\0') {
    DAT_ram_010827a9 = '\x01';
    iVar3 = CWodToneItem_Build(param_1 + 0x528,7,param_4);
    iVar4 = CWodPopup_Build(param_1,param_2,param_3,iVar3 + param_4);
    uVar2 = iVar3 + iVar4 & 0xffff;
  }
  else {
    uVar2 = CWodPopup_Build(param_1,param_2,param_3,param_4);
  }
  return uVar2 & 0xffff;
}


/* ---- disassembly ----
ram:00081ffe  addi -0x12c,sp,sp
ram:00082002  st.w lp,0x128[sp]
ram:00082006  st.w r25,0x124[sp]
ram:0008200a  st.w r26,0x120[sp]
ram:0008200e  st.w r27,0x11c[sp]
ram:00082012  st.w r28,0x118[sp]
ram:00082016  st.w r29,0x114[sp]
ram:0008201a  mov r6,r29
ram:0008201c  mov r7,r25
ram:0008201e  mov r8,r27
ram:00082020  zxb r27
ram:00082022  mov r9,r26
ram:00082024  mov 0x0,r28
ram:00082026  movea 0xc8,r29,r6
ram:0008202a  movea 0x29,r0,r7
ram:0008202e  jarl 0x0008a810,lp
ram:00082032  ld.bu 0x97[r29],r17
ram:00082036  cmp r0,r17
ram:00082038  be 0x00082060
ram:0008203a  movea 0x2e8,r29,r6
ram:0008203e  movea 0x9b,r0,r7
ram:00082042  jarl 0x0008a810,lp
ram:00082046  movea 0x508,r29,r6
ram:0008204a  movea 0x4000,r0,r7
ram:0008204e  jarl 0x0008a598,lp
ram:00082052  movea 0x518,r29,r6
ram:00082056  movea 0x4000,r0,r7
ram:0008205a  jarl 0x0008a598,lp
ram:0008205e  br 0x0008207e
ram:00082060  LAB_ram_00082060: movea 0x2e8,r29,r6
ram:00082064  mov 0xf,r7
ram:00082066  jarl 0x0008a810,lp
ram:0008206a  movea 0x508,r29,r6
ram:0008206e  mov 0x0,r7
ram:00082070  jarl 0x0008a598,lp
ram:00082074  movea 0x518,r29,r6
ram:00082078  mov 0x0,r7
ram:0008207a  jarl 0x0008a598,lp
ram:0008207e  LAB_ram_0008207e: ld.bu 0x94[r29],r16
ram:00082082  cmp r0,r16
ram:00082084  be 0x00082156
ram:00082086  ld.bu 0x95[r29],r15
ram:0008208a  cmp r0,r15
ram:0008208c  bne 0x00082096
ram:0008208e  ld.bu 0x96[r29],r14
ram:00082092  cmp r0,r14
ram:00082094  be 0x00082156
ram:00082096  LAB_ram_00082096: ld.bu 0x95[r29],r13
ram:0008209a  cmp r0,r13
ram:0008209c  be 0x000820b8
ram:0008209e  movea 0x1d8,r29,r6
ram:000820a2  movea 0x2b,r0,r7
ram:000820a6  jarl 0x0008a810,lp
ram:000820aa  movea 0x1d8,r29,r6
ram:000820ae  ori 0x8000,r0,r7
ram:000820b2  jarl 0x0008a598,lp
ram:000820b6  br 0x000820c4
ram:000820b8  LAB_ram_000820b8: movea 0x1d8,r29,r6
ram:000820bc  movea 0x4000,r0,r7
ram:000820c0  jarl 0x0008a598,lp
ram:000820c4  LAB_ram_000820c4: ld.bu 0x96[r29],r12
ram:000820c8  cmp r0,r12
ram:000820ca  be 0x00082148
ram:000820cc  mov 0xd35a4,r11
ram:000820d2  st.w r11,0x4[sp]
ram:000820d6  mov 0xd5440,r10
ram:000820dc  st.w r10,0x4[sp]
ram:000820e0  st.b r0,0x8[sp]
ram:000820e4  st.b r0,0x9[sp]
ram:000820e8  st.h r0,0xa[sp]
ram:000820ec  mov 0x1,r17
ram:000820ee  st.b r17,0xc[sp]
ram:000820f2  mov 0xd5540,r16
ram:000820f8  st.w r16,0x4[sp]
ram:000820fc  st.b r0,0x3[sp]
ram:00082100  movea 0x4,sp,r6
ram:00082104  movea 0x2a,r0,r7
ram:00082108  jarl 0x0008a810,lp
ram:0008210c  movea 0x4,sp,r6
ram:00082110  jarl 0x0008a87e,lp
ram:00082114  movea 0x98,r29,r7
ram:00082118  movea 0x4,sp,r6
ram:0008211c  jarl 0x0008ab7c,lp
ram:00082120  movea 0x4,sp,r6
ram:00082124  movea 0x3,sp,r7
ram:00082128  jarl 0x0008a89a,lp
ram:0008212c  movea 0x3f8,r29,r6
ram:00082130  mov r10,r7
ram:00082132  ld.bu 0x3[sp],r15
ram:00082136  mov r15,r8
ram:00082138  jarl 0x0008a754,lp
ram:0008213c  movea 0x3f8,r29,r6
ram:00082140  mov 0x0,r7
ram:00082142  jarl 0x0008a598,lp
ram:00082146  br 0x0008216e
ram:00082148  LAB_ram_00082148: movea 0x3f8,r29,r6
ram:0008214c  movea 0x4000,r0,r7
ram:00082150  jarl 0x0008a598,lp
ram:00082154  br 0x0008216e
ram:00082156  LAB_ram_00082156: movea 0x1d8,r29,r6
ram:0008215a  movea 0x4000,r0,r7
ram:0008215e  jarl 0x0008a598,lp
ram:00082162  movea 0x3f8,r29,r6
ram:00082166  movea 0x4000,r0,r7
ram:0008216a  jarl 0x0008a598,lp
ram:0008216e  LAB_ram_0008216e: movhi 0x108,r0,r14
ram:00082172  ld.bu 0x27a9[r14],r14
ram:00082176  cmp r0,r14
ram:00082178  be 0x0008218e
ram:0008217a  mov r29,r6
ram:0008217c  mov r25,r7
ram:0008217e  mov r27,r13
ram:00082180  mov r13,r8
ram:00082182  mov r26,r9
ram:00082184  jarl 0x0008e190,lp
ram:00082188  mov r10,r11
ram:0008218a  mov r11,r28
ram:0008218c  br 0x000821be
ram:0008218e  LAB_ram_0008218e: mov 0x1,r19
ram:00082190  movhi 0x108,r0,r1
ram:00082194  st.b r19,0x27a9[r1]
ram:00082198  movea 0x528,r29,r6
ram:0008219c  mov r26,r8
ram:0008219e  mov 0x7,r7
ram:000821a0  jarl 0x0008b2d6,lp
ram:000821a4  mov r10,r28
ram:000821a6  mov r29,r6
ram:000821a8  mov r25,r7
ram:000821aa  mov r27,r12
ram:000821ac  mov r12,r8
ram:000821ae  mov r28,r11
ram:000821b0  add r26,r11
ram:000821b2  mov r11,r9
ram:000821b4  jarl 0x0008e190,lp
ram:000821b8  mov r10,r11
ram:000821ba  add r11,r28
ram:000821bc  zxh r28
ram:000821be  LAB_ram_000821be: mov r28,r10
ram:000821c0  mov r10,r11
ram:000821c2  zxh r11
ram:000821c4  mov r11,r10
ram:000821c6  ld.w 0x128[sp],lp
ram:000821ca  ld.w 0x114[sp],r29
ram:000821ce  ld.w 0x118[sp],r28
ram:000821d2  ld.w 0x11c[sp],r27
ram:000821d6  ld.w 0x120[sp],r26
ram:000821da  ld.w 0x124[sp],r25
ram:000821de  addi 0x12c,sp,sp
ram:000821e2  jmp [lp]
*/
