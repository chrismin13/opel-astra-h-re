// CTestPageClock_Line3 @ ram:0007d152  (284 bytes)

/* Local-Offset, PI-Radio (country digit) */

void CTestPageClock_Line3(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_4c [64];
  
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,"Local-Offset:");
  CWodTextItem_AppendSpacing(param_2,0,0x13);
  uVar1 = clock_offset_hour(&clock_settings);
  uVar2 = clock_offset_min(&clock_settings);
  uVar4 = (int)uVar1 >> 0x1f;
  uVar3 = (int)uVar2 >> 0x1f;
  if (((int)uVar1 < 0) || ((int)uVar2 < 0)) {
    sprintf(auStack_4c,"-%.2d:%.2d",(uVar1 ^ uVar4) - uVar4,(uVar2 ^ uVar3) - uVar3);
  }
  else {
    sprintf(auStack_4c,"%.2d:%.2d",(uVar1 ^ uVar4) - uVar4,(uVar2 ^ uVar3) - uVar3);
  }
  CWodTextItem_AppendAscii(param_2,auStack_4c);
  CWodTextItem_AppendSpacing(param_2,1,0x15);
  CWodTextItem_AppendAscii(param_2,"PI-Radio:");
  CWodTextItem_AppendAlign(param_2,0);
  if (DAT_ram_0108475c != '\0') {
    sprintf(auStack_4c,&DAT_ram_000d1390,(int)(uint)DAT_ram_01084780 >> 0xc);
    CWodTextItem_AppendAscii(param_2,auStack_4c);
  }
  return;
}


/* ---- disassembly ----
ram:0007d152  addi -0x4c,sp,sp
ram:0007d156  st.w lp,0x48[sp]
ram:0007d15a  st.w r28,0x44[sp]
ram:0007d15e  st.w r29,0x40[sp]
ram:0007d162  mov r7,r29
ram:0007d164  mov r29,r6
ram:0007d166  mov 0x0,r7
ram:0007d168  mov 0x0,r8
ram:0007d16a  jarl 0x00089ca6,lp
ram:0007d16e  mov r29,r6
ram:0007d170  mov 0xd1398,r7
ram:0007d176  jarl 0x0008a058,lp
ram:0007d17a  mov r29,r6
ram:0007d17c  mov 0x0,r7
ram:0007d17e  movea 0x13,r0,r8
ram:0007d182  jarl 0x0008a1ac,lp
ram:0007d186  mov 0x1084748,r6
ram:0007d18c  jarl 0x00035e80,lp
ram:0007d190  mov r10,r28
ram:0007d192  mov 0x1084748,r6
ram:0007d198  jarl 0x00035e74,lp
ram:0007d19c  mov r28,r17
ram:0007d19e  cmp r0,r17
ram:0007d1a0  blt 0x0007d1a8
ram:0007d1a2  mov r10,r16
ram:0007d1a4  cmp r0,r16
ram:0007d1a6  bge 0x0007d1d2
ram:0007d1a8  LAB_ram_0007d1a8: mov r28,r11
ram:0007d1aa  mov r11,r14
ram:0007d1ac  sar 0x1f,r14
ram:0007d1ae  mov r11,r15
ram:0007d1b0  xor r14,r15
ram:0007d1b2  sub r14,r15
ram:0007d1b4  mov r15,r8
ram:0007d1b6  mov r10,r12
ram:0007d1b8  sar 0x1f,r12
ram:0007d1ba  mov r10,r13
ram:0007d1bc  xor r12,r13
ram:0007d1be  sub r12,r13
ram:0007d1c0  mov r13,r9
ram:0007d1c2  movea 0x0,sp,r6
ram:0007d1c6  mov 0xd13c0,r7
ram:0007d1cc  jarl 0x000b7532,lp
ram:0007d1d0  br 0x0007d1fa
ram:0007d1d2  LAB_ram_0007d1d2: mov r28,r11
ram:0007d1d4  mov r10,r12
ram:0007d1d6  mov r11,r10
ram:0007d1d8  sar 0x1f,r10
ram:0007d1da  xor r10,r11
ram:0007d1dc  sub r10,r11
ram:0007d1de  mov r11,r8
ram:0007d1e0  mov r12,r16
ram:0007d1e2  sar 0x1f,r16
ram:0007d1e4  mov r12,r17
ram:0007d1e6  xor r16,r17
ram:0007d1e8  sub r16,r17
ram:0007d1ea  mov r17,r9
ram:0007d1ec  movea 0x0,sp,r6
ram:0007d1f0  mov 0xd13a8,r7
ram:0007d1f6  jarl 0x000b7532,lp
ram:0007d1fa  LAB_ram_0007d1fa: mov r29,r6
ram:0007d1fc  movea 0x0,sp,r7
ram:0007d200  jarl 0x0008a058,lp
ram:0007d204  mov r29,r6
ram:0007d206  mov 0x1,r7
ram:0007d208  movea 0x15,r0,r8
ram:0007d20c  jarl 0x0008a1ac,lp
ram:0007d210  mov r29,r6
ram:0007d212  mov 0xd13b4,r7
ram:0007d218  jarl 0x0008a058,lp
ram:0007d21c  mov r29,r6
ram:0007d21e  mov 0x0,r7
ram:0007d220  jarl 0x0008a358,lp
ram:0007d224  movhi 0x108,r0,r15
ram:0007d228  ld.bu 0x475c[r15],r15
ram:0007d22c  cmp r0,r15
ram:0007d22e  be 0x0007d25c
ram:0007d230  movhi 0x108,r0,r14
ram:0007d234  ld.hu 0x4780[r14],r14
ram:0007d238  mov r14,r13
ram:0007d23a  sar 0xc,r13
ram:0007d23c  mov r13,r12
ram:0007d23e  zxb r12
ram:0007d240  mov r12,r11
ram:0007d242  mov r11,r8
ram:0007d244  movea 0x0,sp,r6
ram:0007d248  mov 0xd1390,r7
ram:0007d24e  jarl 0x000b7532,lp
ram:0007d252  mov r29,r6
ram:0007d254  movea 0x0,sp,r7
ram:0007d258  jarl 0x0008a058,lp
ram:0007d25c  LAB_ram_0007d25c: ld.w 0x48[sp],lp
ram:0007d260  ld.w 0x40[sp],r29
ram:0007d264  ld.w 0x44[sp],r28
ram:0007d268  addi 0x4c,sp,sp
ram:0007d26c  jmp [lp]
*/
