// FUN_ram_0002a9ce @ ram:0002a9ce  (230 bytes)

byte * FUN_ram_0002a9ce(byte *param_1,undefined2 *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  
  bVar3 = DAT_ram_01045a20 & 0x10;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x28) == 0) && ((DAT_ram_01045a09 & 0xc0) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c7 >> 4;
  uVar4 = FUN_ram_0001a680();
  *param_2 = uVar4;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a9ce  add -0x10,sp
ram:0002a9d0  st.w lp,0xc[sp]
ram:0002a9d4  st.w r27,0x8[sp]
ram:0002a9d8  st.w r28,0x4[sp]
ram:0002a9dc  st.w r29,0x0[sp]
ram:0002a9e0  mov r6,r28
ram:0002a9e2  mov r7,r27
ram:0002a9e4  mov 0x0,r29
ram:0002a9e6  mov 0x1045a0f,r16
ram:0002a9ec  addi 0x11,r16,r17
ram:0002a9f0  ld.bu 0x0[r17],r14
ram:0002a9f4  andi 0x10,r14,r15
ram:0002a9f8  cmp r0,r15
ram:0002a9fa  be 0x0002aa00
ram:0002a9fc  mov 0x1,r10
ram:0002a9fe  br 0x0002aa02
ram:0002aa00  LAB_ram_0002aa00: mov 0x0,r10
ram:0002aa02  LAB_ram_0002aa02: mov r29,r13
ram:0002aa04  movea 0xfd,r0,r18
ram:0002aa08  and r18,r13
ram:0002aa0a  andi 0x1,r10,r12
ram:0002aa0e  shl 0x1,r12
ram:0002aa10  or r12,r13
ram:0002aa12  mov r13,r29
ram:0002aa14  zxb r29
ram:0002aa16  mov 0x1,r12
ram:0002aa18  movhi 0x104,r0,r10
ram:0002aa1c  ld.bu 0x5a08[r10],r10
ram:0002aa20  andi 0x28,r10,r11
ram:0002aa24  cmp r0,r11
ram:0002aa26  bne 0x0002aa40
ram:0002aa28  mov 0x1045a08,r16
ram:0002aa2e  addi 0x1,r16,r17
ram:0002aa32  ld.bu 0x0[r17],r14
ram:0002aa36  andi 0xc0,r14,r15
ram:0002aa3a  cmp r0,r15
ram:0002aa3c  bne 0x0002aa40
ram:0002aa3e  mov 0x0,r12
ram:0002aa40  LAB_ram_0002aa40: cmp r0,r12
ram:0002aa42  setfe r10
ram:0002aa46  mov r29,r13
ram:0002aa48  movea 0xdf,r0,r18
ram:0002aa4c  and r18,r13
ram:0002aa4e  andi 0x1,r10,r12
ram:0002aa52  shl 0x5,r12
ram:0002aa54  or r12,r13
ram:0002aa56  mov r13,r29
ram:0002aa58  zxb r29
ram:0002aa5a  mov 0x10459b6,r10
ram:0002aa60  addi 0x11,r10,r11
ram:0002aa64  ld.bu 0x0[r11],r16
ram:0002aa68  mov r16,r17
ram:0002aa6a  shr 0x4,r17
ram:0002aa6c  mov r17,r15
ram:0002aa6e  zxb r15
ram:0002aa70  andi 0x1,r15,r14
ram:0002aa74  cmp r0,r14
ram:0002aa76  setfe r10
ram:0002aa7a  mov r29,r13
ram:0002aa7c  movea 0xfe,r0,r18
ram:0002aa80  and r18,r13
ram:0002aa82  andi 0x1,r10,r12
ram:0002aa86  or r12,r13
ram:0002aa88  mov r13,r29
ram:0002aa8a  zxb r29
ram:0002aa8c  jarl 0x0001a680,lp
ram:0002aa90  mov r10,r11
ram:0002aa92  st.h r11,0x0[r27]
ram:0002aa96  st.b r29,0x0[r28]
ram:0002aa9a  mov r28,r11
ram:0002aa9c  mov r11,r10
ram:0002aa9e  ld.w 0xc[sp],lp
ram:0002aaa2  ld.w 0x0[sp],r29
ram:0002aaa6  ld.w 0x4[sp],r28
ram:0002aaaa  ld.w 0x8[sp],r27
ram:0002aaae  addi 0x10,sp,sp
ram:0002aab2  jmp [lp]
*/
