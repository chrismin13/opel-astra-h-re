// FUN_ram_00028060 @ ram:00028060  (164 bytes)

byte * FUN_ram_00028060(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_01046346 & 0x20;
  bVar3 = DAT_ram_01046334 & 0x28;
  bVar1 = DAT_ram_010462ed >> 5;
  *param_2 = DAT_ram_0104591c & 1;
  *param_1 = (bVar2 != 0) << 1 | (bVar3 == 0) << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028060  mov 0x0,r9
ram:00028062  mov 0x104633b,r16
ram:00028068  addi 0xb,r16,r17
ram:0002806c  ld.bu 0x0[r17],r14
ram:00028070  andi 0x20,r14,r15
ram:00028074  cmp r0,r15
ram:00028076  be 0x0002807c
ram:00028078  mov 0x1,r10
ram:0002807a  br 0x0002807e
ram:0002807c  LAB_ram_0002807c: mov 0x0,r10
ram:0002807e  LAB_ram_0002807e: mov r9,r13
ram:00028080  movea 0xfd,r0,r18
ram:00028084  and r18,r13
ram:00028086  andi 0x1,r10,r12
ram:0002808a  shl 0x1,r12
ram:0002808c  or r12,r13
ram:0002808e  mov r13,r9
ram:00028090  zxb r9
ram:00028092  movhi 0x104,r0,r10
ram:00028096  ld.bu 0x6334[r10],r10
ram:0002809a  andi 0x28,r10,r11
ram:0002809e  cmp r0,r11
ram:000280a0  setfe r10
ram:000280a4  mov r9,r17
ram:000280a6  movea 0xdf,r0,r18
ram:000280aa  and r18,r17
ram:000280ac  andi 0x1,r10,r16
ram:000280b0  shl 0x5,r16
ram:000280b2  or r16,r17
ram:000280b4  mov r17,r9
ram:000280b6  zxb r9
ram:000280b8  mov 0x10462e2,r14
ram:000280be  addi 0xb,r14,r15
ram:000280c2  ld.bu 0x0[r15],r12
ram:000280c6  mov r12,r13
ram:000280c8  shr 0x5,r13
ram:000280ca  mov r13,r11
ram:000280cc  zxb r11
ram:000280ce  andi 0x1,r11,r10
ram:000280d2  cmp r0,r10
ram:000280d4  setfe r10
ram:000280d8  mov r9,r17
ram:000280da  movea 0xfe,r0,r18
ram:000280de  and r18,r17
ram:000280e0  andi 0x1,r10,r16
ram:000280e4  or r16,r17
ram:000280e6  mov r17,r9
ram:000280e8  zxb r9
ram:000280ea  movhi 0x104,r0,r15
ram:000280ee  ld.bu 0x591c[r15],r15
ram:000280f2  andi 0x1,r15,r15
ram:000280f6  st.b r15,0x0[r7]
ram:000280fa  st.b r9,0x0[r6]
ram:000280fe  mov r6,r11
ram:00028100  mov r11,r10
ram:00028102  jmp [lp]
*/
