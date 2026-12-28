// FUN_ram_0002aee2 @ ram:0002aee2  (176 bytes)

byte * FUN_ram_0002aee2(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar2 = DAT_ram_01046343 & 2;
  bVar3 = -1 < DAT_ram_01046334;
  bVar1 = DAT_ram_010462ea >> 1;
  *param_2 = (byte)(((uint)DAT_ram_01045901 << 0x1a) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | bVar3 << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002aee2  mov 0x0,r9
ram:0002aee4  mov 0x104633b,r16
ram:0002aeea  addi 0x8,r16,r17
ram:0002aeee  ld.bu 0x0[r17],r14
ram:0002aef2  andi 0x2,r14,r15
ram:0002aef6  cmp r0,r15
ram:0002aef8  be 0x0002aefe
ram:0002aefa  mov 0x1,r10
ram:0002aefc  br 0x0002af00
ram:0002aefe  LAB_ram_0002aefe: mov 0x0,r10
ram:0002af00  LAB_ram_0002af00: mov r9,r13
ram:0002af02  movea 0xfd,r0,r18
ram:0002af06  and r18,r13
ram:0002af08  andi 0x1,r10,r12
ram:0002af0c  shl 0x1,r12
ram:0002af0e  or r12,r13
ram:0002af10  mov r13,r9
ram:0002af12  zxb r9
ram:0002af14  movhi 0x104,r0,r10
ram:0002af18  ld.bu 0x6334[r10],r10
ram:0002af1c  mov r10,r11
ram:0002af1e  shr 0x7,r11
ram:0002af20  mov r11,r17
ram:0002af22  zxb r17
ram:0002af24  andi 0x1,r17,r16
ram:0002af28  cmp r0,r16
ram:0002af2a  setfe r10
ram:0002af2e  mov r9,r15
ram:0002af30  movea 0xdf,r0,r18
ram:0002af34  and r18,r15
ram:0002af36  andi 0x1,r10,r14
ram:0002af3a  shl 0x5,r14
ram:0002af3c  or r14,r15
ram:0002af3e  mov r15,r9
ram:0002af40  zxb r9
ram:0002af42  mov 0x10462e2,r12
ram:0002af48  addi 0x8,r12,r13
ram:0002af4c  ld.bu 0x0[r13],r10
ram:0002af50  mov r10,r11
ram:0002af52  shr 0x1,r11
ram:0002af54  mov r11,r17
ram:0002af56  zxb r17
ram:0002af58  andi 0x1,r17,r16
ram:0002af5c  cmp r0,r16
ram:0002af5e  setfe r10
ram:0002af62  mov r9,r15
ram:0002af64  movea 0xfe,r0,r18
ram:0002af68  and r18,r15
ram:0002af6a  andi 0x1,r10,r14
ram:0002af6e  or r14,r15
ram:0002af70  mov r15,r9
ram:0002af72  zxb r9
ram:0002af74  movhi 0x104,r0,r13
ram:0002af78  ld.bu 0x5901[r13],r13
ram:0002af7c  mov r13,r12
ram:0002af7e  shl 0x1a,r12
ram:0002af80  shr 0x1f,r12
ram:0002af82  mov r12,r13
ram:0002af84  st.b r13,0x0[r7]
ram:0002af88  st.b r9,0x0[r6]
ram:0002af8c  mov r6,r11
ram:0002af8e  mov r11,r10
ram:0002af90  jmp [lp]
*/
