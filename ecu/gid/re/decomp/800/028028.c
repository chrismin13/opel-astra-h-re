// FUN_ram_00028028 @ ram:00028028  (164 bytes)

byte * FUN_ram_00028028(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_01045a1a & 0x20;
  bVar3 = DAT_ram_01045a08 & 0x28;
  bVar1 = DAT_ram_010459c1 >> 5;
  *param_2 = DAT_ram_01044ff4 & 1;
  *param_1 = (bVar2 != 0) << 1 | (bVar3 == 0) << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028028  mov 0x0,r9
ram:0002802a  mov 0x1045a0f,r16
ram:00028030  addi 0xb,r16,r17
ram:00028034  ld.bu 0x0[r17],r14
ram:00028038  andi 0x20,r14,r15
ram:0002803c  cmp r0,r15
ram:0002803e  be 0x00028044
ram:00028040  mov 0x1,r10
ram:00028042  br 0x00028046
ram:00028044  LAB_ram_00028044: mov 0x0,r10
ram:00028046  LAB_ram_00028046: mov r9,r13
ram:00028048  movea 0xfd,r0,r18
ram:0002804c  and r18,r13
ram:0002804e  andi 0x1,r10,r12
ram:00028052  shl 0x1,r12
ram:00028054  or r12,r13
ram:00028056  mov r13,r9
ram:00028058  zxb r9
ram:0002805a  movhi 0x104,r0,r10
ram:0002805e  ld.bu 0x5a08[r10],r10
ram:00028062  andi 0x28,r10,r11
ram:00028066  cmp r0,r11
ram:00028068  setfe r10
ram:0002806c  mov r9,r17
ram:0002806e  movea 0xdf,r0,r18
ram:00028072  and r18,r17
ram:00028074  andi 0x1,r10,r16
ram:00028078  shl 0x5,r16
ram:0002807a  or r16,r17
ram:0002807c  mov r17,r9
ram:0002807e  zxb r9
ram:00028080  mov 0x10459b6,r14
ram:00028086  addi 0xb,r14,r15
ram:0002808a  ld.bu 0x0[r15],r12
ram:0002808e  mov r12,r13
ram:00028090  shr 0x5,r13
ram:00028092  mov r13,r11
ram:00028094  zxb r11
ram:00028096  andi 0x1,r11,r10
ram:0002809a  cmp r0,r10
ram:0002809c  setfe r10
ram:000280a0  mov r9,r17
ram:000280a2  movea 0xfe,r0,r18
ram:000280a6  and r18,r17
ram:000280a8  andi 0x1,r10,r16
ram:000280ac  or r16,r17
ram:000280ae  mov r17,r9
ram:000280b0  zxb r9
ram:000280b2  movhi 0x104,r0,r15
ram:000280b6  ld.bu 0x4ff4[r15],r15
ram:000280ba  andi 0x1,r15,r15
ram:000280be  st.b r15,0x0[r7]
ram:000280c2  st.b r9,0x0[r6]
ram:000280c6  mov r6,r11
ram:000280c8  mov r11,r10
ram:000280ca  jmp [lp]
*/
