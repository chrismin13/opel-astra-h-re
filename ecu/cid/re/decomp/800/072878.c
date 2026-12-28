// FuBC_OnKey @ ram:00072878  (254 bytes)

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
      *(undefined1 *)(param_1 + 0x8c09) = 0;
    }
    else if (*(char *)(param_1 + 0x8c08) == '\0') {
      CWodMenu_SetAttribute(*(undefined4 *)(param_1 + 0x1c74),0x100);
      CWodMenu_SetOpenEntry(*(undefined4 *)(param_1 + 0x1c74),0);
      menu_set_cursor(*(undefined4 *)(param_1 + 0x1c74),1);
      FuBC_ShowScreen(param_1,param_1 + 0x1c6c);
      *(undefined1 *)(param_1 + 0x8c09) = 0;
    }
    else {
      FuBC_on_bc_button(param_1);
    }
  }
  else if ((param_2 == -0x20) && (param_3 == 0)) {
    iVar1 = cfg_e0_bit0();
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x6e5) = 1;
      FuBC_request_main_page(param_1);
    }
    else {
      cs_call_subscribers(0xfb,0,0);
    }
    *(undefined1 *)(param_1 + 0x8c09) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00072878  add -0x8,sp
ram:0007287a  st.w lp,0x4[sp]
ram:0007287e  st.w r29,0x0[sp]
ram:00072882  mov r6,r29
ram:00072884  zxb r7
ram:00072886  mov r7,r17
ram:00072888  cmp 0x1,r17
ram:0007288a  bne 0x00072930
ram:0007288c  cmp r0,r8
ram:0007288e  bne 0x00072930
ram:00072890  mov r29,r6
ram:00072892  mov 0x0,r7
ram:00072894  jarl 0x0008f6b8,lp
ram:00072898  cmp r0,r10
ram:0007289a  be 0x000728ec
ram:0007289c  movhi 0x1,r29,r18
ram:000728a0  movea -0x73f8,r18,r18
ram:000728a4  ld.bu 0x0[r18],r16
ram:000728a8  cmp r0,r16
ram:000728aa  be 0x000728b4
ram:000728ac  mov r29,r6
ram:000728ae  jarl 0x000726f8,lp
ram:000728b2  br 0x0007296a
ram:000728b4  LAB_ram_000728b4: ld.w 0x1c74[r29],r6
ram:000728b8  movea 0x100,r0,r7
ram:000728bc  jarl 0x0008c4ce,lp
ram:000728c0  ld.w 0x1c74[r29],r6
ram:000728c4  mov 0x0,r7
ram:000728c6  jarl 0x0008c892,lp
ram:000728ca  ld.w 0x1c74[r29],r6
ram:000728ce  mov 0x1,r7
ram:000728d0  jarl 0x0008c4e6,lp
ram:000728d4  mov r29,r6
ram:000728d6  movea 0x1c6c,r29,r7
ram:000728da  jarl 0x000725d0,lp
ram:000728de  movhi 0x1,r29,r18
ram:000728e2  movea -0x73f7,r18,r18
ram:000728e6  st.b r0,0x0[r18]
ram:000728ea  br 0x0007296a
ram:000728ec  LAB_ram_000728ec: ld.w 0x5c[r29],r6
ram:000728f0  jarl 0x0002e12e,lp
ram:000728f4  mov r10,r6
ram:000728f6  mov 0x8,r7
ram:000728f8  jarl 0x0002e1c2,lp
ram:000728fc  mov 0xcf154,r6
ram:00072902  jarl 0x0002e21e,lp
ram:00072906  mov r29,r6
ram:00072908  jarl 0x00072ec0,lp
ram:0007290c  cmp r0,r10
ram:0007290e  be 0x00072922
ram:00072910  mov r29,r6
ram:00072912  movea 0xc8,r0,r7
ram:00072916  mov 0x8,r8
ram:00072918  mov 0x0,r9
ram:0007291a  jarl 0x0008df56,lp
ram:0007291e  st.b r0,0x52[r29]
ram:00072922  LAB_ram_00072922: movhi 0x1,r29,r18
ram:00072926  movea -0x73f7,r18,r18
ram:0007292a  st.b r0,0x0[r18]
ram:0007292e  br 0x0007296a
ram:00072930  LAB_ram_00072930: mov r7,r15
ram:00072932  addi -0xe0,r15,r0
ram:00072936  bne 0x0007296a
ram:00072938  cmp r0,r8
ram:0007293a  bne 0x0007296a
ram:0007293c  jarl 0x00039298,lp
ram:00072940  cmp r0,r10
ram:00072942  be 0x00072952
ram:00072944  movea 0xfb,r0,r6
ram:00072948  mov 0x0,r7
ram:0007294a  mov 0x0,r8
ram:0007294c  jarl 0x00039a90,lp
ram:00072950  br 0x0007295e
ram:00072952  LAB_ram_00072952: mov 0x1,r14
ram:00072954  st.b r14,0x6e5[r29]
ram:00072958  mov r29,r6
ram:0007295a  jarl 0x00072e74,lp
ram:0007295e  LAB_ram_0007295e: movhi 0x1,r29,r18
ram:00072962  movea -0x73f7,r18,r18
ram:00072966  st.b r0,0x0[r18]
ram:0007296a  LAB_ram_0007296a: ld.w 0x4[sp],lp
ram:0007296e  ld.w 0x0[sp],r29
ram:00072972  add 0x8,sp
ram:00072974  jmp [lp]
*/
