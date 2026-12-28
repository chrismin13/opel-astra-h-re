// FUN_ram_000282bc @ ram:000282bc  (176 bytes)

byte * FUN_ram_000282bc(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a1e & 2;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459c5 >> 1;
  *param_2 = (byte)(((uint)DAT_ram_01045005 << 0x1b) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000282bc  mov 0x0,r9
ram:000282be  mov 0x1045a0f,r16
ram:000282c4  addi 0xf,r16,r17
ram:000282c8  ld.bu 0x0[r17],r14
ram:000282cc  andi 0x2,r14,r15
ram:000282d0  cmp r0,r15
ram:000282d2  be 0x000282d8
ram:000282d4  mov 0x1,r10
ram:000282d6  br 0x000282da
ram:000282d8  LAB_ram_000282d8: mov 0x0,r10
ram:000282da  LAB_ram_000282da: mov r9,r13
ram:000282dc  movea 0xfd,r0,r18
ram:000282e0  and r18,r13
ram:000282e2  andi 0x1,r10,r12
ram:000282e6  shl 0x1,r12
ram:000282e8  or r12,r13
ram:000282ea  mov r13,r9
ram:000282ec  zxb r9
ram:000282ee  movhi 0x104,r0,r10
ram:000282f2  ld.bu 0x5a08[r10],r10
ram:000282f6  mov r10,r11
ram:000282f8  shr 0x5,r11
ram:000282fa  mov r11,r17
ram:000282fc  zxb r17
ram:000282fe  andi 0x1,r17,r16
ram:00028302  cmp r0,r16
ram:00028304  setfe r10
ram:00028308  mov r9,r15
ram:0002830a  movea 0xdf,r0,r18
ram:0002830e  and r18,r15
ram:00028310  andi 0x1,r10,r14
ram:00028314  shl 0x5,r14
ram:00028316  or r14,r15
ram:00028318  mov r15,r9
ram:0002831a  zxb r9
ram:0002831c  mov 0x10459b6,r12
ram:00028322  addi 0xf,r12,r13
ram:00028326  ld.bu 0x0[r13],r10
ram:0002832a  mov r10,r11
ram:0002832c  shr 0x1,r11
ram:0002832e  mov r11,r17
ram:00028330  zxb r17
ram:00028332  andi 0x1,r17,r16
ram:00028336  cmp r0,r16
ram:00028338  setfe r10
ram:0002833c  mov r9,r15
ram:0002833e  movea 0xfe,r0,r18
ram:00028342  and r18,r15
ram:00028344  andi 0x1,r10,r14
ram:00028348  or r14,r15
ram:0002834a  mov r15,r9
ram:0002834c  zxb r9
ram:0002834e  movhi 0x104,r0,r13
ram:00028352  ld.bu 0x5005[r13],r13
ram:00028356  mov r13,r12
ram:00028358  shl 0x1b,r12
ram:0002835a  shr 0x1f,r12
ram:0002835c  mov r12,r13
ram:0002835e  st.b r13,0x0[r7]
ram:00028362  st.b r9,0x0[r6]
ram:00028366  mov r6,r11
ram:00028368  mov r11,r10
ram:0002836a  jmp [lp]
*/
