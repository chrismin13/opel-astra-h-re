// CNaviPictogram_HandleSTA @ ram:00056b0a  (252 bytes)

/* second arrow (what comes after the turn), only in the large form */

void CNaviPictogram_HandleSTA(int param_1,short param_2,ushort param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_1c;
  
  iVar4 = (int)param_2;
  local_1c = DAT_ram_000c8880;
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
ram:00056b0a  addi -0x1c,sp,sp
ram:00056b0e  st.w lp,0x18[sp]
ram:00056b12  st.w r29,0x4[sp]
ram:00056b16  mov r7,r29
ram:00056b18  movhi 0xd,r0,r17
ram:00056b1c  st.w r26,0x10[sp]
ram:00056b20  st.w r27,0xc[sp]
ram:00056b24  st.w r28,0x8[sp]
ram:00056b28  st.w r25,0x14[sp]
ram:00056b2c  ld.w -0x7780[r17],r17
ram:00056b30  sxh r29
ram:00056b32  mov r6,r25
ram:00056b34  ld.bu 0x80[r25],r16
ram:00056b38  mov r8,r28
ram:00056b3a  zxh r28
ram:00056b3c  st.w r17,0x0[sp]
ram:00056b40  cmp r0,r16
ram:00056b42  bne 0x00056b5c
ram:00056b44  jarl 0x0004e25e,lp
ram:00056b48  mov r10,r6
ram:00056b4a  mov 0x2,r7
ram:00056b4c  jarl 0x0002e1c2,lp
ram:00056b50  mov 0xc88bc,r6
ram:00056b56  jarl 0x0002e21e,lp
ram:00056b5a  br 0x00056be8
ram:00056b5c  LAB_ram_00056b5c: andi 0x20,r28,r14
ram:00056b60  bne 0x00056b6a
ram:00056b62  andi 0xf,r28,r10
ram:00056b66  cmp 0xf,r10
ram:00056b68  bne 0x00056b82
ram:00056b6a  LAB_ram_00056b6a: jarl 0x0004e25e,lp
ram:00056b6e  mov r10,r6
ram:00056b70  mov 0x2,r7
ram:00056b72  jarl 0x0002e1c2,lp
ram:00056b76  mov 0xc88f8,r6
ram:00056b7c  jarl 0x0002e21e,lp
ram:00056b80  br 0x00056be8
ram:00056b82  LAB_ram_00056b82: mov 0x10a9004,r26
ram:00056b88  mov r26,r6
ram:00056b8a  mov r29,r7
ram:00056b8c  mov r28,r8
ram:00056b8e  jarl 0x0005d284,lp
ram:00056b92  mov r10,r27
ram:00056b94  cmp r0,r27
ram:00056b96  be 0x00056bd0
ram:00056b98  mov r26,r6
ram:00056b9a  mov r29,r7
ram:00056b9c  mov r28,r8
ram:00056b9e  sxb r8
ram:00056ba0  mov sp,r9
ram:00056ba2  jarl 0x0005ce22,lp
ram:00056ba6  cmp r0,r10
ram:00056ba8  be 0x00056bb6
ram:00056baa  mov r25,r6
ram:00056bac  mov r27,r7
ram:00056bae  mov sp,r8
ram:00056bb0  jarl 0x00056938,lp
ram:00056bb4  br 0x00056be8
ram:00056bb6  LAB_ram_00056bb6: jarl 0x0004e25e,lp
ram:00056bba  mov r10,r6
ram:00056bbc  mov 0x2,r7
ram:00056bbe  jarl 0x0002e1c2,lp
ram:00056bc2  mov r29,r7
ram:00056bc4  mov 0xc893c,r6
ram:00056bca  jarl 0x0002e21e,lp
ram:00056bce  br 0x00056be8
ram:00056bd0  LAB_ram_00056bd0: jarl 0x0004e25e,lp
ram:00056bd4  mov r10,r6
ram:00056bd6  mov 0x2,r7
ram:00056bd8  jarl 0x0002e1c2,lp
ram:00056bdc  mov r29,r7
ram:00056bde  mov 0xc8884,r6
ram:00056be4  jarl 0x0002e21e,lp
ram:00056be8  LAB_ram_00056be8: ld.w 0x14[sp],r25
ram:00056bec  ld.w 0x10[sp],r26
ram:00056bf0  ld.w 0xc[sp],r27
ram:00056bf4  ld.w 0x8[sp],r28
ram:00056bf8  ld.w 0x4[sp],r29
ram:00056bfc  ld.w 0x18[sp],lp
ram:00056c00  addi 0x1c,sp,sp
ram:00056c04  jmp [lp]
*/
