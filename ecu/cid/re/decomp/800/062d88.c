// CTypewriter_SendDisplayResponse @ ram:00062d88  (192 bytes)

/* message 79: 81 pressed, A1 cursor moved; [unit,kind,panel<<4,control,letter16,FF none / F0..
   function key] */

void CTypewriter_SendDisplayResponse(int param_1,undefined4 param_2)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined1 local_14;
  undefined1 uStack_13;
  char cStack_12;
  undefined1 uStack_11;
  byte bStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  
  if (*(int *)(param_1 + 0x78) != 0) {
    iVar1 = CDisplayManager_Get();
    cStack_12 = CPanelMgr_ActiveNo(iVar1 + 0x15c14);
    uStack_11 = *(undefined1 *)(param_1 + 0x73);
    uStack_13 = (undefined1)param_2;
    cStack_12 = cStack_12 << 4;
    local_14 = *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c);
    pbVar2 = (byte *)CTypewriter_CurrentPosition(param_1);
    if (pbVar2 == (byte *)0x0) {
      uVar4 = 0;
      bStack_10 = 0xff;
    }
    else {
      bStack_10 = 0;
      if (0xef < *pbVar2) {
        bStack_10 = *pbVar2;
      }
      uVar4 = *(undefined2 *)(pbVar2 + 0xc);
      uStack_e = (undefined1)uVar4;
      uStack_f = (undefined1)((ushort)uVar4 >> 8);
    }
    uVar3 = CDisplayManager_GetLog();
    log_begin_module(uVar3,8);
    log_printf("CTypewriter::SendDisplayResponse (rrType=0x%x, unicodeValue=0x%x, fieldType=0x%x)",
               param_2,uVar4,bStack_10);
    cs_call_subscribers(0x79,&local_14,7);
  }
  return;
}


/* ---- disassembly ----
ram:00062d88  addi -0x14,sp,sp
ram:00062d8c  st.w lp,0x10[sp]
ram:00062d90  st.w r28,0xc[sp]
ram:00062d94  st.w r29,0x8[sp]
ram:00062d98  mov r6,r29
ram:00062d9a  ld.w 0x78[r29],r17
ram:00062d9e  mov r7,r28
ram:00062da0  cmp r0,r17
ram:00062da2  be 0x00062e36
ram:00062da4  jarl 0x0004e1e0,lp
ram:00062da8  movhi 0x1,r10,r6
ram:00062dac  movea 0x5c14,r6,r6
ram:00062db0  jarl 0x0004d2b4,lp
ram:00062db4  ld.w 0x78[r29],r16
ram:00062db8  ld.bu 0x73[r29],r13
ram:00062dbc  st.b r28,0x1[sp]
ram:00062dc0  shl 0x4,r10
ram:00062dc2  ld.bu 0x17c[r16],r16
ram:00062dc6  st.b r10,0x2[sp]
ram:00062dca  st.b r13,0x3[sp]
ram:00062dce  mov r29,r6
ram:00062dd0  st.b r16,0x0[sp]
ram:00062dd4  jarl 0x00062d72,lp
ram:00062dd8  mov r10,r29
ram:00062dda  cmp r0,r29
ram:00062ddc  bne 0x00062dea
ram:00062dde  zxh r29
ram:00062de0  movea 0xff,r0,r12
ram:00062de4  st.b r12,0x4[sp]
ram:00062de8  br 0x00062e0c
ram:00062dea  LAB_ram_00062dea: ld.bu 0x0[r29],r12
ram:00062dee  mov 0x0,r10
ram:00062df0  addi -0xf0,r12,r0
ram:00062df4  bnc 0x00062df8
ram:00062df6  mov r12,r10
ram:00062df8  LAB_ram_00062df8: ld.hu 0xc[r29],r29
ram:00062dfc  st.b r10,0x4[sp]
ram:00062e00  st.b r29,0x6[sp]
ram:00062e04  mov r29,r16
ram:00062e06  shr 0x8,r16
ram:00062e08  st.b r16,0x5[sp]
ram:00062e0c  LAB_ram_00062e0c: jarl 0x0004e25e,lp
ram:00062e10  mov r10,r6
ram:00062e12  mov 0x8,r7
ram:00062e14  jarl 0x0002e1c2,lp
ram:00062e18  ld.bu 0x4[sp],r9
ram:00062e1c  mov r28,r7
ram:00062e1e  mov r29,r8
ram:00062e20  mov 0xca944,r6
ram:00062e26  jarl 0x0002e21e,lp
ram:00062e2a  mov sp,r7
ram:00062e2c  movea 0x79,r0,r6
ram:00062e30  mov 0x7,r8
ram:00062e32  jarl 0x00039a90,lp
ram:00062e36  LAB_ram_00062e36: ld.w 0xc[sp],r28
ram:00062e3a  ld.w 0x8[sp],r29
ram:00062e3e  ld.w 0x10[sp],lp
ram:00062e42  addi 0x14,sp,sp
ram:00062e46  jmp [lp]
*/
