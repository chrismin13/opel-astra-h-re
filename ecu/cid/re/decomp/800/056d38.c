// CNaviPictogram_HandleBargraph @ ram:00056d38  (214 bytes)

/* kinds FE (0..5 steps), FF (0..9 steps), below F1 = maximum of a free bar */

void CNaviPictogram_HandleBargraph
               (int param_1,byte param_2,byte param_3,uint param_4,undefined1 param_5)

{
  undefined4 uVar1;
  undefined4 uStack_c;
  
  uStack_c = DAT_ram_000c89d8;
  if (*(char *)(param_1 + 0x80) == '\0') {
    uVar1 = CDisplayManager_GetLog();
    log_begin_module(uVar1,2);
    log_printf("CNaviPictogram::HandleBargraph: BGF not applicable in Main Page");
  }
  else if ((param_4 & 0xf) == 0xf) {
    uVar1 = CDisplayManager_GetLog();
    log_begin_module(uVar1,2);
    log_printf("CNaviPictogram::HandleBargraph FTA bitmap could not be printed with a Bargraph");
  }
  else if (((param_2 == 0xfe) && (param_3 < 6)) || ((param_2 == 0xff && (param_3 < 10)))) {
    uVar1 = Tpl_BargraphBitmap(&g_template_db,param_2,param_5,param_3,&uStack_c);
    CNaviPictogram_Draw(param_1,uVar1,&uStack_c);
  }
  else if (param_2 < 0xf1) {
    CNaviPictogram_DynamicBar(param_1,param_2,param_3);
  }
  else if (param_2 < 0xfe) {
    uVar1 = CDisplayManager_GetLog();
    log_begin_module(uVar1,2);
    log_printf("CNaviPictogram::HandleBargraph: RU Display will not display a bargraph: SPARE value"
              );
  }
  return;
}


/* ---- disassembly ----
ram:00056d38  add -0x10,sp
ram:00056d3a  st.w lp,0xc[sp]
ram:00056d3e  zxb r7
ram:00056d40  mov r8,r12
ram:00056d42  movhi 0xd,r0,r17
ram:00056d46  st.w r29,0x8[sp]
ram:00056d4a  ld.w -0x7628[r17],r17
ram:00056d4e  zxb r12
ram:00056d50  mov r6,r29
ram:00056d52  ld.bu 0x80[r29],r16
ram:00056d56  zxh r9
ram:00056d58  ld.bu 0x10[sp],r13
ram:00056d5c  st.w r17,0x4[sp]
ram:00056d60  cmp r0,r16
ram:00056d62  bne 0x00056d7c
ram:00056d64  jarl 0x0004e25e,lp
ram:00056d68  mov r10,r6
ram:00056d6a  mov 0x2,r7
ram:00056d6c  jarl 0x0002e1c2,lp
ram:00056d70  mov 0xc89dc,r6
ram:00056d76  jarl 0x0002e21e,lp
ram:00056d7a  br 0x00056e00
ram:00056d7c  LAB_ram_00056d7c: andi 0xf,r9,r14
ram:00056d80  cmp 0xf,r14
ram:00056d82  bne 0x00056d9c
ram:00056d84  jarl 0x0004e25e,lp
ram:00056d88  mov r10,r6
ram:00056d8a  mov 0x2,r7
ram:00056d8c  jarl 0x0002e1c2,lp
ram:00056d90  mov 0xc8a1c,r6
ram:00056d96  jarl 0x0002e21e,lp
ram:00056d9a  br 0x00056e00
ram:00056d9c  LAB_ram_00056d9c: addi -0xfe,r7,r0
ram:00056da0  bne 0x00056da6
ram:00056da2  cmp 0x5,r12
ram:00056da4  bnh 0x00056db0
ram:00056da6  LAB_ram_00056da6: addi -0xff,r7,r0
ram:00056daa  bne 0x00056dd4
ram:00056dac  cmp 0x9,r12
ram:00056dae  bh 0x00056dd4
ram:00056db0  LAB_ram_00056db0: mov r13,r8
ram:00056db2  mov r12,r9
ram:00056db4  movea 0x4,sp,r11
ram:00056db8  st.w r11,0x0[sp]
ram:00056dbc  mov 0x10a9004,r6
ram:00056dc2  jarl 0x0005cf6a,lp
ram:00056dc6  mov r29,r6
ram:00056dc8  mov r10,r7
ram:00056dca  movea 0x4,sp,r8
ram:00056dce  jarl 0x00056938,lp
ram:00056dd2  br 0x00056e00
ram:00056dd4  LAB_ram_00056dd4: addi -0xf1,r7,r0
ram:00056dd8  bc 0x00056de4
ram:00056dda  mov r29,r6
ram:00056ddc  mov r12,r8
ram:00056dde  jarl 0x00056c06,lp
ram:00056de2  br 0x00056e00
ram:00056de4  LAB_ram_00056de4: addi -0xfe,r7,r0
ram:00056de8  bc 0x00056e00
ram:00056dea  jarl 0x0004e25e,lp
ram:00056dee  mov r10,r6
ram:00056df0  mov 0x2,r7
ram:00056df2  jarl 0x0002e1c2,lp
ram:00056df6  mov 0xc8a6c,r6
ram:00056dfc  jarl 0x0002e21e,lp
ram:00056e00  LAB_ram_00056e00: ld.w 0x8[sp],r29
ram:00056e04  ld.w 0xc[sp],lp
ram:00056e08  addi 0x10,sp,sp
ram:00056e0c  jmp [lp]
*/
