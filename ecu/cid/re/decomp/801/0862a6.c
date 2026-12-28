// CCcPopupAxle_SetPressures @ ram:000862a6  (266 bytes)

/* Shows both items of the axle */

void CCcPopupAxle_SetPressures
               (int param_1,int param_2,undefined4 param_3,undefined1 param_4,undefined4 param_5,
               undefined1 param_6)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  if (param_2 == 0) {
    CWodItem_SetAttribute(param_1 + 1000,0);
    CWodItem_SetAttribute(param_1 + 0x4f8,0);
    CWodItem_SetAttribute(param_1 + 0x608,0x4000);
    CWodItem_SetAttribute(param_1 + 0x718,0x4000);
    iVar1 = param_1 + 1000;
    iVar2 = param_1 + 0x4f8;
  }
  else if (param_2 == 1) {
    CWodItem_SetAttribute(param_1 + 0x4f8,0x4000);
    CWodItem_SetAttribute(param_1 + 1000,0x4000);
    CWodItem_SetAttribute(param_1 + 0x608,0);
    CWodItem_SetAttribute(param_1 + 0x718,0);
    iVar1 = param_1 + 0x608;
    iVar2 = param_1 + 0x718;
  }
  if (iVar1 == 0) {
    log_critical("assert failed line %d ",0x16f);
  }
  else if (iVar2 == 0) {
    log_critical("assert failed line %d ",0x170);
  }
  else {
    CWodTextItem_SetText(iVar1,param_3,param_4);
    CWodTextItem_SetText(iVar2,param_5,param_6);
  }
  return;
}


/* ---- disassembly ----
ram:000862a6  addi -0x1c,sp,sp
ram:000862aa  st.w lp,0x18[sp]
ram:000862ae  st.w r24,0x14[sp]
ram:000862b2  st.w r25,0x10[sp]
ram:000862b6  st.w r26,0xc[sp]
ram:000862ba  st.w r27,0x8[sp]
ram:000862be  st.w r28,0x4[sp]
ram:000862c2  st.w r29,0x0[sp]
ram:000862c6  mov r6,r29
ram:000862c8  mov r8,r26
ram:000862ca  mov r9,r27
ram:000862cc  zxb r27
ram:000862ce  ld.w 0x1c[sp],r25
ram:000862d2  ld.bu 0x20[sp],r24
ram:000862d6  mov 0x0,r10
ram:000862d8  mov 0x0,r28
ram:000862da  mov r7,r11
ram:000862dc  cmp 0x1,r11
ram:000862de  bc 0x000862e4
ram:000862e0  be 0x0008631a
ram:000862e2  br 0x0008634e
ram:000862e4  LAB_ram_000862e4: movea 0x3e8,r29,r6
ram:000862e8  mov 0x0,r7
ram:000862ea  jarl 0x0008a598,lp
ram:000862ee  movea 0x4f8,r29,r6
ram:000862f2  mov 0x0,r7
ram:000862f4  jarl 0x0008a598,lp
ram:000862f8  movea 0x608,r29,r6
ram:000862fc  movea 0x4000,r0,r7
ram:00086300  jarl 0x0008a598,lp
ram:00086304  movea 0x718,r29,r6
ram:00086308  movea 0x4000,r0,r7
ram:0008630c  jarl 0x0008a598,lp
ram:00086310  movea 0x3e8,r29,r10
ram:00086314  movea 0x4f8,r29,r28
ram:00086318  br 0x0008634e
ram:0008631a  LAB_ram_0008631a: movea 0x4f8,r29,r6
ram:0008631e  movea 0x4000,r0,r7
ram:00086322  jarl 0x0008a598,lp
ram:00086326  movea 0x3e8,r29,r6
ram:0008632a  movea 0x4000,r0,r7
ram:0008632e  jarl 0x0008a598,lp
ram:00086332  movea 0x608,r29,r6
ram:00086336  mov 0x0,r7
ram:00086338  jarl 0x0008a598,lp
ram:0008633c  movea 0x718,r29,r6
ram:00086340  mov 0x0,r7
ram:00086342  jarl 0x0008a598,lp
ram:00086346  movea 0x608,r29,r10
ram:0008634a  movea 0x718,r29,r28
ram:0008634e  LAB_ram_0008634e: cmp r0,r10
ram:00086350  bne 0x00086362
ram:00086352  mov 0xd4c28,r6
ram:00086358  movea 0x16f,r0,r7
ram:0008635c  jarl 0x0002e352,lp
ram:00086360  br 0x0008638e
ram:00086362  LAB_ram_00086362: cmp r0,r28
ram:00086364  bne 0x00086376
ram:00086366  mov 0xd4c28,r6
ram:0008636c  movea 0x170,r0,r7
ram:00086370  jarl 0x0002e352,lp
ram:00086374  br 0x0008638e
ram:00086376  LAB_ram_00086376: mov r10,r6
ram:00086378  mov r26,r7
ram:0008637a  mov r27,r17
ram:0008637c  mov r17,r8
ram:0008637e  jarl 0x0008a754,lp
ram:00086382  mov r28,r6
ram:00086384  mov r25,r7
ram:00086386  mov r24,r16
ram:00086388  mov r16,r8
ram:0008638a  jarl 0x0008a754,lp
ram:0008638e  LAB_ram_0008638e: ld.w 0x18[sp],lp
ram:00086392  ld.w 0x0[sp],r29
ram:00086396  ld.w 0x4[sp],r28
ram:0008639a  ld.w 0x8[sp],r27
ram:0008639e  ld.w 0xc[sp],r26
ram:000863a2  ld.w 0x10[sp],r25
ram:000863a6  ld.w 0x14[sp],r24
ram:000863aa  addi 0x1c,sp,sp
ram:000863ae  jmp [lp]
*/
