// CPanelMgr_Create @ ram:0004d86e  (168 bytes)

/* menu, 6 pages and one empty page, each 208x128 */

void CPanelMgr_Create(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined *puStack_14;
  undefined2 uStack_10;
  undefined1 uStack_e;
  
  uVar2 = 0;
  do {
    iVar1 = *(int *)(uVar2 * 400 + param_1 + 0x870);
    (**(code **)(iVar1 + 0x54))
              ((int)*(short *)(iVar1 + 0x50) + uVar2 * 400 + param_1 + 0x844,0,0,400,0xea,0,0);
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 7);
  CMenuCtrlPanel_Create(param_1 + 400);
  puStack_14 = PTR_DAT_ram_00160000_ram_000c8410;
  uStack_10 = DAT_ram_000c8414;
  uStack_e = DAT_ram_000c8416;
  CPageCtrlPanel_HandleWOD(param_1 + 0x11a4,&puStack_14,7,0x12);
  return;
}


/* ---- disassembly ----
ram:0004d86e  addi -0x20,sp,sp
ram:0004d872  st.w lp,0x1c[sp]
ram:0004d876  st.w r28,0x18[sp]
ram:0004d87a  st.w r29,0x14[sp]
ram:0004d87e  mov r6,r28
ram:0004d880  mov 0x0,r29
ram:0004d882  LAB_ram_0004d882: mulhi 0x190,r29,r15
ram:0004d886  movea 0x844,r28,r16
ram:0004d88a  mov r16,r14
ram:0004d88c  mov r15,r17
ram:0004d88e  add r28,r17
ram:0004d890  ld.w 0x870[r17],r13
ram:0004d894  add r14,r15
ram:0004d896  mov 0x0,r7
ram:0004d898  movea 0xea,r0,r11
ram:0004d89c  ld.h 0x50[r13],r12
ram:0004d8a0  st.w r11,0x0[sp]
ram:0004d8a4  st.w r0,0x4[sp]
ram:0004d8a8  st.w r0,0x8[sp]
ram:0004d8ac  mov r12,r6
ram:0004d8ae  add r15,r6
ram:0004d8b0  ld.w 0x54[r13],r10
ram:0004d8b4  mov 0x0,r8
ram:0004d8b6  movea 0x190,r0,r9
ram:0004d8ba  mov 0x4d8c2,lp
ram:0004d8c0  jmp [r10]
ram:0004d8c2  add 0x1,r29
ram:0004d8c4  zxb r29
ram:0004d8c6  cmp 0x6,r29
ram:0004d8c8  bnh 0x0004d882
ram:0004d8ca  movea 0x190,r28,r6
ram:0004d8ce  jarl 0x00055bb6,lp
ram:0004d8d2  movhi 0xd,r0,r16
ram:0004d8d6  ld.w -0x7bf0[r16],r14
ram:0004d8da  movea -0x7bf0,r16,r16
ram:0004d8de  st.w r14,0xc[sp]
ram:0004d8e2  ld.h 0x4[r16],r13
ram:0004d8e6  movea 0xc,sp,r7
ram:0004d8ea  st.h r13,0x10[sp]
ram:0004d8ee  ld.b 0x6[r16],r12
ram:0004d8f2  movea 0x11a4,r28,r6
ram:0004d8f6  mov 0x7,r8
ram:0004d8f8  movea 0x12,r0,r9
ram:0004d8fc  st.b r12,0x12[sp]
ram:0004d900  jarl 0x00057bde,lp
ram:0004d904  ld.w 0x1c[sp],lp
ram:0004d908  ld.w 0x14[sp],r29
ram:0004d90c  ld.w 0x18[sp],r28
ram:0004d910  addi 0x20,sp,sp
ram:0004d914  jmp [lp]
*/
