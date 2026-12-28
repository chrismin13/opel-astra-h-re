// CMainMenu_NewMenu @ ram:0004d576  (266 bytes)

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
ram:0004d576  addi -0x24,sp,sp
ram:0004d57a  st.w lp,0x20[sp]
ram:0004d57e  st.w r27,0x1c[sp]
ram:0004d582  st.w r28,0x18[sp]
ram:0004d586  st.w r29,0x14[sp]
ram:0004d58a  mov r6,r28
ram:0004d58c  mov r7,r27
ram:0004d58e  zxb r27
ram:0004d590  mov 0x0,r29
ram:0004d592  LAB_ram_0004d592: movea 0xc,sp,r6
ram:0004d596  jarl 0x000385d0,lp
ram:0004d59a  movhi 0x108,r0,r10
ram:0004d59e  ld.w 0x878[r10],r7
ram:0004d5a2  ld.w 0x10[sp],r17
ram:0004d5a6  movea 0x878,r10,r10
ram:0004d5aa  ld.w 0x4[r10],r8
ram:0004d5ae  ld.w 0xc[sp],r9
ram:0004d5b2  movea 0x4,sp,r6
ram:0004d5b6  st.w r17,0x0[sp]
ram:0004d5ba  jarl 0x0003864a,lp
ram:0004d5be  ld.w 0x4[sp],r16
ram:0004d5c2  cmp 0x5,r16
ram:0004d5c4  bc 0x0004d5e2
ram:0004d5c6  jarl 0x00008ac0,lp
ram:0004d5ca  ld.w 0xc[sp],r13
ram:0004d5ce  movhi 0x108,r0,r14
ram:0004d5d2  st.w r13,0x878[r14]
ram:0004d5d6  ld.w 0x10[sp],r12
ram:0004d5da  movea 0x878,r14,r14
ram:0004d5de  st.w r12,0x4[r14]
ram:0004d5e2  LAB_ram_0004d5e2: mulhi 0x190,r29,r14
ram:0004d5e6  movea 0x844,r28,r15
ram:0004d5ea  mov r29,r11
ram:0004d5ec  mov r14,r16
ram:0004d5ee  add r28,r16
ram:0004d5f0  ld.w 0x870[r16],r12
ram:0004d5f4  add r28,r11
ram:0004d5f6  mov 0x6,r17
ram:0004d5f8  st.b r17,0x1334[r11]
ram:0004d5fc  ld.h 0xe0[r12],r11
ram:0004d600  mov r15,r13
ram:0004d602  add r13,r14
ram:0004d604  ld.w 0xe4[r12],r10
ram:0004d608  mov r11,r6
ram:0004d60a  add r14,r6
ram:0004d60c  mov 0x4d614,lp
ram:0004d612  jmp [r10]
ram:0004d614  add 0x1,r29
ram:0004d616  zxb r29
ram:0004d618  cmp 0x6,r29
ram:0004d61a  bc 0x0004d592
ram:0004d61c  mov 0x0,r29
ram:0004d61e  LAB_ram_0004d61e: mov r29,r16
ram:0004d620  add r28,r16
ram:0004d622  st.b r0,0x133c[r16]
ram:0004d626  add 0x1,r29
ram:0004d628  zxb r29
ram:0004d62a  cmp 0x6,r29
ram:0004d62c  bc 0x0004d61e
ram:0004d62e  ld.bu 0x133a[r28],r12
ram:0004d632  mulhi 0x190,r12,r13
ram:0004d636  movea 0x844,r28,r6
ram:0004d63a  st.b r0,0x1343[r28]
ram:0004d63e  add r13,r6
ram:0004d640  jarl 0x0004caec,lp
ram:0004d644  movea 0x11a4,r28,r6
ram:0004d648  jarl 0x0004ca76,lp
ram:0004d64c  mov 0x6,r17
ram:0004d64e  st.b r17,0x133a[r28]
ram:0004d652  mov 0x0,r29
ram:0004d654  LAB_ram_0004d654: mulhi 0x190,r29,r16
ram:0004d658  add 0x1,r29
ram:0004d65a  zxb r29
ram:0004d65c  add r28,r16
ram:0004d65e  st.b r27,0x9c0[r16]
ram:0004d662  cmp 0x6,r29
ram:0004d664  bnh 0x0004d654
ram:0004d666  st.b r27,0x30c[r28]
ram:0004d66a  ld.w 0x1c[sp],r27
ram:0004d66e  ld.w 0x18[sp],r28
ram:0004d672  ld.w 0x14[sp],r29
ram:0004d676  ld.w 0x20[sp],lp
ram:0004d67a  addi 0x24,sp,sp
ram:0004d67e  jmp [lp]
*/
