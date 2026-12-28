// FUN_ram_000198ac @ ram:000198ac  (120 bytes)

void FUN_ram_000198ac(byte param_1)

{
  FUN_ram_0000a558();
  DAT_ram_01044f50 = DAT_ram_01044f50 & 0xf8 | (byte)((int)(uint)param_1 >> 2) & 7;
  DAT_ram_01044f51 = DAT_ram_01044f51 & 0x3f | param_1 << 6;
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:000198ac  add -0x8,sp
ram:000198ae  st.w lp,0x4[sp]
ram:000198b2  st.w r29,0x0[sp]
ram:000198b6  mov r6,r29
ram:000198b8  zxb r29
ram:000198ba  jarl 0x0000a558,lp
ram:000198be  mov r29,r17
ram:000198c0  mov r17,r16
ram:000198c2  sar 0x2,r16
ram:000198c4  andi 0x7,r16,r15
ram:000198c8  mov r15,r14
ram:000198ca  zxb r14
ram:000198cc  mov r14,r13
ram:000198ce  movhi 0x104,r0,r12
ram:000198d2  ld.b 0x4f50[r12],r12
ram:000198d6  movea 0xf8,r0,r18
ram:000198da  and r18,r12
ram:000198dc  andi 0x7,r13,r11
ram:000198e0  or r11,r12
ram:000198e2  movhi 0x104,r0,r1
ram:000198e6  st.b r12,0x4f50[r1]
ram:000198ea  mov r29,r10
ram:000198ec  andi 0x3,r10,r17
ram:000198f0  mov r17,r16
ram:000198f2  zxb r16
ram:000198f4  mov r16,r15
ram:000198f6  movhi 0x104,r0,r14
ram:000198fa  ld.b 0x4f51[r14],r14
ram:000198fe  movea 0x3f,r0,r18
ram:00019902  and r18,r14
ram:00019904  andi 0x3,r15,r13
ram:00019908  shl 0x6,r13
ram:0001990a  or r13,r14
ram:0001990c  movhi 0x104,r0,r1
ram:00019910  st.b r14,0x4f51[r1]
ram:00019914  jarl 0x0000a526,lp
ram:00019918  ld.w 0x4[sp],lp
ram:0001991c  ld.w 0x0[sp],r29
ram:00019920  add 0x8,sp
ram:00019922  jmp [lp]
*/
