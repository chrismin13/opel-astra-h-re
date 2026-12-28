// CTestPageClock_Line3 @ ram:0007d6dc  (284 bytes)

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
    sprintf(auStack_4c,&DAT_ram_000d23e4,(int)(uint)DAT_ram_01084780 >> 0xc);
    CWodTextItem_AppendAscii(param_2,auStack_4c);
  }
  return;
}


/* ---- disassembly ----
ram:0007d6dc  addi -0x4c,sp,sp
ram:0007d6e0  st.w lp,0x48[sp]
ram:0007d6e4  st.w r28,0x44[sp]
ram:0007d6e8  st.w r29,0x40[sp]
ram:0007d6ec  mov r7,r29
ram:0007d6ee  mov r29,r6
ram:0007d6f0  mov 0x0,r7
ram:0007d6f2  mov 0x0,r8
ram:0007d6f4  jarl 0x0008a754,lp
ram:0007d6f8  mov r29,r6
ram:0007d6fa  mov 0xd23ec,r7
ram:0007d700  jarl 0x0008ab06,lp
ram:0007d704  mov r29,r6
ram:0007d706  mov 0x0,r7
ram:0007d708  movea 0x13,r0,r8
ram:0007d70c  jarl 0x0008ac5a,lp
ram:0007d710  mov 0x1084748,r6
ram:0007d716  jarl 0x00035e92,lp
ram:0007d71a  mov r10,r28
ram:0007d71c  mov 0x1084748,r6
ram:0007d722  jarl 0x00035e86,lp
ram:0007d726  mov r28,r17
ram:0007d728  cmp r0,r17
ram:0007d72a  blt 0x0007d732
ram:0007d72c  mov r10,r16
ram:0007d72e  cmp r0,r16
ram:0007d730  bge 0x0007d75c
ram:0007d732  LAB_ram_0007d732: mov r28,r11
ram:0007d734  mov r11,r14
ram:0007d736  sar 0x1f,r14
ram:0007d738  mov r11,r15
ram:0007d73a  xor r14,r15
ram:0007d73c  sub r14,r15
ram:0007d73e  mov r15,r8
ram:0007d740  mov r10,r12
ram:0007d742  sar 0x1f,r12
ram:0007d744  mov r10,r13
ram:0007d746  xor r12,r13
ram:0007d748  sub r12,r13
ram:0007d74a  mov r13,r9
ram:0007d74c  movea 0x0,sp,r6
ram:0007d750  mov 0xd2414,r7
ram:0007d756  jarl 0x000b83e2,lp
ram:0007d75a  br 0x0007d784
ram:0007d75c  LAB_ram_0007d75c: mov r28,r11
ram:0007d75e  mov r10,r12
ram:0007d760  mov r11,r10
ram:0007d762  sar 0x1f,r10
ram:0007d764  xor r10,r11
ram:0007d766  sub r10,r11
ram:0007d768  mov r11,r8
ram:0007d76a  mov r12,r16
ram:0007d76c  sar 0x1f,r16
ram:0007d76e  mov r12,r17
ram:0007d770  xor r16,r17
ram:0007d772  sub r16,r17
ram:0007d774  mov r17,r9
ram:0007d776  movea 0x0,sp,r6
ram:0007d77a  mov 0xd23fc,r7
ram:0007d780  jarl 0x000b83e2,lp
ram:0007d784  LAB_ram_0007d784: mov r29,r6
ram:0007d786  movea 0x0,sp,r7
ram:0007d78a  jarl 0x0008ab06,lp
ram:0007d78e  mov r29,r6
ram:0007d790  mov 0x1,r7
ram:0007d792  movea 0x15,r0,r8
ram:0007d796  jarl 0x0008ac5a,lp
ram:0007d79a  mov r29,r6
ram:0007d79c  mov 0xd2408,r7
ram:0007d7a2  jarl 0x0008ab06,lp
ram:0007d7a6  mov r29,r6
ram:0007d7a8  mov 0x0,r7
ram:0007d7aa  jarl 0x0008ae06,lp
ram:0007d7ae  movhi 0x108,r0,r15
ram:0007d7b2  ld.bu 0x475c[r15],r15
ram:0007d7b6  cmp r0,r15
ram:0007d7b8  be 0x0007d7e6
ram:0007d7ba  movhi 0x108,r0,r14
ram:0007d7be  ld.hu 0x4780[r14],r14
ram:0007d7c2  mov r14,r13
ram:0007d7c4  sar 0xc,r13
ram:0007d7c6  mov r13,r12
ram:0007d7c8  zxb r12
ram:0007d7ca  mov r12,r11
ram:0007d7cc  mov r11,r8
ram:0007d7ce  movea 0x0,sp,r6
ram:0007d7d2  mov 0xd23e4,r7
ram:0007d7d8  jarl 0x000b83e2,lp
ram:0007d7dc  mov r29,r6
ram:0007d7de  movea 0x0,sp,r7
ram:0007d7e2  jarl 0x0008ab06,lp
ram:0007d7e6  LAB_ram_0007d7e6: ld.w 0x48[sp],lp
ram:0007d7ea  ld.w 0x40[sp],r29
ram:0007d7ee  ld.w 0x44[sp],r28
ram:0007d7f2  addi 0x4c,sp,sp
ram:0007d7f6  jmp [lp]
*/
