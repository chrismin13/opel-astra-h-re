// FUN_ram_000281a4 @ ram:000281a4  (160 bytes)

byte * FUN_ram_000281a4(byte *param_1,undefined1 *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar1 = DAT_ram_01046346 & 0x80;
  bVar2 = DAT_ram_01046334 & 0x28;
  bVar3 = -1 < DAT_ram_010462ed;
  *param_2 = DAT_ram_0104591e;
  *param_1 = (bVar1 != 0) << 1 | (bVar2 == 0) << 5 | bVar3;
  return param_1;
}


/* ---- disassembly ----
ram:000281a4  mov 0x0,r9
ram:000281a6  mov 0x104633b,r16
ram:000281ac  addi 0xb,r16,r17
ram:000281b0  ld.bu 0x0[r17],r14
ram:000281b4  andi 0x80,r14,r15
ram:000281b8  cmp r0,r15
ram:000281ba  be 0x000281c0
ram:000281bc  mov 0x1,r10
ram:000281be  br 0x000281c2
ram:000281c0  LAB_ram_000281c0: mov 0x0,r10
ram:000281c2  LAB_ram_000281c2: mov r9,r13
ram:000281c4  movea 0xfd,r0,r18
ram:000281c8  and r18,r13
ram:000281ca  andi 0x1,r10,r12
ram:000281ce  shl 0x1,r12
ram:000281d0  or r12,r13
ram:000281d2  mov r13,r9
ram:000281d4  zxb r9
ram:000281d6  movhi 0x104,r0,r10
ram:000281da  ld.bu 0x6334[r10],r10
ram:000281de  andi 0x28,r10,r11
ram:000281e2  cmp r0,r11
ram:000281e4  setfe r10
ram:000281e8  mov r9,r17
ram:000281ea  movea 0xdf,r0,r18
ram:000281ee  and r18,r17
ram:000281f0  andi 0x1,r10,r16
ram:000281f4  shl 0x5,r16
ram:000281f6  or r16,r17
ram:000281f8  mov r17,r9
ram:000281fa  zxb r9
ram:000281fc  mov 0x10462e2,r14
ram:00028202  addi 0xb,r14,r15
ram:00028206  ld.bu 0x0[r15],r12
ram:0002820a  mov r12,r13
ram:0002820c  shr 0x7,r13
ram:0002820e  mov r13,r11
ram:00028210  zxb r11
ram:00028212  andi 0x1,r11,r10
ram:00028216  cmp r0,r10
ram:00028218  setfe r10
ram:0002821c  mov r9,r17
ram:0002821e  movea 0xfe,r0,r18
ram:00028222  and r18,r17
ram:00028224  andi 0x1,r10,r16
ram:00028228  or r16,r17
ram:0002822a  mov r17,r9
ram:0002822c  zxb r9
ram:0002822e  movhi 0x104,r0,r15
ram:00028232  ld.bu 0x591e[r15],r15
ram:00028236  st.b r15,0x0[r7]
ram:0002823a  st.b r9,0x0[r6]
ram:0002823e  mov r6,r11
ram:00028240  mov r11,r10
ram:00028242  jmp [lp]
*/
