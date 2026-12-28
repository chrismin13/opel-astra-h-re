// CPanelMgr_ReportPage @ ram:0004d21e  (246 bytes)

/* message 79/90 to the display owner: which page is visible, its cursor, menu scroll state (1 top,
   2 bottom) */

void CPanelMgr_ReportPage(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  
  if (((param_2 != 0) && (*(char *)(param_2 + 0x17c) != '\0')) &&
     ((((*(ushort *)(param_1 + 0x31a) & 0x38) == 0 && (param_2 != param_1)) ||
      (iVar2 = (**(code **)(*(int *)(param_2 + 0x2c) + 0xdc))
                         (*(short *)(*(int *)(param_2 + 0x2c) + 0xd8) + param_2), iVar2 == 0)))) {
    local_18 = *(undefined1 *)(param_2 + 0x17c);
    uStack_17 = 0x90;
    uVar3 = ((int)*(short *)(param_1 + 0x31a) & 0x38U) >> 3;
    uVar1 = (undefined1)(uVar3 << 4);
    if (param_2 == param_1) {
      uVar1 = 0x80;
    }
    else if (uVar3 == 0) {
      iVar2 = CMenuCtrlPanel_ScrollState(param_1 + 400);
      if (iVar2 == 0) {
        uVar1 = 1;
      }
      else if (iVar2 == 0x100) {
        uVar1 = 2;
      }
    }
    uStack_16 = uVar1;
    uVar1 = CCtrlPanel_CursorPos(param_2);
    iVar2 = CCtrlPanel_LastPos_copy(param_2);
    if (iVar2 == *(short *)(param_2 + 0x17e)) {
      uVar1 = 0xfe;
    }
    uStack_14 = 0;
    uStack_13 = 0;
    uStack_12 = 0;
    uStack_15 = uVar1;
    cs_call_subscribers(0x79,&local_18,7);
  }
  return;
}


/* ---- disassembly ----
ram:0004d21e  addi -0x18,sp,sp
ram:0004d222  st.w lp,0x14[sp]
ram:0004d226  st.w r27,0x10[sp]
ram:0004d22a  st.w r28,0xc[sp]
ram:0004d22e  st.w r29,0x8[sp]
ram:0004d232  mov r6,r27
ram:0004d234  mov r7,r28
ram:0004d236  cmp r0,r28
ram:0004d238  be 0x0004d2fe
ram:0004d23a  ld.bu 0x17c[r28],r17
ram:0004d23e  cmp r0,r17
ram:0004d240  be 0x0004d2fe
ram:0004d242  ld.h 0x31a[r27],r16
ram:0004d246  andi 0x38,r16,r13
ram:0004d24a  shr 0x3,r13
ram:0004d24c  zxb r13
ram:0004d24e  cmp r0,r13
ram:0004d250  bne 0x0004d256
ram:0004d252  cmp r27,r28
ram:0004d254  bne 0x0004d274
ram:0004d256  LAB_ram_0004d256: ld.w 0x2c[r28],r10
ram:0004d25a  ld.h 0xd8[r10],r17
ram:0004d25e  ld.w 0xdc[r10],r16
ram:0004d262  mov 0x4d26e,lp
ram:0004d268  mov r17,r6
ram:0004d26a  add r28,r6
ram:0004d26c  jmp [r16]
ram:0004d26e  mov r10,r15
ram:0004d270  cmp r0,r15
ram:0004d272  bne 0x0004d2fe
ram:0004d274  LAB_ram_0004d274: ld.bu 0x17c[r28],r14
ram:0004d278  ld.h 0x31a[r27],r12
ram:0004d27c  movea 0x90,r0,r13
ram:0004d280  st.b r14,0x0[sp]
ram:0004d284  st.b r13,0x1[sp]
ram:0004d288  andi 0x38,r12,r14
ram:0004d28c  shr 0x3,r14
ram:0004d28e  zxb r14
ram:0004d290  mov r14,r29
ram:0004d292  shl 0x4,r29
ram:0004d294  zxb r29
ram:0004d296  cmp r27,r28
ram:0004d298  bne 0x0004d2a0
ram:0004d29a  movea 0x80,r0,r29
ram:0004d29e  br 0x0004d2c2
ram:0004d2a0  LAB_ram_0004d2a0: cmp r0,r14
ram:0004d2a2  bne 0x0004d2c2
ram:0004d2a4  movea 0x190,r27,r6
ram:0004d2a8  jarl 0x00055ba2,lp
ram:0004d2ac  cmp r0,r10
ram:0004d2ae  be 0x0004d2b8
ram:0004d2b0  addi -0x100,r10,r0
ram:0004d2b4  be 0x0004d2be
ram:0004d2b6  br 0x0004d2c2
ram:0004d2b8  LAB_ram_0004d2b8: ori 0x1,r29,r29
ram:0004d2bc  br 0x0004d2c2
ram:0004d2be  LAB_ram_0004d2be: ori 0x2,r29,r29
ram:0004d2c2  LAB_ram_0004d2c2: st.b r29,0x2[sp]
ram:0004d2c6  mov r28,r6
ram:0004d2c8  jarl 0x0004c14a,lp
ram:0004d2cc  mov r10,r29
ram:0004d2ce  zxb r29
ram:0004d2d0  mov r28,r6
ram:0004d2d2  jarl 0x0004d212,lp
ram:0004d2d6  ld.h 0x17e[r28],r11
ram:0004d2da  cmp r11,r10
ram:0004d2dc  bne 0x0004d2e2
ram:0004d2de  movea 0xfe,r0,r29
ram:0004d2e2  LAB_ram_0004d2e2: st.b r29,0x3[sp]
ram:0004d2e6  st.b r0,0x4[sp]
ram:0004d2ea  st.b r0,0x5[sp]
ram:0004d2ee  st.b r0,0x6[sp]
ram:0004d2f2  mov sp,r7
ram:0004d2f4  movea 0x79,r0,r6
ram:0004d2f8  mov 0x7,r8
ram:0004d2fa  jarl 0x00039aae,lp
ram:0004d2fe  LAB_ram_0004d2fe: ld.w 0x10[sp],r27
ram:0004d302  ld.w 0xc[sp],r28
ram:0004d306  ld.w 0x8[sp],r29
ram:0004d30a  ld.w 0x14[sp],lp
ram:0004d30e  addi 0x18,sp,sp
ram:0004d312  jmp [lp]
*/
