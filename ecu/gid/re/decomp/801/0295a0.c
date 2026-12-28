// FUN_ram_000295a0 @ ram:000295a0  (190 bytes)

byte * FUN_ram_000295a0(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_0104634c & 1;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0xa0) == 0)) {
    bVar1 = false;
  }
  bVar3 = DAT_ram_010462f3 & 1;
  *param_2 = DAT_ram_01045937 >> 7;
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000295a0  mov 0x0,r9
ram:000295a2  mov 0x104633b,r16
ram:000295a8  addi 0x11,r16,r17
ram:000295ac  ld.bu 0x0[r17],r14
ram:000295b0  andi 0x1,r14,r15
ram:000295b4  cmp r0,r15
ram:000295b6  be 0x000295bc
ram:000295b8  mov 0x1,r10
ram:000295ba  br 0x000295be
ram:000295bc  LAB_ram_000295bc: mov 0x0,r10
ram:000295be  LAB_ram_000295be: mov r9,r13
ram:000295c0  movea 0xfd,r0,r18
ram:000295c4  and r18,r13
ram:000295c6  andi 0x1,r10,r12
ram:000295ca  shl 0x1,r12
ram:000295cc  or r12,r13
ram:000295ce  mov r13,r9
ram:000295d0  zxb r9
ram:000295d2  mov 0x1,r12
ram:000295d4  movhi 0x104,r0,r10
ram:000295d8  ld.bu 0x6334[r10],r10
ram:000295dc  andi 0x20,r10,r11
ram:000295e0  cmp r0,r11
ram:000295e2  bne 0x000295fc
ram:000295e4  mov 0x1046334,r16
ram:000295ea  addi 0x1,r16,r17
ram:000295ee  ld.bu 0x0[r17],r14
ram:000295f2  andi 0xa0,r14,r15
ram:000295f6  cmp r0,r15
ram:000295f8  bne 0x000295fc
ram:000295fa  mov 0x0,r12
ram:000295fc  LAB_ram_000295fc: cmp r0,r12
ram:000295fe  setfe r10
ram:00029602  mov r9,r13
ram:00029604  movea 0xdf,r0,r18
ram:00029608  and r18,r13
ram:0002960a  andi 0x1,r10,r12
ram:0002960e  shl 0x5,r12
ram:00029610  or r12,r13
ram:00029612  mov r13,r9
ram:00029614  zxb r9
ram:00029616  mov 0x10462e2,r10
ram:0002961c  addi 0x11,r10,r11
ram:00029620  ld.bu 0x0[r11],r16
ram:00029624  andi 0x1,r16,r17
ram:00029628  cmp r0,r17
ram:0002962a  setfe r10
ram:0002962e  mov r9,r15
ram:00029630  movea 0xfe,r0,r18
ram:00029634  and r18,r15
ram:00029636  andi 0x1,r10,r14
ram:0002963a  or r14,r15
ram:0002963c  mov r15,r9
ram:0002963e  zxb r9
ram:00029640  movhi 0x104,r0,r13
ram:00029644  ld.bu 0x5937[r13],r13
ram:00029648  mov r13,r12
ram:0002964a  shl 0x18,r12
ram:0002964c  shr 0x1f,r12
ram:0002964e  mov r12,r13
ram:00029650  st.b r13,0x0[r7]
ram:00029654  st.b r9,0x0[r6]
ram:00029658  mov r6,r11
ram:0002965a  mov r11,r10
ram:0002965c  jmp [lp]
*/
