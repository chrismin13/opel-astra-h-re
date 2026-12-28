// CFuSettings_OpenScreen @ ram:00098510  (300 bytes)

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
ram:00098510  add -0x10,sp
ram:00098512  st.w lp,0xc[sp]
ram:00098516  st.w r27,0x8[sp]
ram:0009851a  st.w r28,0x4[sp]
ram:0009851e  st.w r29,0x0[sp]
ram:00098522  mov r6,r28
ram:00098524  mov r7,r29
ram:00098526  mov 0x1,r27
ram:00098528  mov r28,r6
ram:0009852a  mov 0x0,r7
ram:0009852c  jarl 0x0008f6b8,lp
ram:00098530  cmp r0,r10
ram:00098532  be 0x00098608
ram:00098534  cmp r0,r29
ram:00098536  be 0x00098626
ram:00098538  ld.w 0x0[r29],r10
ram:0009853c  addi 0x18,r10,r10
ram:00098540  ld.h 0x0[r10],r16
ram:00098544  mov r16,r17
ram:00098546  add r29,r17
ram:00098548  mov r17,r6
ram:0009854a  ld.w 0x4[r10],r15
ram:0009854e  mov 0x98556,lp
ram:00098554  jmp [r15]
ram:00098556  movea 0x80,r28,r14
ram:0009855a  cmp r29,r14
ram:0009855c  bne 0x00098562
ram:0009855e  mov 0x1,r27
ram:00098560  br 0x0009857c
ram:00098562  LAB_ram_00098562: movea 0x62e8,r28,r13
ram:00098566  cmp r29,r13
ram:00098568  bne 0x0009857c
ram:0009856a  movea 0x80,r28,r12
ram:0009856e  ld.w 0x7c[r28],r11
ram:00098572  cmp r12,r11
ram:00098574  bne 0x0009857a
ram:00098576  mov 0x3,r27
ram:00098578  br 0x0009857c
ram:0009857a  LAB_ram_0009857a: mov 0x2,r27
ram:0009857c  LAB_ram_0009857c: movea 0x80,r28,r6
ram:00098580  jarl 0x0009c1d8,lp
ram:00098584  movea 0x62e8,r28,r6
ram:00098588  jarl 0x0009bc6c,lp
ram:0009858c  ld.w 0x8[r29],r6
ram:00098590  mov r27,r10
ram:00098592  mov r10,r7
ram:00098594  jarl 0x0008c4e6,lp
ram:00098598  movea 0x62e8,r28,r17
ram:0009859c  cmp r29,r17
ram:0009859e  bne 0x000985a6
ram:000985a0  mov r28,r6
ram:000985a2  jarl 0x00098ab8,lp
ram:000985a6  LAB_ram_000985a6: jarl 0x00008a92,lp
ram:000985aa  mov r10,r8
ram:000985ac  movea 0x19,r0,r6
ram:000985b0  movea 0x12c,r0,r7
ram:000985b4  jarl 0x0003a01e,lp
ram:000985b8  mov r28,r6
ram:000985ba  mov r29,r7
ram:000985bc  mov 0x0,r8
ram:000985be  jarl 0x0008e4e4,lp
ram:000985c2  cmp r0,r10
ram:000985c4  be 0x000985ec
ram:000985c6  st.w r29,0x7c[r28]
ram:000985ca  ld.w 0x8[r29],r6
ram:000985ce  movea 0x140,r0,r7
ram:000985d2  jarl 0x0008c4ce,lp
ram:000985d6  ld.w 0x8[r29],r6
ram:000985da  mov r27,r16
ram:000985dc  mov r16,r7
ram:000985de  jarl 0x0008c4e6,lp
ram:000985e2  mov r29,r6
ram:000985e4  mov 0x0,r7
ram:000985e6  jarl 0x0008dc3a,lp
ram:000985ea  br 0x00098626
ram:000985ec  LAB_ram_000985ec: ld.w 0x5c[r28],r6
ram:000985f0  jarl 0x0002e12e,lp
ram:000985f4  mov r10,r6
ram:000985f6  mov 0x1,r7
ram:000985f8  jarl 0x0002e1c2,lp
ram:000985fc  mov 0xd569c,r6
ram:00098602  jarl 0x0002e21e,lp
ram:00098606  br 0x00098626
ram:00098608  LAB_ram_00098608: ld.w 0x8[r29],r6
ram:0009860c  movea 0x140,r0,r7
ram:00098610  jarl 0x0008c4ce,lp
ram:00098614  ld.w 0x8[r29],r6
ram:00098618  mov 0x1,r7
ram:0009861a  jarl 0x0008c4e6,lp
ram:0009861e  mov r29,r6
ram:00098620  mov 0x0,r7
ram:00098622  jarl 0x0008dc3a,lp
ram:00098626  LAB_ram_00098626: ld.w 0xc[sp],lp
ram:0009862a  ld.w 0x0[sp],r29
ram:0009862e  ld.w 0x4[sp],r28
ram:00098632  ld.w 0x8[sp],r27
ram:00098636  addi 0x10,sp,sp
ram:0009863a  jmp [lp]
*/
