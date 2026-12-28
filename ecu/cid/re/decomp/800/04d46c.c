// CMainMenu_NewMenu @ ram:0004d46c  (266 bytes)

/* new menu: forgets all six pages, shows the empty one, sets the owner in all */

void CMainMenu_NewMenu(int param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  uint auStack_20 [2];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar2 = 0;
  do {
    cputime_now(&uStack_18);
    cputime_diff(auStack_20,g_display_last_kick,DAT_ram_0108087c,uStack_18,uStack_14);
    if (4 < auStack_20[0]) {
      os_schedule();
      g_display_last_kick = uStack_18;
      DAT_ram_0108087c = uStack_14;
    }
    iVar1 = *(int *)(uVar2 * 400 + param_1 + 0x870);
    *(undefined1 *)(uVar2 + param_1 + 0x1334) = 6;
    (**(code **)(iVar1 + 0xe4))((int)*(short *)(iVar1 + 0xe0) + uVar2 * 400 + param_1 + 0x844);
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 6);
  uVar2 = 0;
  do {
    *(undefined1 *)(uVar2 + param_1 + 0x133c) = 0;
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 6);
  *(undefined1 *)(param_1 + 0x1343) = 0;
  CCtrlPanel_DeactivateAll(param_1 + 0x844 + (uint)*(byte *)(param_1 + 0x133a) * 400);
  CCtrlPanel_ActivateAll(param_1 + 0x11a4);
  *(undefined1 *)(param_1 + 0x133a) = 6;
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 400;
    uVar2 = uVar2 + 1 & 0xff;
    *(undefined1 *)(iVar1 + param_1 + 0x9c0) = param_2;
  } while (uVar2 < 7);
  *(undefined1 *)(param_1 + 0x30c) = param_2;
  return;
}


/* ---- disassembly ----
ram:0004d46c  addi -0x24,sp,sp
ram:0004d470  st.w lp,0x20[sp]
ram:0004d474  st.w r27,0x1c[sp]
ram:0004d478  st.w r28,0x18[sp]
ram:0004d47c  st.w r29,0x14[sp]
ram:0004d480  mov r6,r28
ram:0004d482  mov r7,r27
ram:0004d484  zxb r27
ram:0004d486  mov 0x0,r29
ram:0004d488  LAB_ram_0004d488: movea 0xc,sp,r6
ram:0004d48c  jarl 0x000385be,lp
ram:0004d490  movhi 0x108,r0,r10
ram:0004d494  ld.w 0x878[r10],r7
ram:0004d498  ld.w 0x10[sp],r17
ram:0004d49c  movea 0x878,r10,r10
ram:0004d4a0  ld.w 0x4[r10],r8
ram:0004d4a4  ld.w 0xc[sp],r9
ram:0004d4a8  movea 0x4,sp,r6
ram:0004d4ac  st.w r17,0x0[sp]
ram:0004d4b0  jarl 0x00038638,lp
ram:0004d4b4  ld.w 0x4[sp],r16
ram:0004d4b8  cmp 0x5,r16
ram:0004d4ba  bc 0x0004d4d8
ram:0004d4bc  jarl 0x00008ac0,lp
ram:0004d4c0  ld.w 0xc[sp],r13
ram:0004d4c4  movhi 0x108,r0,r14
ram:0004d4c8  st.w r13,0x878[r14]
ram:0004d4cc  ld.w 0x10[sp],r12
ram:0004d4d0  movea 0x878,r14,r14
ram:0004d4d4  st.w r12,0x4[r14]
ram:0004d4d8  LAB_ram_0004d4d8: mulhi 0x190,r29,r14
ram:0004d4dc  movea 0x844,r28,r15
ram:0004d4e0  mov r29,r11
ram:0004d4e2  mov r14,r16
ram:0004d4e4  add r28,r16
ram:0004d4e6  ld.w 0x870[r16],r12
ram:0004d4ea  add r28,r11
ram:0004d4ec  mov 0x6,r17
ram:0004d4ee  st.b r17,0x1334[r11]
ram:0004d4f2  ld.h 0xe0[r12],r11
ram:0004d4f6  mov r15,r13
ram:0004d4f8  add r13,r14
ram:0004d4fa  ld.w 0xe4[r12],r10
ram:0004d4fe  mov r11,r6
ram:0004d500  add r14,r6
ram:0004d502  mov 0x4d50a,lp
ram:0004d508  jmp [r10]
ram:0004d50a  add 0x1,r29
ram:0004d50c  zxb r29
ram:0004d50e  cmp 0x6,r29
ram:0004d510  bc 0x0004d488
ram:0004d512  mov 0x0,r29
ram:0004d514  LAB_ram_0004d514: mov r29,r16
ram:0004d516  add r28,r16
ram:0004d518  st.b r0,0x133c[r16]
ram:0004d51c  add 0x1,r29
ram:0004d51e  zxb r29
ram:0004d520  cmp 0x6,r29
ram:0004d522  bc 0x0004d514
ram:0004d524  ld.bu 0x133a[r28],r12
ram:0004d528  mulhi 0x190,r12,r13
ram:0004d52c  movea 0x844,r28,r6
ram:0004d530  st.b r0,0x1343[r28]
ram:0004d534  add r13,r6
ram:0004d536  jarl 0x0004c9e2,lp
ram:0004d53a  movea 0x11a4,r28,r6
ram:0004d53e  jarl 0x0004c96c,lp
ram:0004d542  mov 0x6,r17
ram:0004d544  st.b r17,0x133a[r28]
ram:0004d548  mov 0x0,r29
ram:0004d54a  LAB_ram_0004d54a: mulhi 0x190,r29,r16
ram:0004d54e  add 0x1,r29
ram:0004d550  zxb r29
ram:0004d552  add r28,r16
ram:0004d554  st.b r27,0x9c0[r16]
ram:0004d558  cmp 0x6,r29
ram:0004d55a  bnh 0x0004d54a
ram:0004d55c  st.b r27,0x30c[r28]
ram:0004d560  ld.w 0x1c[sp],r27
ram:0004d564  ld.w 0x18[sp],r28
ram:0004d568  ld.w 0x14[sp],r29
ram:0004d56c  ld.w 0x20[sp],lp
ram:0004d570  addi 0x24,sp,sp
ram:0004d574  jmp [lp]
*/
