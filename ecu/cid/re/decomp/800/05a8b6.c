// CScale_SendDisplayResponse @ ram:0005a8b6  (152 bytes)

/* message 79: 83 pressed, 93 page shown, A3 changed; with item number and value (signed 16 bit) */

void CScale_SendDisplayResponse
               (int param_1,undefined1 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_1c;
  undefined1 uStack_1b;
  char cStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  
  iVar1 = CDisplayManager_Get();
  cStack_1a = CPanelMgr_ActiveNo(iVar1 + 0x15c14);
  cStack_1a = cStack_1a << 4;
  uStack_1b = (undefined1)param_3;
  uStack_18 = (undefined1)((ushort)*(undefined2 *)(param_1 + 2) >> 8);
  uStack_17 = (undefined1)*(undefined2 *)(param_1 + 2);
  uStack_16 = 0;
  local_1c = param_4;
  uStack_19 = param_2;
  uVar2 = CDisplayManager_GetLog();
  log_begin_module(uVar2,8);
  log_printf("CScale::SendDisplayResponse (rrType=0x%x, currentValue=0x%x)",param_3,
             (int)*(short *)(param_1 + 2));
  cs_call_subscribers(0x79,&local_1c,7);
  return;
}


/* ---- disassembly ----
ram:0005a8b6  addi -0x1c,sp,sp
ram:0005a8ba  st.w lp,0x18[sp]
ram:0005a8be  st.w r27,0x10[sp]
ram:0005a8c2  mov r6,r27
ram:0005a8c4  st.w r29,0x8[sp]
ram:0005a8c8  mov r7,r29
ram:0005a8ca  st.w r26,0x14[sp]
ram:0005a8ce  mov r8,r26
ram:0005a8d0  st.w r28,0xc[sp]
ram:0005a8d4  mov r9,r28
ram:0005a8d6  jarl 0x0004e1e0,lp
ram:0005a8da  movhi 0x1,r10,r6
ram:0005a8de  movea 0x5c14,r6,r6
ram:0005a8e2  jarl 0x0004d2b4,lp
ram:0005a8e6  shl 0x4,r10
ram:0005a8e8  st.b r10,0x2[sp]
ram:0005a8ec  ld.hu 0x2[r27],r10
ram:0005a8f0  st.b r28,0x0[sp]
ram:0005a8f4  st.b r26,0x1[sp]
ram:0005a8f8  st.b r29,0x3[sp]
ram:0005a8fc  mov r10,r13
ram:0005a8fe  shr 0x8,r13
ram:0005a900  st.b r13,0x4[sp]
ram:0005a904  st.b r10,0x5[sp]
ram:0005a908  st.b r0,0x6[sp]
ram:0005a90c  jarl 0x0004e25e,lp
ram:0005a910  mov r10,r6
ram:0005a912  mov 0x8,r7
ram:0005a914  jarl 0x0002e1c2,lp
ram:0005a918  ld.h 0x2[r27],r8
ram:0005a91c  mov 0xc9508,r6
ram:0005a922  mov r26,r7
ram:0005a924  jarl 0x0002e21e,lp
ram:0005a928  mov sp,r7
ram:0005a92a  movea 0x79,r0,r6
ram:0005a92e  mov 0x7,r8
ram:0005a930  jarl 0x00039a90,lp
ram:0005a934  ld.w 0x14[sp],r26
ram:0005a938  ld.w 0x10[sp],r27
ram:0005a93c  ld.w 0xc[sp],r28
ram:0005a940  ld.w 0x8[sp],r29
ram:0005a944  ld.w 0x18[sp],lp
ram:0005a948  addi 0x1c,sp,sp
ram:0005a94c  jmp [lp]
*/
