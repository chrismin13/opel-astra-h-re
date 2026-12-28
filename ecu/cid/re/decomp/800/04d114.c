// CPanelMgr_ReportPage @ ram:0004d114  (246 bytes)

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
ram:0004d114  addi -0x18,sp,sp
ram:0004d118  st.w lp,0x14[sp]
ram:0004d11c  st.w r27,0x10[sp]
ram:0004d120  st.w r28,0xc[sp]
ram:0004d124  st.w r29,0x8[sp]
ram:0004d128  mov r6,r27
ram:0004d12a  mov r7,r28
ram:0004d12c  cmp r0,r28
ram:0004d12e  be 0x0004d1f4
ram:0004d130  ld.bu 0x17c[r28],r17
ram:0004d134  cmp r0,r17
ram:0004d136  be 0x0004d1f4
ram:0004d138  ld.h 0x31a[r27],r16
ram:0004d13c  andi 0x38,r16,r13
ram:0004d140  shr 0x3,r13
ram:0004d142  zxb r13
ram:0004d144  cmp r0,r13
ram:0004d146  bne 0x0004d14c
ram:0004d148  cmp r27,r28
ram:0004d14a  bne 0x0004d16a
ram:0004d14c  LAB_ram_0004d14c: ld.w 0x2c[r28],r10
ram:0004d150  ld.h 0xd8[r10],r17
ram:0004d154  ld.w 0xdc[r10],r16
ram:0004d158  mov 0x4d164,lp
ram:0004d15e  mov r17,r6
ram:0004d160  add r28,r6
ram:0004d162  jmp [r16]
ram:0004d164  mov r10,r15
ram:0004d166  cmp r0,r15
ram:0004d168  bne 0x0004d1f4
ram:0004d16a  LAB_ram_0004d16a: ld.bu 0x17c[r28],r14
ram:0004d16e  ld.h 0x31a[r27],r12
ram:0004d172  movea 0x90,r0,r13
ram:0004d176  st.b r14,0x0[sp]
ram:0004d17a  st.b r13,0x1[sp]
ram:0004d17e  andi 0x38,r12,r14
ram:0004d182  shr 0x3,r14
ram:0004d184  zxb r14
ram:0004d186  mov r14,r29
ram:0004d188  shl 0x4,r29
ram:0004d18a  zxb r29
ram:0004d18c  cmp r27,r28
ram:0004d18e  bne 0x0004d196
ram:0004d190  movea 0x80,r0,r29
ram:0004d194  br 0x0004d1b8
ram:0004d196  LAB_ram_0004d196: cmp r0,r14
ram:0004d198  bne 0x0004d1b8
ram:0004d19a  movea 0x190,r27,r6
ram:0004d19e  jarl 0x00055a80,lp
ram:0004d1a2  cmp r0,r10
ram:0004d1a4  be 0x0004d1ae
ram:0004d1a6  addi -0x100,r10,r0
ram:0004d1aa  be 0x0004d1b4
ram:0004d1ac  br 0x0004d1b8
ram:0004d1ae  LAB_ram_0004d1ae: ori 0x1,r29,r29
ram:0004d1b2  br 0x0004d1b8
ram:0004d1b4  LAB_ram_0004d1b4: ori 0x2,r29,r29
ram:0004d1b8  LAB_ram_0004d1b8: st.b r29,0x2[sp]
ram:0004d1bc  mov r28,r6
ram:0004d1be  jarl 0x0004c040,lp
ram:0004d1c2  mov r10,r29
ram:0004d1c4  zxb r29
ram:0004d1c6  mov r28,r6
ram:0004d1c8  jarl 0x0004d108,lp
ram:0004d1cc  ld.h 0x17e[r28],r11
ram:0004d1d0  cmp r11,r10
ram:0004d1d2  bne 0x0004d1d8
ram:0004d1d4  movea 0xfe,r0,r29
ram:0004d1d8  LAB_ram_0004d1d8: st.b r29,0x3[sp]
ram:0004d1dc  st.b r0,0x4[sp]
ram:0004d1e0  st.b r0,0x5[sp]
ram:0004d1e4  st.b r0,0x6[sp]
ram:0004d1e8  mov sp,r7
ram:0004d1ea  movea 0x79,r0,r6
ram:0004d1ee  mov 0x7,r8
ram:0004d1f0  jarl 0x00039a90,lp
ram:0004d1f4  LAB_ram_0004d1f4: ld.w 0x10[sp],r27
ram:0004d1f8  ld.w 0xc[sp],r28
ram:0004d1fc  ld.w 0x8[sp],r29
ram:0004d200  ld.w 0x14[sp],lp
ram:0004d204  addi 0x18,sp,sp
ram:0004d208  jmp [lp]
*/
