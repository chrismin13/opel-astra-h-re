// CTestPageOat_Line4 @ ram:0007c372  (308 bytes)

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
    sprintf(auStack_50,&PTR_DAT_ram_0046464f_ram_000d10e0);
  }
  else {
    sprintf(auStack_50,&DAT_ram_000d10e4);
  }
  CWodTextItem_AppendSpacing(param_2,1,0x12);
  CWodTextItem_AppendAscii(param_2,"Ice-Active:");
  CWodTextItem_AppendAlign(param_2,0);
  CWodTextItem_AppendAscii(param_2,auStack_50);
  return;
}


/* ---- disassembly ----
ram:0007c372  addi -0x5c,sp,sp
ram:0007c376  st.w lp,0x58[sp]
ram:0007c37a  st.w r27,0x54[sp]
ram:0007c37e  st.w r28,0x50[sp]
ram:0007c382  st.w r29,0x4c[sp]
ram:0007c386  mov r6,r27
ram:0007c388  mov r7,r29
ram:0007c38a  st.b r0,0xc[sp]
ram:0007c38e  movea 0xc,sp,r28
ram:0007c392  st.h r0,0xa[sp]
ram:0007c396  mov r27,r6
ram:0007c398  movea 0xa,sp,r7
ram:0007c39c  jarl 0x0007c766,lp
ram:0007c3a0  ld.h 0xa[sp],r17
ram:0007c3a4  cmp -0x5,r17
ram:0007c3a6  bne 0x0007c3d2
ram:0007c3a8  ld.h 0xa[sp],r10
ram:0007c3ac  mov r28,r6
ram:0007c3ae  mov r10,r15
ram:0007c3b0  sar 0x1f,r15
ram:0007c3b2  mov r10,r16
ram:0007c3b4  xor r15,r16
ram:0007c3b6  sub r15,r16
ram:0007c3b8  mov 0xa,r13
ram:0007c3ba  mov r16,r12
ram:0007c3bc  divh r13,r12,r14
ram:0007c3c0  mov r14,r8
ram:0007c3c2  mov 0xd10f4,r7
ram:0007c3c8  movea 0xb0,r0,r9
ram:0007c3cc  jarl 0x000b7532,lp
ram:0007c3d0  br 0x0007c40a
ram:0007c3d2  LAB_ram_0007c3d2: ld.h 0xa[sp],r12
ram:0007c3d6  mov r28,r6
ram:0007c3d8  ld.h 0xa[sp],r11
ram:0007c3dc  mov 0xa,r17
ram:0007c3de  mov r11,r10
ram:0007c3e0  divh r17,r10
ram:0007c3e2  mov r10,r8
ram:0007c3e4  mov r12,r15
ram:0007c3e6  sar 0x1f,r15
ram:0007c3e8  mov r12,r16
ram:0007c3ea  xor r15,r16
ram:0007c3ec  sub r15,r16
ram:0007c3ee  mov 0xa,r13
ram:0007c3f0  mov r16,r12
ram:0007c3f2  divh r13,r12,r14
ram:0007c3f6  mov r14,r9
ram:0007c3f8  movea 0xb0,r0,r11
ram:0007c3fc  st.w r11,0x0[sp]
ram:0007c400  mov 0xd1100,r7
ram:0007c406  jarl 0x000b7532,lp
ram:0007c40a  LAB_ram_0007c40a: mov r29,r6
ram:0007c40c  mov 0x0,r7
ram:0007c40e  mov 0x0,r8
ram:0007c410  jarl 0x00089ca6,lp
ram:0007c414  mov r29,r6
ram:0007c416  mov 0xd10d8,r7
ram:0007c41c  jarl 0x0008a058,lp
ram:0007c420  mov r29,r6
ram:0007c422  mov 0x0,r7
ram:0007c424  movea 0x10,r0,r8
ram:0007c428  jarl 0x0008a1ac,lp
ram:0007c42c  mov r29,r6
ram:0007c42e  mov r28,r7
ram:0007c430  jarl 0x0008a058,lp
ram:0007c434  mov r27,r6
ram:0007c436  movea 0x7,sp,r7
ram:0007c43a  movea 0x8,sp,r8
ram:0007c43e  movea 0x9,sp,r9
ram:0007c442  jarl 0x0007c6f0,lp
ram:0007c446  ld.bu 0x8[sp],r10
ram:0007c44a  cmp r0,r10
ram:0007c44c  be 0x0007c45c
ram:0007c44e  mov r28,r6
ram:0007c450  mov 0xd10e4,r7
ram:0007c456  jarl 0x000b7532,lp
ram:0007c45a  br 0x0007c468
ram:0007c45c  LAB_ram_0007c45c: mov r28,r6
ram:0007c45e  mov 0xd10e0,r7
ram:0007c464  jarl 0x000b7532,lp
ram:0007c468  LAB_ram_0007c468: mov r29,r6
ram:0007c46a  mov 0x1,r7
ram:0007c46c  movea 0x12,r0,r8
ram:0007c470  jarl 0x0008a1ac,lp
ram:0007c474  mov r29,r6
ram:0007c476  mov 0xd10e8,r7
ram:0007c47c  jarl 0x0008a058,lp
ram:0007c480  mov r29,r6
ram:0007c482  mov 0x0,r7
ram:0007c484  jarl 0x0008a358,lp
ram:0007c488  mov r29,r6
ram:0007c48a  mov r28,r7
ram:0007c48c  jarl 0x0008a058,lp
ram:0007c490  ld.w 0x58[sp],lp
ram:0007c494  ld.w 0x4c[sp],r29
ram:0007c498  ld.w 0x50[sp],r28
ram:0007c49c  ld.w 0x54[sp],r27
ram:0007c4a0  addi 0x5c,sp,sp
ram:0007c4a4  jmp [lp]
*/
