// CScale_SendDisplayResponse @ ram:0005a9d8  (152 bytes)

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
ram:0005a9d8  addi -0x1c,sp,sp
ram:0005a9dc  st.w lp,0x18[sp]
ram:0005a9e0  st.w r27,0x10[sp]
ram:0005a9e4  mov r6,r27
ram:0005a9e6  st.w r29,0x8[sp]
ram:0005a9ea  mov r7,r29
ram:0005a9ec  st.w r26,0x14[sp]
ram:0005a9f0  mov r8,r26
ram:0005a9f2  st.w r28,0xc[sp]
ram:0005a9f6  mov r9,r28
ram:0005a9f8  jarl 0x0004e2ea,lp
ram:0005a9fc  movhi 0x1,r10,r6
ram:0005aa00  movea 0x5c14,r6,r6
ram:0005aa04  jarl 0x0004d3be,lp
ram:0005aa08  shl 0x4,r10
ram:0005aa0a  st.b r10,0x2[sp]
ram:0005aa0e  ld.hu 0x2[r27],r10
ram:0005aa12  st.b r28,0x0[sp]
ram:0005aa16  st.b r26,0x1[sp]
ram:0005aa1a  st.b r29,0x3[sp]
ram:0005aa1e  mov r10,r13
ram:0005aa20  shr 0x8,r13
ram:0005aa22  st.b r13,0x4[sp]
ram:0005aa26  st.b r10,0x5[sp]
ram:0005aa2a  st.b r0,0x6[sp]
ram:0005aa2e  jarl 0x0004e368,lp
ram:0005aa32  mov r10,r6
ram:0005aa34  mov 0x8,r7
ram:0005aa36  jarl 0x0002e1d4,lp
ram:0005aa3a  ld.h 0x2[r27],r8
ram:0005aa3e  mov 0xca444,r6
ram:0005aa44  mov r26,r7
ram:0005aa46  jarl 0x0002e230,lp
ram:0005aa4a  mov sp,r7
ram:0005aa4c  movea 0x79,r0,r6
ram:0005aa50  mov 0x7,r8
ram:0005aa52  jarl 0x00039aae,lp
ram:0005aa56  ld.w 0x14[sp],r26
ram:0005aa5a  ld.w 0x10[sp],r27
ram:0005aa5e  ld.w 0xc[sp],r28
ram:0005aa62  ld.w 0x8[sp],r29
ram:0005aa66  ld.w 0x18[sp],lp
ram:0005aa6a  addi 0x1c,sp,sp
ram:0005aa6e  jmp [lp]
*/
