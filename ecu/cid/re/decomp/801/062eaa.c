// CTypewriter_SendDisplayResponse @ ram:00062eaa  (192 bytes)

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
ram:00062eaa  addi -0x14,sp,sp
ram:00062eae  st.w lp,0x10[sp]
ram:00062eb2  st.w r28,0xc[sp]
ram:00062eb6  st.w r29,0x8[sp]
ram:00062eba  mov r6,r29
ram:00062ebc  ld.w 0x78[r29],r17
ram:00062ec0  mov r7,r28
ram:00062ec2  cmp r0,r17
ram:00062ec4  be 0x00062f58
ram:00062ec6  jarl 0x0004e2ea,lp
ram:00062eca  movhi 0x1,r10,r6
ram:00062ece  movea 0x5c14,r6,r6
ram:00062ed2  jarl 0x0004d3be,lp
ram:00062ed6  ld.w 0x78[r29],r16
ram:00062eda  ld.bu 0x73[r29],r13
ram:00062ede  st.b r28,0x1[sp]
ram:00062ee2  shl 0x4,r10
ram:00062ee4  ld.bu 0x17c[r16],r16
ram:00062ee8  st.b r10,0x2[sp]
ram:00062eec  st.b r13,0x3[sp]
ram:00062ef0  mov r29,r6
ram:00062ef2  st.b r16,0x0[sp]
ram:00062ef6  jarl 0x00062e94,lp
ram:00062efa  mov r10,r29
ram:00062efc  cmp r0,r29
ram:00062efe  bne 0x00062f0c
ram:00062f00  zxh r29
ram:00062f02  movea 0xff,r0,r12
ram:00062f06  st.b r12,0x4[sp]
ram:00062f0a  br 0x00062f2e
ram:00062f0c  LAB_ram_00062f0c: ld.bu 0x0[r29],r12
ram:00062f10  mov 0x0,r10
ram:00062f12  addi -0xf0,r12,r0
ram:00062f16  bnc 0x00062f1a
ram:00062f18  mov r12,r10
ram:00062f1a  LAB_ram_00062f1a: ld.hu 0xc[r29],r29
ram:00062f1e  st.b r10,0x4[sp]
ram:00062f22  st.b r29,0x6[sp]
ram:00062f26  mov r29,r16
ram:00062f28  shr 0x8,r16
ram:00062f2a  st.b r16,0x5[sp]
ram:00062f2e  LAB_ram_00062f2e: jarl 0x0004e368,lp
ram:00062f32  mov r10,r6
ram:00062f34  mov 0x8,r7
ram:00062f36  jarl 0x0002e1d4,lp
ram:00062f3a  ld.bu 0x4[sp],r9
ram:00062f3e  mov r28,r7
ram:00062f40  mov r29,r8
ram:00062f42  mov 0xcb880,r6
ram:00062f48  jarl 0x0002e230,lp
ram:00062f4c  mov sp,r7
ram:00062f4e  movea 0x79,r0,r6
ram:00062f52  mov 0x7,r8
ram:00062f54  jarl 0x00039aae,lp
ram:00062f58  LAB_ram_00062f58: ld.w 0xc[sp],r28
ram:00062f5c  ld.w 0x8[sp],r29
ram:00062f60  ld.w 0x10[sp],lp
ram:00062f64  addi 0x14,sp,sp
ram:00062f68  jmp [lp]
*/
