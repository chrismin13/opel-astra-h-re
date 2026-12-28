// FUN_ram_00029266 @ ram:00029266  (168 bytes)

byte * FUN_ram_00029266(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_01046347 & 2;
  bVar3 = DAT_ram_01046334 & 0x32;
  bVar1 = DAT_ram_010462ee >> 1;
  *param_2 = (byte)(((uint)DAT_ram_01045920 << 0x1a) >> 0x1e);
  *param_1 = (bVar2 != 0) << 1 | (bVar3 == 0) << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029266  mov 0x0,r9
ram:00029268  mov 0x104633b,r16
ram:0002926e  addi 0xc,r16,r17
ram:00029272  ld.bu 0x0[r17],r14
ram:00029276  andi 0x2,r14,r15
ram:0002927a  cmp r0,r15
ram:0002927c  be 0x00029282
ram:0002927e  mov 0x1,r10
ram:00029280  br 0x00029284
ram:00029282  LAB_ram_00029282: mov 0x0,r10
ram:00029284  LAB_ram_00029284: mov r9,r13
ram:00029286  movea 0xfd,r0,r18
ram:0002928a  and r18,r13
ram:0002928c  andi 0x1,r10,r12
ram:00029290  shl 0x1,r12
ram:00029292  or r12,r13
ram:00029294  mov r13,r9
ram:00029296  zxb r9
ram:00029298  movhi 0x104,r0,r10
ram:0002929c  ld.bu 0x6334[r10],r10
ram:000292a0  andi 0x32,r10,r11
ram:000292a4  cmp r0,r11
ram:000292a6  setfe r10
ram:000292aa  mov r9,r17
ram:000292ac  movea 0xdf,r0,r18
ram:000292b0  and r18,r17
ram:000292b2  andi 0x1,r10,r16
ram:000292b6  shl 0x5,r16
ram:000292b8  or r16,r17
ram:000292ba  mov r17,r9
ram:000292bc  zxb r9
ram:000292be  mov 0x10462e2,r14
ram:000292c4  addi 0xc,r14,r15
ram:000292c8  ld.bu 0x0[r15],r12
ram:000292cc  mov r12,r13
ram:000292ce  shr 0x1,r13
ram:000292d0  mov r13,r11
ram:000292d2  zxb r11
ram:000292d4  andi 0x1,r11,r10
ram:000292d8  cmp r0,r10
ram:000292da  setfe r10
ram:000292de  mov r9,r17
ram:000292e0  movea 0xfe,r0,r18
ram:000292e4  and r18,r17
ram:000292e6  andi 0x1,r10,r16
ram:000292ea  or r16,r17
ram:000292ec  mov r17,r9
ram:000292ee  zxb r9
ram:000292f0  movhi 0x104,r0,r15
ram:000292f4  ld.bu 0x5920[r15],r15
ram:000292f8  mov r15,r14
ram:000292fa  shl 0x1a,r14
ram:000292fc  shr 0x1e,r14
ram:000292fe  mov r14,r15
ram:00029300  st.b r15,0x0[r7]
ram:00029304  st.b r9,0x0[r6]
ram:00029308  mov r6,r11
ram:0002930a  mov r11,r10
ram:0002930c  jmp [lp]
*/
