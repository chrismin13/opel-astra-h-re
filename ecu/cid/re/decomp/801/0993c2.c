// CFuSettings_OpenScreen @ ram:000993c2  (300 bytes)

/* Resets all pages, opens the menu with the cursor on its start entry */

void CFuSettings_OpenScreen(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  iVar1 = CFuBase_IsShown(param_1,0);
  if (iVar1 == 0) {
    CWodMenu_SetAttribute(param_2[2],0x140);
    menu_set_cursor(param_2[2],1);
    CWodScreen_SetOpenEntry(param_2,0);
  }
  else if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x1c))((int)*(short *)(*param_2 + 0x18) + (int)param_2);
    if ((int *)(param_1 + 0x80) == param_2) {
      uVar3 = 1;
    }
    else if ((int *)(param_1 + 0x62e8) == param_2) {
      if (*(int *)(param_1 + 0x7c) == param_1 + 0x80) {
        uVar3 = 3;
      }
      else {
        uVar3 = 2;
      }
    }
    CSettingsScreen_Reset(param_1 + 0x80);
    CSettingsRootScreen_Reset(param_1 + 0x62e8);
    menu_set_cursor(param_2[2],uVar3);
    if ((int *)(param_1 + 0x62e8) == param_2) {
      CFuSettings_SendHeader(param_1);
    }
    uVar2 = os_current_task();
    alarm_set(0x19,300,uVar2);
    iVar1 = CFuBase_ShowScreen(param_1,param_2,0);
    if (iVar1 == 0) {
      uVar3 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
      log_begin_module(uVar3,1);
      log_printf("Could not build screen\n");
    }
    else {
      *(int **)(param_1 + 0x7c) = param_2;
      CWodMenu_SetAttribute(param_2[2],0x140);
      menu_set_cursor(param_2[2],uVar3);
      CWodScreen_SetOpenEntry(param_2,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000993c2  add -0x10,sp
ram:000993c4  st.w lp,0xc[sp]
ram:000993c8  st.w r27,0x8[sp]
ram:000993cc  st.w r28,0x4[sp]
ram:000993d0  st.w r29,0x0[sp]
ram:000993d4  mov r6,r28
ram:000993d6  mov r7,r29
ram:000993d8  mov 0x1,r27
ram:000993da  mov r28,r6
ram:000993dc  mov 0x0,r7
ram:000993de  jarl 0x00090166,lp
ram:000993e2  cmp r0,r10
ram:000993e4  be 0x000994ba
ram:000993e6  cmp r0,r29
ram:000993e8  be 0x000994d8
ram:000993ea  ld.w 0x0[r29],r10
ram:000993ee  addi 0x18,r10,r10
ram:000993f2  ld.h 0x0[r10],r16
ram:000993f6  mov r16,r17
ram:000993f8  add r29,r17
ram:000993fa  mov r17,r6
ram:000993fc  ld.w 0x4[r10],r15
ram:00099400  mov 0x99408,lp
ram:00099406  jmp [r15]
ram:00099408  movea 0x80,r28,r14
ram:0009940c  cmp r29,r14
ram:0009940e  bne 0x00099414
ram:00099410  mov 0x1,r27
ram:00099412  br 0x0009942e
ram:00099414  LAB_ram_00099414: movea 0x62e8,r28,r13
ram:00099418  cmp r29,r13
ram:0009941a  bne 0x0009942e
ram:0009941c  movea 0x80,r28,r12
ram:00099420  ld.w 0x7c[r28],r11
ram:00099424  cmp r12,r11
ram:00099426  bne 0x0009942c
ram:00099428  mov 0x3,r27
ram:0009942a  br 0x0009942e
ram:0009942c  LAB_ram_0009942c: mov 0x2,r27
ram:0009942e  LAB_ram_0009942e: movea 0x80,r28,r6
ram:00099432  jarl 0x0009d08a,lp
ram:00099436  movea 0x62e8,r28,r6
ram:0009943a  jarl 0x0009cb1e,lp
ram:0009943e  ld.w 0x8[r29],r6
ram:00099442  mov r27,r10
ram:00099444  mov r10,r7
ram:00099446  jarl 0x0008cf94,lp
ram:0009944a  movea 0x62e8,r28,r17
ram:0009944e  cmp r29,r17
ram:00099450  bne 0x00099458
ram:00099452  mov r28,r6
ram:00099454  jarl 0x0009996a,lp
ram:00099458  LAB_ram_00099458: jarl 0x00008a92,lp
ram:0009945c  mov r10,r8
ram:0009945e  movea 0x19,r0,r6
ram:00099462  movea 0x12c,r0,r7
ram:00099466  jarl 0x0003a03c,lp
ram:0009946a  mov r28,r6
ram:0009946c  mov r29,r7
ram:0009946e  mov 0x0,r8
ram:00099470  jarl 0x0008ef92,lp
ram:00099474  cmp r0,r10
ram:00099476  be 0x0009949e
ram:00099478  st.w r29,0x7c[r28]
ram:0009947c  ld.w 0x8[r29],r6
ram:00099480  movea 0x140,r0,r7
ram:00099484  jarl 0x0008cf7c,lp
ram:00099488  ld.w 0x8[r29],r6
ram:0009948c  mov r27,r16
ram:0009948e  mov r16,r7
ram:00099490  jarl 0x0008cf94,lp
ram:00099494  mov r29,r6
ram:00099496  mov 0x0,r7
ram:00099498  jarl 0x0008e6e8,lp
ram:0009949c  br 0x000994d8
ram:0009949e  LAB_ram_0009949e: ld.w 0x5c[r28],r6
ram:000994a2  jarl 0x0002e140,lp
ram:000994a6  mov r10,r6
ram:000994a8  mov 0x1,r7
ram:000994aa  jarl 0x0002e1d4,lp
ram:000994ae  mov 0xd682c,r6
ram:000994b4  jarl 0x0002e230,lp
ram:000994b8  br 0x000994d8
ram:000994ba  LAB_ram_000994ba: ld.w 0x8[r29],r6
ram:000994be  movea 0x140,r0,r7
ram:000994c2  jarl 0x0008cf7c,lp
ram:000994c6  ld.w 0x8[r29],r6
ram:000994ca  mov 0x1,r7
ram:000994cc  jarl 0x0008cf94,lp
ram:000994d0  mov r29,r6
ram:000994d2  mov 0x0,r7
ram:000994d4  jarl 0x0008e6e8,lp
ram:000994d8  LAB_ram_000994d8: ld.w 0xc[sp],lp
ram:000994dc  ld.w 0x0[sp],r29
ram:000994e0  ld.w 0x4[sp],r28
ram:000994e4  ld.w 0x8[sp],r27
ram:000994e8  addi 0x10,sp,sp
ram:000994ec  jmp [lp]
*/
