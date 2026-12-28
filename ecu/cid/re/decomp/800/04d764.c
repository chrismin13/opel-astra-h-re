// CPanelMgr_Create @ ram:0004d764  (168 bytes)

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
  puStack_14 = PTR_DAT_ram_00160000_ram_000c74d4;
  uStack_10 = DAT_ram_000c74d8;
  uStack_e = DAT_ram_000c74da;
  CPageCtrlPanel_HandleWOD(param_1 + 0x11a4,&puStack_14,7,0x12);
  return;
}


/* ---- disassembly ----
ram:0004d764  addi -0x20,sp,sp
ram:0004d768  st.w lp,0x1c[sp]
ram:0004d76c  st.w r28,0x18[sp]
ram:0004d770  st.w r29,0x14[sp]
ram:0004d774  mov r6,r28
ram:0004d776  mov 0x0,r29
ram:0004d778  LAB_ram_0004d778: mulhi 0x190,r29,r15
ram:0004d77c  movea 0x844,r28,r16
ram:0004d780  mov r16,r14
ram:0004d782  mov r15,r17
ram:0004d784  add r28,r17
ram:0004d786  ld.w 0x870[r17],r13
ram:0004d78a  add r14,r15
ram:0004d78c  mov 0x0,r7
ram:0004d78e  movea 0xea,r0,r11
ram:0004d792  ld.h 0x50[r13],r12
ram:0004d796  st.w r11,0x0[sp]
ram:0004d79a  st.w r0,0x4[sp]
ram:0004d79e  st.w r0,0x8[sp]
ram:0004d7a2  mov r12,r6
ram:0004d7a4  add r15,r6
ram:0004d7a6  ld.w 0x54[r13],r10
ram:0004d7aa  mov 0x0,r8
ram:0004d7ac  movea 0x190,r0,r9
ram:0004d7b0  mov 0x4d7b8,lp
ram:0004d7b6  jmp [r10]
ram:0004d7b8  add 0x1,r29
ram:0004d7ba  zxb r29
ram:0004d7bc  cmp 0x6,r29
ram:0004d7be  bnh 0x0004d778
ram:0004d7c0  movea 0x190,r28,r6
ram:0004d7c4  jarl 0x00055a94,lp
ram:0004d7c8  movhi 0xc,r0,r16
ram:0004d7cc  ld.w 0x74d4[r16],r14
ram:0004d7d0  movea 0x74d4,r16,r16
ram:0004d7d4  st.w r14,0xc[sp]
ram:0004d7d8  ld.h 0x4[r16],r13
ram:0004d7dc  movea 0xc,sp,r7
ram:0004d7e0  st.h r13,0x10[sp]
ram:0004d7e4  ld.b 0x6[r16],r12
ram:0004d7e8  movea 0x11a4,r28,r6
ram:0004d7ec  mov 0x7,r8
ram:0004d7ee  movea 0x12,r0,r9
ram:0004d7f2  st.b r12,0x12[sp]
ram:0004d7f6  jarl 0x00057abc,lp
ram:0004d7fa  ld.w 0x1c[sp],lp
ram:0004d7fe  ld.w 0x14[sp],r29
ram:0004d802  ld.w 0x18[sp],r28
ram:0004d806  addi 0x20,sp,sp
ram:0004d80a  jmp [lp]
*/
