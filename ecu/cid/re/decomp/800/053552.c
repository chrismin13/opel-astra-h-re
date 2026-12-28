// CList_Report @ ram:00053552  (250 bytes)

/* message 79 with the kind given: 82 pressed, 92 page shown / full update, A2 cursor moved, C0
   cursor rested; list position and row on the screen, FFF1/FF = left again after a rest message */

void CList_Report(int param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 local_14;
  char cStack_13;
  char cStack_12;
  undefined1 uStack_11;
  undefined1 uStack_10;
  char cStack_f;
  char cStack_e;
  
  if (*(int *)(param_1 + 0x78) == 0) {
    *(undefined1 *)(param_1 + 0xde) = 0;
  }
  else {
    local_14 = *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c);
    cStack_13 = param_2;
    iVar1 = CDisplayManager_Get();
    cStack_12 = CPanelMgr_NoOfPanel(iVar1 + 0x15c14,*(undefined4 *)(param_1 + 0x78));
    cStack_12 = cStack_12 << 4;
    uStack_11 = CCtrlPanel_IndexOf(*(undefined4 *)(param_1 + 0x78),param_1);
    if ((*(char *)(param_1 + 0xde) == '\0') || (param_2 != -0x40)) {
      if (*(uint *)(param_1 + 0x6ec) == 0xfffe) {
        cStack_e = -1;
        cStack_f = (char)*(undefined2 *)(param_1 + 0x6f0);
        uStack_10 = (undefined1)((ushort)*(undefined2 *)(param_1 + 0x6f0) >> 8);
      }
      else {
        uVar2 = *(uint *)(param_1 + 0x6ec) & 0xffff;
        cStack_f = (char)uVar2;
        cStack_e = cStack_f - (char)*(undefined2 *)(param_1 + 0x6f0);
        uStack_10 = (undefined1)(uVar2 >> 8);
      }
    }
    else {
      uStack_10 = 0xff;
      *(undefined1 *)(param_1 + 0xde) = 0;
      cStack_f = -0xf;
      cStack_e = -1;
      if (*(int *)(param_1 + 0x6ec) != 0xfffe) {
        cStack_e = (char)*(int *)(param_1 + 0x6ec) - (char)*(undefined2 *)(param_1 + 0x6f0);
      }
    }
    cs_call_subscribers(0x79,&local_14,7);
  }
  return;
}


/* ---- disassembly ----
ram:00053552  addi -0x14,sp,sp
ram:00053556  st.w lp,0x10[sp]
ram:0005355a  st.w r28,0xc[sp]
ram:0005355e  st.w r29,0x8[sp]
ram:00053562  mov r6,r29
ram:00053564  ld.w 0x78[r29],r11
ram:00053568  mov r7,r28
ram:0005356a  zxb r28
ram:0005356c  mov r11,r10
ram:0005356e  cmp r0,r10
ram:00053570  be 0x00053636
ram:00053572  ld.bu 0x17c[r11],r17
ram:00053576  st.b r28,0x1[sp]
ram:0005357a  st.b r17,0x0[sp]
ram:0005357e  jarl 0x0004e1e0,lp
ram:00053582  ld.w 0x78[r29],r7
ram:00053586  movhi 0x1,r10,r6
ram:0005358a  movea 0x5c14,r6,r6
ram:0005358e  jarl 0x0004d5a0,lp
ram:00053592  ld.w 0x78[r29],r6
ram:00053596  shl 0x4,r10
ram:00053598  st.b r10,0x2[sp]
ram:0005359c  mov r29,r7
ram:0005359e  jarl 0x0004ca58,lp
ram:000535a2  ld.bu 0xde[r29],r14
ram:000535a6  st.b r10,0x3[sp]
ram:000535aa  cmp r0,r14
ram:000535ac  be 0x000535e4
ram:000535ae  addi -0xc0,r28,r0
ram:000535b2  bne 0x000535e4
ram:000535b4  movea 0xff,r0,r12
ram:000535b8  st.b r12,0x4[sp]
ram:000535bc  st.b r0,0xde[r29]
ram:000535c0  ld.w 0x6ec[r29],r10
ram:000535c4  movea 0xf1,r0,r11
ram:000535c8  st.b r11,0x5[sp]
ram:000535cc  movea 0xff,r0,r11
ram:000535d0  xori 0xfffe,r10,r0
ram:000535d4  be 0x00053624
ram:000535d6  ld.hu 0x6f0[r29],r16
ram:000535da  zxh r10
ram:000535dc  sub r16,r10
ram:000535de  mov r10,r11
ram:000535e0  zxb r11
ram:000535e2  br 0x00053624
ram:000535e4  LAB_ram_000535e4: ld.w 0x6ec[r29],r13
ram:000535e8  xori 0xfffe,r13,r0
ram:000535ec  bne 0x00053608
ram:000535ee  ld.hu 0x6f0[r29],r12
ram:000535f2  movea 0xff,r0,r13
ram:000535f6  st.b r13,0x6[sp]
ram:000535fa  st.b r12,0x5[sp]
ram:000535fe  mov r12,r17
ram:00053600  shr 0x8,r17
ram:00053602  st.b r17,0x4[sp]
ram:00053606  br 0x00053628
ram:00053608  LAB_ram_00053608: ld.hu 0x6f0[r29],r12
ram:0005360c  zxh r13
ram:0005360e  mov r13,r14
ram:00053610  mov r14,r10
ram:00053612  sub r12,r10
ram:00053614  st.b r10,0x6[sp]
ram:00053618  shr 0x8,r14
ram:0005361a  st.b r14,0x4[sp]
ram:0005361e  st.b r13,0x5[sp]
ram:00053622  br 0x00053628
ram:00053624  LAB_ram_00053624: st.b r11,0x6[sp]
ram:00053628  LAB_ram_00053628: mov sp,r7
ram:0005362a  movea 0x79,r0,r6
ram:0005362e  mov 0x7,r8
ram:00053630  jarl 0x00039a90,lp
ram:00053634  br 0x0005363a
ram:00053636  LAB_ram_00053636: st.b r10,0xde[r29]
ram:0005363a  LAB_ram_0005363a: ld.w 0xc[sp],r28
ram:0005363e  ld.w 0x8[sp],r29
ram:00053642  ld.w 0x10[sp],lp
ram:00053646  addi 0x14,sp,sp
ram:0005364a  jmp [lp]
*/
