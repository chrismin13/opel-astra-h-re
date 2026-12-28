// CNaviPictogram_HandleBargraph @ ram:00056e5a  (214 bytes)

/* kinds FE (0..5 steps), FF (0..9 steps), below F1 = maximum of a free bar */

void CNaviPictogram_HandleBargraph
               (int param_1,byte param_2,byte param_3,uint param_4,undefined1 param_5)

{
  undefined4 uVar1;
  undefined4 uStack_c;
  
  uStack_c = DAT_ram_000c9914;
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
ram:00056e5a  add -0x10,sp
ram:00056e5c  st.w lp,0xc[sp]
ram:00056e60  zxb r7
ram:00056e62  mov r8,r12
ram:00056e64  movhi 0xd,r0,r17
ram:00056e68  st.w r29,0x8[sp]
ram:00056e6c  ld.w -0x66ec[r17],r17
ram:00056e70  zxb r12
ram:00056e72  mov r6,r29
ram:00056e74  ld.bu 0x80[r29],r16
ram:00056e78  zxh r9
ram:00056e7a  ld.bu 0x10[sp],r13
ram:00056e7e  st.w r17,0x4[sp]
ram:00056e82  cmp r0,r16
ram:00056e84  bne 0x00056e9e
ram:00056e86  jarl 0x0004e368,lp
ram:00056e8a  mov r10,r6
ram:00056e8c  mov 0x2,r7
ram:00056e8e  jarl 0x0002e1d4,lp
ram:00056e92  mov 0xc9918,r6
ram:00056e98  jarl 0x0002e230,lp
ram:00056e9c  br 0x00056f22
ram:00056e9e  LAB_ram_00056e9e: andi 0xf,r9,r14
ram:00056ea2  cmp 0xf,r14
ram:00056ea4  bne 0x00056ebe
ram:00056ea6  jarl 0x0004e368,lp
ram:00056eaa  mov r10,r6
ram:00056eac  mov 0x2,r7
ram:00056eae  jarl 0x0002e1d4,lp
ram:00056eb2  mov 0xc9958,r6
ram:00056eb8  jarl 0x0002e230,lp
ram:00056ebc  br 0x00056f22
ram:00056ebe  LAB_ram_00056ebe: addi -0xfe,r7,r0
ram:00056ec2  bne 0x00056ec8
ram:00056ec4  cmp 0x5,r12
ram:00056ec6  bnh 0x00056ed2
ram:00056ec8  LAB_ram_00056ec8: addi -0xff,r7,r0
ram:00056ecc  bne 0x00056ef6
ram:00056ece  cmp 0x9,r12
ram:00056ed0  bh 0x00056ef6
ram:00056ed2  LAB_ram_00056ed2: mov r13,r8
ram:00056ed4  mov r12,r9
ram:00056ed6  movea 0x4,sp,r11
ram:00056eda  st.w r11,0x0[sp]
ram:00056ede  mov 0x10a9130,r6
ram:00056ee4  jarl 0x0005d08c,lp
ram:00056ee8  mov r29,r6
ram:00056eea  mov r10,r7
ram:00056eec  movea 0x4,sp,r8
ram:00056ef0  jarl 0x00056a5a,lp
ram:00056ef4  br 0x00056f22
ram:00056ef6  LAB_ram_00056ef6: addi -0xf1,r7,r0
ram:00056efa  bc 0x00056f06
ram:00056efc  mov r29,r6
ram:00056efe  mov r12,r8
ram:00056f00  jarl 0x00056d28,lp
ram:00056f04  br 0x00056f22
ram:00056f06  LAB_ram_00056f06: addi -0xfe,r7,r0
ram:00056f0a  bc 0x00056f22
ram:00056f0c  jarl 0x0004e368,lp
ram:00056f10  mov r10,r6
ram:00056f12  mov 0x2,r7
ram:00056f14  jarl 0x0002e1d4,lp
ram:00056f18  mov 0xc99a8,r6
ram:00056f1e  jarl 0x0002e230,lp
ram:00056f22  LAB_ram_00056f22: ld.w 0x8[sp],r29
ram:00056f26  ld.w 0xc[sp],lp
ram:00056f2a  addi 0x10,sp,sp
ram:00056f2e  jmp [lp]
*/
