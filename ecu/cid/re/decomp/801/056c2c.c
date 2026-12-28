// CNaviPictogram_HandleSTA @ ram:00056c2c  (252 bytes)

/* second arrow (what comes after the turn), only in the large form */

void CNaviPictogram_HandleSTA(int param_1,short param_2,ushort param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_1c;
  
  iVar4 = (int)param_2;
  local_1c = DAT_ram_000c97bc;
  if (*(char *)(param_1 + 0x80) == '\0') {
    uVar1 = CDisplayManager_GetLog();
    log_begin_module(uVar1,2);
    log_printf("CNaviPictogram::HandleSTA: STA not applicable in Main Page");
  }
  else if (((param_3 & 0x20) == 0) && ((param_3 & 0xf) != 0xf)) {
    iVar2 = Tpl_StaBitmap(&g_template_db,iVar4,param_3);
    if (iVar2 == 0) {
      uVar1 = CDisplayManager_GetLog();
      log_begin_module(uVar1,2);
      log_printf("CNaviPictogram::HandleSTA STA bitmap Not found ID(%d)",iVar4);
    }
    else {
      iVar3 = Tpl_StaPosition(&g_template_db,iVar4,(int)(char)param_3,&local_1c);
      if (iVar3 == 0) {
        uVar1 = CDisplayManager_GetLog();
        log_begin_module(uVar1,2);
        log_printf("CNaviPictogram::HandleSTA STA bitmap Cordinates Not found StaId(%d)",iVar4);
      }
      else {
        CNaviPictogram_Draw(param_1,iVar2,&local_1c);
      }
    }
  }
  else {
    uVar1 = CDisplayManager_GetLog();
    log_begin_module(uVar1,2);
    log_printf("CNaviPictogram::HandleSTA: STA not applicable in With Current FTA");
  }
  return;
}


/* ---- disassembly ----
ram:00056c2c  addi -0x1c,sp,sp
ram:00056c30  st.w lp,0x18[sp]
ram:00056c34  st.w r29,0x4[sp]
ram:00056c38  mov r7,r29
ram:00056c3a  movhi 0xd,r0,r17
ram:00056c3e  st.w r26,0x10[sp]
ram:00056c42  st.w r27,0xc[sp]
ram:00056c46  st.w r28,0x8[sp]
ram:00056c4a  st.w r25,0x14[sp]
ram:00056c4e  ld.w -0x6844[r17],r17
ram:00056c52  sxh r29
ram:00056c54  mov r6,r25
ram:00056c56  ld.bu 0x80[r25],r16
ram:00056c5a  mov r8,r28
ram:00056c5c  zxh r28
ram:00056c5e  st.w r17,0x0[sp]
ram:00056c62  cmp r0,r16
ram:00056c64  bne 0x00056c7e
ram:00056c66  jarl 0x0004e368,lp
ram:00056c6a  mov r10,r6
ram:00056c6c  mov 0x2,r7
ram:00056c6e  jarl 0x0002e1d4,lp
ram:00056c72  mov 0xc97f8,r6
ram:00056c78  jarl 0x0002e230,lp
ram:00056c7c  br 0x00056d0a
ram:00056c7e  LAB_ram_00056c7e: andi 0x20,r28,r14
ram:00056c82  bne 0x00056c8c
ram:00056c84  andi 0xf,r28,r10
ram:00056c88  cmp 0xf,r10
ram:00056c8a  bne 0x00056ca4
ram:00056c8c  LAB_ram_00056c8c: jarl 0x0004e368,lp
ram:00056c90  mov r10,r6
ram:00056c92  mov 0x2,r7
ram:00056c94  jarl 0x0002e1d4,lp
ram:00056c98  mov 0xc9834,r6
ram:00056c9e  jarl 0x0002e230,lp
ram:00056ca2  br 0x00056d0a
ram:00056ca4  LAB_ram_00056ca4: mov 0x10a9130,r26
ram:00056caa  mov r26,r6
ram:00056cac  mov r29,r7
ram:00056cae  mov r28,r8
ram:00056cb0  jarl 0x0005d3a6,lp
ram:00056cb4  mov r10,r27
ram:00056cb6  cmp r0,r27
ram:00056cb8  be 0x00056cf2
ram:00056cba  mov r26,r6
ram:00056cbc  mov r29,r7
ram:00056cbe  mov r28,r8
ram:00056cc0  sxb r8
ram:00056cc2  mov sp,r9
ram:00056cc4  jarl 0x0005cf44,lp
ram:00056cc8  cmp r0,r10
ram:00056cca  be 0x00056cd8
ram:00056ccc  mov r25,r6
ram:00056cce  mov r27,r7
ram:00056cd0  mov sp,r8
ram:00056cd2  jarl 0x00056a5a,lp
ram:00056cd6  br 0x00056d0a
ram:00056cd8  LAB_ram_00056cd8: jarl 0x0004e368,lp
ram:00056cdc  mov r10,r6
ram:00056cde  mov 0x2,r7
ram:00056ce0  jarl 0x0002e1d4,lp
ram:00056ce4  mov r29,r7
ram:00056ce6  mov 0xc9878,r6
ram:00056cec  jarl 0x0002e230,lp
ram:00056cf0  br 0x00056d0a
ram:00056cf2  LAB_ram_00056cf2: jarl 0x0004e368,lp
ram:00056cf6  mov r10,r6
ram:00056cf8  mov 0x2,r7
ram:00056cfa  jarl 0x0002e1d4,lp
ram:00056cfe  mov r29,r7
ram:00056d00  mov 0xc97c0,r6
ram:00056d06  jarl 0x0002e230,lp
ram:00056d0a  LAB_ram_00056d0a: ld.w 0x14[sp],r25
ram:00056d0e  ld.w 0x10[sp],r26
ram:00056d12  ld.w 0xc[sp],r27
ram:00056d16  ld.w 0x8[sp],r28
ram:00056d1a  ld.w 0x4[sp],r29
ram:00056d1e  ld.w 0x18[sp],lp
ram:00056d22  addi 0x1c,sp,sp
ram:00056d26  jmp [lp]
*/
