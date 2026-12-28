// FUN_ram_0002aeaa @ ram:0002aeaa  (176 bytes)

byte * FUN_ram_0002aeaa(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar2 = DAT_ram_01045a17 & 2;
  bVar3 = -1 < DAT_ram_01045a08;
  bVar1 = DAT_ram_010459be >> 1;
  *param_2 = (byte)(((uint)DAT_ram_01044fd9 << 0x1a) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | bVar3 << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002aeaa  mov 0x0,r9
ram:0002aeac  mov 0x1045a0f,r16
ram:0002aeb2  addi 0x8,r16,r17
ram:0002aeb6  ld.bu 0x0[r17],r14
ram:0002aeba  andi 0x2,r14,r15
ram:0002aebe  cmp r0,r15
ram:0002aec0  be 0x0002aec6
ram:0002aec2  mov 0x1,r10
ram:0002aec4  br 0x0002aec8
ram:0002aec6  LAB_ram_0002aec6: mov 0x0,r10
ram:0002aec8  LAB_ram_0002aec8: mov r9,r13
ram:0002aeca  movea 0xfd,r0,r18
ram:0002aece  and r18,r13
ram:0002aed0  andi 0x1,r10,r12
ram:0002aed4  shl 0x1,r12
ram:0002aed6  or r12,r13
ram:0002aed8  mov r13,r9
ram:0002aeda  zxb r9
ram:0002aedc  movhi 0x104,r0,r10
ram:0002aee0  ld.bu 0x5a08[r10],r10
ram:0002aee4  mov r10,r11
ram:0002aee6  shr 0x7,r11
ram:0002aee8  mov r11,r17
ram:0002aeea  zxb r17
ram:0002aeec  andi 0x1,r17,r16
ram:0002aef0  cmp r0,r16
ram:0002aef2  setfe r10
ram:0002aef6  mov r9,r15
ram:0002aef8  movea 0xdf,r0,r18
ram:0002aefc  and r18,r15
ram:0002aefe  andi 0x1,r10,r14
ram:0002af02  shl 0x5,r14
ram:0002af04  or r14,r15
ram:0002af06  mov r15,r9
ram:0002af08  zxb r9
ram:0002af0a  mov 0x10459b6,r12
ram:0002af10  addi 0x8,r12,r13
ram:0002af14  ld.bu 0x0[r13],r10
ram:0002af18  mov r10,r11
ram:0002af1a  shr 0x1,r11
ram:0002af1c  mov r11,r17
ram:0002af1e  zxb r17
ram:0002af20  andi 0x1,r17,r16
ram:0002af24  cmp r0,r16
ram:0002af26  setfe r10
ram:0002af2a  mov r9,r15
ram:0002af2c  movea 0xfe,r0,r18
ram:0002af30  and r18,r15
ram:0002af32  andi 0x1,r10,r14
ram:0002af36  or r14,r15
ram:0002af38  mov r15,r9
ram:0002af3a  zxb r9
ram:0002af3c  movhi 0x104,r0,r13
ram:0002af40  ld.bu 0x4fd9[r13],r13
ram:0002af44  mov r13,r12
ram:0002af46  shl 0x1a,r12
ram:0002af48  shr 0x1f,r12
ram:0002af4a  mov r12,r13
ram:0002af4c  st.b r13,0x0[r7]
ram:0002af50  st.b r9,0x0[r6]
ram:0002af54  mov r6,r11
ram:0002af56  mov r11,r10
ram:0002af58  jmp [lp]
*/
