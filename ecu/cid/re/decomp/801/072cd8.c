// FuBC_OnKey @ ram:00072cd8  (254 bytes)

/* Key 0x01 (BC): asks for the display, or back to the first menu line; key 0xE0 (steering wheel /
   main): back to the main page; inferred: read in the code, not tried in the emulator */

void FuBC_OnKey(int param_1,char param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == '\x01') && (param_3 == 0)) {
    iVar1 = CFuBase_IsShown(param_1,0);
    if (iVar1 == 0) {
      uVar2 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
      log_begin_module(uVar2,8);
      log_printf("BC Button press, request display if not already CDO\n");
      iVar1 = FuBC_IsBcAllowed(param_1);
      if (iVar1 != 0) {
        fu_request_display(param_1,200,8,0);
        *(undefined1 *)(param_1 + 0x52) = 0;
      }
      *(undefined1 *)(param_1 + 0x8dd5) = 0;
    }
    else if (*(char *)(param_1 + 0x8dd4) == '\0') {
      CWodMenu_SetAttribute(*(undefined4 *)(param_1 + 0x1e40),0x100);
      CWodMenu_SetOpenEntry(*(undefined4 *)(param_1 + 0x1e40),0);
      menu_set_cursor(*(undefined4 *)(param_1 + 0x1e40),1);
      FuBC_ShowScreen(param_1,param_1 + 0x1e38);
      *(undefined1 *)(param_1 + 0x8dd5) = 0;
    }
    else {
      FuBC_on_bc_button(param_1);
    }
  }
  else if ((param_2 == -0x20) && (param_3 == 0)) {
    iVar1 = cfg_e0_bit0();
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x809) = 1;
      FuBC_request_main_page(param_1);
    }
    else {
      cs_call_subscribers(0xfb,0,0);
    }
    *(undefined1 *)(param_1 + 0x8dd5) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00072cd8  add -0x8,sp
ram:00072cda  st.w lp,0x4[sp]
ram:00072cde  st.w r29,0x0[sp]
ram:00072ce2  mov r6,r29
ram:00072ce4  zxb r7
ram:00072ce6  mov r7,r17
ram:00072ce8  cmp 0x1,r17
ram:00072cea  bne 0x00072d90
ram:00072cec  cmp r0,r8
ram:00072cee  bne 0x00072d90
ram:00072cf0  mov r29,r6
ram:00072cf2  mov 0x0,r7
ram:00072cf4  jarl 0x00090166,lp
ram:00072cf8  cmp r0,r10
ram:00072cfa  be 0x00072d4c
ram:00072cfc  movhi 0x1,r29,r18
ram:00072d00  movea -0x722c,r18,r18
ram:00072d04  ld.bu 0x0[r18],r16
ram:00072d08  cmp r0,r16
ram:00072d0a  be 0x00072d14
ram:00072d0c  mov r29,r6
ram:00072d0e  jarl 0x00072b58,lp
ram:00072d12  br 0x00072dca
ram:00072d14  LAB_ram_00072d14: ld.w 0x1e40[r29],r6
ram:00072d18  movea 0x100,r0,r7
ram:00072d1c  jarl 0x0008cf7c,lp
ram:00072d20  ld.w 0x1e40[r29],r6
ram:00072d24  mov 0x0,r7
ram:00072d26  jarl 0x0008d340,lp
ram:00072d2a  ld.w 0x1e40[r29],r6
ram:00072d2e  mov 0x1,r7
ram:00072d30  jarl 0x0008cf94,lp
ram:00072d34  mov r29,r6
ram:00072d36  movea 0x1e38,r29,r7
ram:00072d3a  jarl 0x00072a30,lp
ram:00072d3e  movhi 0x1,r29,r18
ram:00072d42  movea -0x722b,r18,r18
ram:00072d46  st.b r0,0x0[r18]
ram:00072d4a  br 0x00072dca
ram:00072d4c  LAB_ram_00072d4c: ld.w 0x5c[r29],r6
ram:00072d50  jarl 0x0002e140,lp
ram:00072d54  mov r10,r6
ram:00072d56  mov 0x8,r7
ram:00072d58  jarl 0x0002e1d4,lp
ram:00072d5c  mov 0xd0174,r6
ram:00072d62  jarl 0x0002e230,lp
ram:00072d66  mov r29,r6
ram:00072d68  jarl 0x00073320,lp
ram:00072d6c  cmp r0,r10
ram:00072d6e  be 0x00072d82
ram:00072d70  mov r29,r6
ram:00072d72  movea 0xc8,r0,r7
ram:00072d76  mov 0x8,r8
ram:00072d78  mov 0x0,r9
ram:00072d7a  jarl 0x0008ea04,lp
ram:00072d7e  st.b r0,0x52[r29]
ram:00072d82  LAB_ram_00072d82: movhi 0x1,r29,r18
ram:00072d86  movea -0x722b,r18,r18
ram:00072d8a  st.b r0,0x0[r18]
ram:00072d8e  br 0x00072dca
ram:00072d90  LAB_ram_00072d90: mov r7,r15
ram:00072d92  addi -0xe0,r15,r0
ram:00072d96  bne 0x00072dca
ram:00072d98  cmp r0,r8
ram:00072d9a  bne 0x00072dca
ram:00072d9c  jarl 0x000392aa,lp
ram:00072da0  cmp r0,r10
ram:00072da2  be 0x00072db2
ram:00072da4  movea 0xfb,r0,r6
ram:00072da8  mov 0x0,r7
ram:00072daa  mov 0x0,r8
ram:00072dac  jarl 0x00039aae,lp
ram:00072db0  br 0x00072dbe
ram:00072db2  LAB_ram_00072db2: mov 0x1,r14
ram:00072db4  st.b r14,0x809[r29]
ram:00072db8  mov r29,r6
ram:00072dba  jarl 0x000732d4,lp
ram:00072dbe  LAB_ram_00072dbe: movhi 0x1,r29,r18
ram:00072dc2  movea -0x722b,r18,r18
ram:00072dc6  st.b r0,0x0[r18]
ram:00072dca  LAB_ram_00072dca: ld.w 0x4[sp],lp
ram:00072dce  ld.w 0x0[sp],r29
ram:00072dd2  add 0x8,sp
ram:00072dd4  jmp [lp]
*/
