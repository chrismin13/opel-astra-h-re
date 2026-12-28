// FUN_ram_0002b4aa @ ram:0002b4aa  (198 bytes)

byte * FUN_ram_0002b4aa(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01046349 & 8;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462f0 >> 3;
  *param_2 = DAT_ram_0104592a >> 7;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b4aa  mov 0x0,r12
ram:0002b4ac  mov 0x104633b,r16
ram:0002b4b2  addi 0xe,r16,r17
ram:0002b4b6  ld.bu 0x0[r17],r14
ram:0002b4ba  andi 0x8,r14,r15
ram:0002b4be  cmp r0,r15
ram:0002b4c0  be 0x0002b4c6
ram:0002b4c2  mov 0x1,r10
ram:0002b4c4  br 0x0002b4c8
ram:0002b4c6  LAB_ram_0002b4c6: mov 0x0,r10
ram:0002b4c8  LAB_ram_0002b4c8: mov r12,r13
ram:0002b4ca  movea 0xfd,r0,r18
ram:0002b4ce  and r18,r13
ram:0002b4d0  andi 0x1,r10,r12
ram:0002b4d4  shl 0x1,r12
ram:0002b4d6  or r12,r13
ram:0002b4d8  mov r13,r12
ram:0002b4da  zxb r12
ram:0002b4dc  mov 0x1,r13
ram:0002b4de  movhi 0x104,r0,r10
ram:0002b4e2  ld.bu 0x6334[r10],r10
ram:0002b4e6  andi 0x20,r10,r11
ram:0002b4ea  cmp r0,r11
ram:0002b4ec  bne 0x0002b506
ram:0002b4ee  mov 0x1046334,r16
ram:0002b4f4  addi 0x1,r16,r17
ram:0002b4f8  ld.bu 0x0[r17],r14
ram:0002b4fc  andi 0x20,r14,r15
ram:0002b500  cmp r0,r15
ram:0002b502  bne 0x0002b506
ram:0002b504  mov 0x0,r13
ram:0002b506  LAB_ram_0002b506: cmp r0,r13
ram:0002b508  setfe r10
ram:0002b50c  mov r12,r13
ram:0002b50e  movea 0xdf,r0,r18
ram:0002b512  and r18,r13
ram:0002b514  andi 0x1,r10,r12
ram:0002b518  shl 0x5,r12
ram:0002b51a  or r12,r13
ram:0002b51c  mov r13,r12
ram:0002b51e  zxb r12
ram:0002b520  mov 0x10462e2,r10
ram:0002b526  addi 0xe,r10,r11
ram:0002b52a  ld.bu 0x0[r11],r16
ram:0002b52e  mov r16,r17
ram:0002b530  shr 0x3,r17
ram:0002b532  mov r17,r15
ram:0002b534  zxb r15
ram:0002b536  andi 0x1,r15,r14
ram:0002b53a  cmp r0,r14
ram:0002b53c  setfe r10
ram:0002b540  mov r12,r13
ram:0002b542  movea 0xfe,r0,r18
ram:0002b546  and r18,r13
ram:0002b548  andi 0x1,r10,r12
ram:0002b54c  or r12,r13
ram:0002b54e  mov r13,r12
ram:0002b550  zxb r12
ram:0002b552  movhi 0x104,r0,r11
ram:0002b556  ld.bu 0x592a[r11],r11
ram:0002b55a  mov r11,r10
ram:0002b55c  shl 0x18,r10
ram:0002b55e  shr 0x1f,r10
ram:0002b560  mov r10,r11
ram:0002b562  st.b r11,0x0[r7]
ram:0002b566  st.b r12,0x0[r6]
ram:0002b56a  mov r6,r11
ram:0002b56c  mov r11,r10
ram:0002b56e  jmp [lp]
*/
