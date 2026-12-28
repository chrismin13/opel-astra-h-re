// CRange_PublishToCan @ ram:0008151c  (248 bytes)

/* MS frame buffer 1044ee8: range, warning flag, invalid flag */

void CRange_PublishToCan(int param_1)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_10 [4];
  
  cVar1 = '\0';
  if ((*(char *)(param_1 + 0x551) == '\0') || (*(int *)(param_1 + 0x54c) == 0)) {
    if ((*(char *)(param_1 + 0x549) != '\0') && (*(int *)(param_1 + 0x544) != 0)) {
      cVar1 = '\x01';
    }
  }
  else {
    cVar1 = '\x01';
  }
  DAT_ram_010d40b6 = DAT_ram_010d40b6 & 0xcf | cVar1 << 4;
  iVar2 = (**(code **)(*(int *)(param_1 + 100) + 0x24))
                    (*(short *)(*(int *)(param_1 + 100) + 0x20) + param_1,auStack_10);
  DAT_ram_010d40b5 = DAT_ram_010d40b5 & 0xfd | (iVar2 == 0) << 1;
  raw_4ee_b2_3_set((*(uint *)(param_1 + 0x70) & 0x7fff) << 1);
  DAT_ram_010d40b5 = DAT_ram_010d40b5 & 0xfe | iVar2 == 0;
  return;
}


/* ---- disassembly ----
ram:0008151c  add -0x10,sp
ram:0008151e  st.w lp,0xc[sp]
ram:00081522  st.w r28,0x8[sp]
ram:00081526  st.w r29,0x4[sp]
ram:0008152a  mov r6,r29
ram:0008152c  mov 0x0,r9
ram:0008152e  movea 0x544,r29,r16
ram:00081532  addi 0x8,r16,r17
ram:00081536  ld.bu 0x5[r17],r15
ram:0008153a  cmp r0,r15
ram:0008153c  be 0x00081552
ram:0008153e  movea 0x544,r29,r13
ram:00081542  addi 0x8,r13,r14
ram:00081546  ld.w 0x0[r14],r12
ram:0008154a  cmp r0,r12
ram:0008154c  be 0x00081552
ram:0008154e  mov 0x1,r9
ram:00081550  br 0x00081564
ram:00081552  LAB_ram_00081552: ld.bu 0x549[r29],r11
ram:00081556  cmp r0,r11
ram:00081558  be 0x00081564
ram:0008155a  ld.w 0x544[r29],r10
ram:0008155e  cmp r0,r10
ram:00081560  be 0x00081564
ram:00081562  mov 0x1,r9
ram:00081564  LAB_ram_00081564: mov r9,r17
ram:00081566  movhi 0x10d,r0,r16
ram:0008156a  ld.b 0x40b6[r16],r16
ram:0008156e  movea 0xcf,r0,r18
ram:00081572  and r18,r16
ram:00081574  andi 0x3,r17,r15
ram:00081578  shl 0x4,r15
ram:0008157a  or r15,r16
ram:0008157c  movhi 0x10d,r0,r1
ram:00081580  st.b r16,0x40b6[r1]
ram:00081584  mov 0x0,r28
ram:00081586  ld.w 0x64[r29],r10
ram:0008158a  addi 0x20,r10,r10
ram:0008158e  ld.h 0x0[r10],r13
ram:00081592  mov r13,r14
ram:00081594  add r29,r14
ram:00081596  mov r14,r6
ram:00081598  movea 0x0,sp,r7
ram:0008159c  ld.w 0x4[r10],r12
ram:000815a0  mov 0x815a8,lp
ram:000815a6  jmp [r12]
ram:000815a8  cmp r0,r10
ram:000815aa  bne 0x000815ae
ram:000815ac  mov 0x1,r28
ram:000815ae  LAB_ram_000815ae: mov r28,r11
ram:000815b0  movhi 0x10d,r0,r10
ram:000815b4  ld.b 0x40b5[r10],r10
ram:000815b8  movea 0xfd,r0,r18
ram:000815bc  and r18,r10
ram:000815be  andi 0x1,r11,r17
ram:000815c2  shl 0x1,r17
ram:000815c4  or r17,r10
ram:000815c6  movhi 0x10d,r0,r1
ram:000815ca  st.b r10,0x40b5[r1]
ram:000815ce  ld.w 0x70[r29],r16
ram:000815d2  mov r16,r15
ram:000815d4  shl 0x1,r15
ram:000815d6  mov r15,r16
ram:000815d8  mov r16,r14
ram:000815da  zxh r14
ram:000815dc  mov r14,r13
ram:000815de  mov r13,r6
ram:000815e0  jarl 0x000194a6,lp
ram:000815e4  mov r28,r12
ram:000815e6  movhi 0x10d,r0,r11
ram:000815ea  ld.b 0x40b5[r11],r11
ram:000815ee  movea 0xfe,r0,r18
ram:000815f2  and r18,r11
ram:000815f4  andi 0x1,r12,r10
ram:000815f8  or r10,r11
ram:000815fa  movhi 0x10d,r0,r1
ram:000815fe  st.b r11,0x40b5[r1]
ram:00081602  ld.w 0xc[sp],lp
ram:00081606  ld.w 0x4[sp],r29
ram:0008160a  ld.w 0x8[sp],r28
ram:0008160e  addi 0x10,sp,sp
ram:00081612  jmp [lp]
*/
