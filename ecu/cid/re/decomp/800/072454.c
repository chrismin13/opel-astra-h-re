// FuBC_OnMainDisplayState @ ram:00072454  (236 bytes)

/* Gets or loses the main display: opens the BC menu, or in test mode the last test page */

void FuBC_OnMainDisplayState(int param_1,char param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  
  uVar1 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
  log_begin_module(uVar1,8);
  if (param_2 == '\0') {
    pcVar2 = "NOT MainCDO";
  }
  else {
    pcVar2 = "MainCDO";
  }
  log_printf("Display Priority State received: is %s\n",pcVar2);
  if ((*(char *)(param_1 + 0x8c08) == '\0') || (iVar3 = CFuBase_IsShown(param_1,0), iVar3 == 0)) {
    if (param_2 != '\0') {
      if ((*(char *)(param_1 + 0x52) == '\0') || (*(int *)(param_1 + 0xf7c) == 0)) {
        CWodMenu_SetAttribute(*(undefined4 *)(param_1 + 0x1c74),0x100);
        CWodMenu_SetOpenEntry(*(undefined4 *)(param_1 + 0x1c74),0);
        menu_set_cursor(*(undefined4 *)(param_1 + 0x1c74),1);
        FuBC_ShowScreen(param_1,param_1 + 0x1c6c);
        *(undefined1 *)(param_1 + 0x52) = 1;
      }
      else {
        FuBC_ShowScreen(param_1,*(undefined4 *)(param_1 + 0xf7c));
      }
    }
  }
  else if ((*(char *)(param_1 + 0x52) == '\0') || (*(int *)(param_1 + 0xf7c) == 0)) {
    FuBC_on_bc_button(param_1);
    *(undefined1 *)(param_1 + 0x52) = 1;
  }
  else {
    FuBC_ShowScreen(param_1,*(undefined4 *)(param_1 + 0xf7c));
  }
  return;
}


/* ---- disassembly ----
ram:00072454  add -0xc,sp
ram:00072456  st.w lp,0x8[sp]
ram:0007245a  st.w r28,0x4[sp]
ram:0007245e  st.w r29,0x0[sp]
ram:00072462  mov r6,r29
ram:00072464  mov r7,r28
ram:00072466  zxb r28
ram:00072468  ld.w 0x5c[r29],r6
ram:0007246c  jarl 0x0002e12e,lp
ram:00072470  mov r10,r6
ram:00072472  mov 0x8,r7
ram:00072474  jarl 0x0002e1c2,lp
ram:00072478  mov r28,r17
ram:0007247a  cmp r0,r17
ram:0007247c  be 0x00072486
ram:0007247e  mov 0xcf028,r10
ram:00072484  br 0x0007248c
ram:00072486  LAB_ram_00072486: mov 0xcf058,r10
ram:0007248c  LAB_ram_0007248c: mov r10,r7
ram:0007248e  mov 0xcf030,r6
ram:00072494  jarl 0x0002e21e,lp
ram:00072498  movhi 0x1,r29,r18
ram:0007249c  movea -0x73f8,r18,r18
ram:000724a0  ld.bu 0x0[r18],r16
ram:000724a4  cmp r0,r16
ram:000724a6  be 0x000724de
ram:000724a8  mov r29,r6
ram:000724aa  mov 0x0,r7
ram:000724ac  jarl 0x0008f6b8,lp
ram:000724b0  cmp r0,r10
ram:000724b2  be 0x000724de
ram:000724b4  ld.bu 0x52[r29],r15
ram:000724b8  cmp r0,r15
ram:000724ba  be 0x000724d0
ram:000724bc  ld.w 0xf7c[r29],r14
ram:000724c0  cmp r0,r14
ram:000724c2  be 0x000724d0
ram:000724c4  mov r29,r6
ram:000724c6  ld.w 0xf7c[r29],r7
ram:000724ca  jarl 0x000725d0,lp
ram:000724ce  br 0x00072530
ram:000724d0  LAB_ram_000724d0: mov r29,r6
ram:000724d2  jarl 0x000726f8,lp
ram:000724d6  mov 0x1,r13
ram:000724d8  st.b r13,0x52[r29]
ram:000724dc  br 0x00072530
ram:000724de  LAB_ram_000724de: mov r28,r12
ram:000724e0  cmp r0,r12
ram:000724e2  be 0x00072530
ram:000724e4  ld.bu 0x52[r29],r11
ram:000724e8  cmp r0,r11
ram:000724ea  be 0x00072500
ram:000724ec  ld.w 0xf7c[r29],r10
ram:000724f0  cmp r0,r10
ram:000724f2  be 0x00072500
ram:000724f4  mov r29,r6
ram:000724f6  ld.w 0xf7c[r29],r7
ram:000724fa  jarl 0x000725d0,lp
ram:000724fe  br 0x00072530
ram:00072500  LAB_ram_00072500: ld.w 0x1c74[r29],r6
ram:00072504  movea 0x100,r0,r7
ram:00072508  jarl 0x0008c4ce,lp
ram:0007250c  ld.w 0x1c74[r29],r6
ram:00072510  mov 0x0,r7
ram:00072512  jarl 0x0008c892,lp
ram:00072516  ld.w 0x1c74[r29],r6
ram:0007251a  mov 0x1,r7
ram:0007251c  jarl 0x0008c4e6,lp
ram:00072520  mov r29,r6
ram:00072522  movea 0x1c6c,r29,r7
ram:00072526  jarl 0x000725d0,lp
ram:0007252a  mov 0x1,r17
ram:0007252c  st.b r17,0x52[r29]
ram:00072530  LAB_ram_00072530: ld.w 0x8[sp],lp
ram:00072534  ld.w 0x0[sp],r29
ram:00072538  ld.w 0x4[sp],r28
ram:0007253c  add 0xc,sp
ram:0007253e  jmp [lp]
*/
