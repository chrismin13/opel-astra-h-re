// FuBC_OnMainDisplayState @ ram:000728b4  (236 bytes)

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
  if ((*(char *)(param_1 + 0x8dd4) == '\0') || (iVar3 = CFuBase_IsShown(param_1,0), iVar3 == 0)) {
    if (param_2 != '\0') {
      if ((*(char *)(param_1 + 0x52) == '\0') || (*(int *)(param_1 + 0x10a0) == 0)) {
        CWodMenu_SetAttribute(*(undefined4 *)(param_1 + 0x1e40),0x100);
        CWodMenu_SetOpenEntry(*(undefined4 *)(param_1 + 0x1e40),0);
        menu_set_cursor(*(undefined4 *)(param_1 + 0x1e40),1);
        FuBC_ShowScreen(param_1,param_1 + 0x1e38);
        *(undefined1 *)(param_1 + 0x52) = 1;
      }
      else {
        FuBC_ShowScreen(param_1,*(undefined4 *)(param_1 + 0x10a0));
      }
    }
  }
  else if ((*(char *)(param_1 + 0x52) == '\0') || (*(int *)(param_1 + 0x10a0) == 0)) {
    FuBC_on_bc_button(param_1);
    *(undefined1 *)(param_1 + 0x52) = 1;
  }
  else {
    FuBC_ShowScreen(param_1,*(undefined4 *)(param_1 + 0x10a0));
  }
  return;
}


/* ---- disassembly ----
ram:000728b4  add -0xc,sp
ram:000728b6  st.w lp,0x8[sp]
ram:000728ba  st.w r28,0x4[sp]
ram:000728be  st.w r29,0x0[sp]
ram:000728c2  mov r6,r29
ram:000728c4  mov r7,r28
ram:000728c6  zxb r28
ram:000728c8  ld.w 0x5c[r29],r6
ram:000728cc  jarl 0x0002e140,lp
ram:000728d0  mov r10,r6
ram:000728d2  mov 0x8,r7
ram:000728d4  jarl 0x0002e1d4,lp
ram:000728d8  mov r28,r17
ram:000728da  cmp r0,r17
ram:000728dc  be 0x000728e6
ram:000728de  mov 0xd0048,r10
ram:000728e4  br 0x000728ec
ram:000728e6  LAB_ram_000728e6: mov 0xd0078,r10
ram:000728ec  LAB_ram_000728ec: mov r10,r7
ram:000728ee  mov 0xd0050,r6
ram:000728f4  jarl 0x0002e230,lp
ram:000728f8  movhi 0x1,r29,r18
ram:000728fc  movea -0x722c,r18,r18
ram:00072900  ld.bu 0x0[r18],r16
ram:00072904  cmp r0,r16
ram:00072906  be 0x0007293e
ram:00072908  mov r29,r6
ram:0007290a  mov 0x0,r7
ram:0007290c  jarl 0x00090166,lp
ram:00072910  cmp r0,r10
ram:00072912  be 0x0007293e
ram:00072914  ld.bu 0x52[r29],r15
ram:00072918  cmp r0,r15
ram:0007291a  be 0x00072930
ram:0007291c  ld.w 0x10a0[r29],r14
ram:00072920  cmp r0,r14
ram:00072922  be 0x00072930
ram:00072924  mov r29,r6
ram:00072926  ld.w 0x10a0[r29],r7
ram:0007292a  jarl 0x00072a30,lp
ram:0007292e  br 0x00072990
ram:00072930  LAB_ram_00072930: mov r29,r6
ram:00072932  jarl 0x00072b58,lp
ram:00072936  mov 0x1,r13
ram:00072938  st.b r13,0x52[r29]
ram:0007293c  br 0x00072990
ram:0007293e  LAB_ram_0007293e: mov r28,r12
ram:00072940  cmp r0,r12
ram:00072942  be 0x00072990
ram:00072944  ld.bu 0x52[r29],r11
ram:00072948  cmp r0,r11
ram:0007294a  be 0x00072960
ram:0007294c  ld.w 0x10a0[r29],r10
ram:00072950  cmp r0,r10
ram:00072952  be 0x00072960
ram:00072954  mov r29,r6
ram:00072956  ld.w 0x10a0[r29],r7
ram:0007295a  jarl 0x00072a30,lp
ram:0007295e  br 0x00072990
ram:00072960  LAB_ram_00072960: ld.w 0x1e40[r29],r6
ram:00072964  movea 0x100,r0,r7
ram:00072968  jarl 0x0008cf7c,lp
ram:0007296c  ld.w 0x1e40[r29],r6
ram:00072970  mov 0x0,r7
ram:00072972  jarl 0x0008d340,lp
ram:00072976  ld.w 0x1e40[r29],r6
ram:0007297a  mov 0x1,r7
ram:0007297c  jarl 0x0008cf94,lp
ram:00072980  mov r29,r6
ram:00072982  movea 0x1e38,r29,r7
ram:00072986  jarl 0x00072a30,lp
ram:0007298a  mov 0x1,r17
ram:0007298c  st.b r17,0x52[r29]
ram:00072990  LAB_ram_00072990: ld.w 0x8[sp],lp
ram:00072994  ld.w 0x0[sp],r29
ram:00072998  ld.w 0x4[sp],r28
ram:0007299c  add 0xc,sp
ram:0007299e  jmp [lp]
*/
