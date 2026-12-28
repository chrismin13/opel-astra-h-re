// FuBC_ShowScreen @ ram:000725d0  (192 bytes)

/* Builds and sends a screen if FuBC owns the display */

void FuBC_ShowScreen(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = CFuBase_IsShown(param_1,0);
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0x52) == '\0') {
      CWodMenu_SetAttribute(param_2[2],0x100);
      CWodScreen_SetOpenEntry(param_2,0);
    }
  }
  else if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x1c))((int)*(short *)(*param_2 + 0x18) + (int)param_2);
    if (((*(char *)(param_1 + 0x52) == '\0') && (param_2 == (int *)(param_1 + 0x1c6c))) &&
       (iVar1 = CWodMenu_GetOpenEntry(param_2[2]), iVar1 == 0)) {
      CBcMainMenu_SelectFirst(*(undefined4 *)(param_1 + 0x1c74));
    }
    iVar1 = CFuBase_ShowScreen(param_1,param_2,0);
    if (iVar1 == 0) {
      uVar2 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
      log_begin_module(uVar2,1);
      log_printf("Could not build screen\n");
    }
    else {
      *(int **)(param_1 + 0xf7c) = param_2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000725d0  add -0xc,sp
ram:000725d2  st.w lp,0x8[sp]
ram:000725d6  st.w r28,0x4[sp]
ram:000725da  st.w r29,0x0[sp]
ram:000725de  mov r6,r28
ram:000725e0  mov r7,r29
ram:000725e2  mov r28,r6
ram:000725e4  mov 0x0,r7
ram:000725e6  jarl 0x0008f6b8,lp
ram:000725ea  cmp r0,r10
ram:000725ec  be 0x00072664
ram:000725ee  cmp r0,r29
ram:000725f0  be 0x00072680
ram:000725f2  ld.w 0x0[r29],r10
ram:000725f6  addi 0x18,r10,r10
ram:000725fa  ld.h 0x0[r10],r16
ram:000725fe  mov r16,r17
ram:00072600  add r29,r17
ram:00072602  mov r17,r6
ram:00072604  ld.w 0x4[r10],r15
ram:00072608  mov 0x72610,lp
ram:0007260e  jmp [r15]
ram:00072610  ld.bu 0x52[r28],r14
ram:00072614  cmp r0,r14
ram:00072616  bne 0x00072634
ram:00072618  movea 0x1c6c,r28,r13
ram:0007261c  cmp r13,r29
ram:0007261e  bne 0x00072634
ram:00072620  ld.w 0x8[r29],r6
ram:00072624  jarl 0x0008c8c4,lp
ram:00072628  cmp r0,r10
ram:0007262a  bne 0x00072634
ram:0007262c  ld.w 0x1c74[r28],r6
ram:00072630  jarl 0x00079472,lp
ram:00072634  LAB_ram_00072634: mov r28,r6
ram:00072636  mov r29,r7
ram:00072638  mov 0x0,r8
ram:0007263a  jarl 0x0008e4e4,lp
ram:0007263e  cmp r0,r10
ram:00072640  be 0x00072648
ram:00072642  st.w r29,0xf7c[r28]
ram:00072646  br 0x00072680
ram:00072648  LAB_ram_00072648: ld.w 0x5c[r28],r6
ram:0007264c  jarl 0x0002e12e,lp
ram:00072650  mov r10,r6
ram:00072652  mov 0x1,r7
ram:00072654  jarl 0x0002e1c2,lp
ram:00072658  mov 0xcf0b8,r6
ram:0007265e  jarl 0x0002e21e,lp
ram:00072662  br 0x00072680
ram:00072664  LAB_ram_00072664: ld.bu 0x52[r28],r12
ram:00072668  cmp r0,r12
ram:0007266a  bne 0x00072680
ram:0007266c  ld.w 0x8[r29],r6
ram:00072670  movea 0x100,r0,r7
ram:00072674  jarl 0x0008c4ce,lp
ram:00072678  mov r29,r6
ram:0007267a  mov 0x0,r7
ram:0007267c  jarl 0x0008dc3a,lp
ram:00072680  LAB_ram_00072680: ld.w 0x8[sp],lp
ram:00072684  ld.w 0x0[sp],r29
ram:00072688  ld.w 0x4[sp],r28
ram:0007268c  add 0xc,sp
ram:0007268e  jmp [lp]
*/
