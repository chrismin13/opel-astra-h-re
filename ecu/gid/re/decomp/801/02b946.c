// FUN_ram_0002b946 @ ram:0002b946  (198 bytes)

byte * FUN_ram_0002b946(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01046347 & 0x10;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462ee >> 4;
  *param_2 = (byte)(((uint)DAT_ram_01045928 << 0x1e) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b946  mov 0x0,r12
ram:0002b948  mov 0x104633b,r16
ram:0002b94e  addi 0xc,r16,r17
ram:0002b952  ld.bu 0x0[r17],r14
ram:0002b956  andi 0x10,r14,r15
ram:0002b95a  cmp r0,r15
ram:0002b95c  be 0x0002b962
ram:0002b95e  mov 0x1,r10
ram:0002b960  br 0x0002b964
ram:0002b962  LAB_ram_0002b962: mov 0x0,r10
ram:0002b964  LAB_ram_0002b964: mov r12,r13
ram:0002b966  movea 0xfd,r0,r18
ram:0002b96a  and r18,r13
ram:0002b96c  andi 0x1,r10,r12
ram:0002b970  shl 0x1,r12
ram:0002b972  or r12,r13
ram:0002b974  mov r13,r12
ram:0002b976  zxb r12
ram:0002b978  mov 0x1,r13
ram:0002b97a  movhi 0x104,r0,r10
ram:0002b97e  ld.bu 0x6334[r10],r10
ram:0002b982  andi 0x20,r10,r11
ram:0002b986  cmp r0,r11
ram:0002b988  bne 0x0002b9a2
ram:0002b98a  mov 0x1046334,r16
ram:0002b990  addi 0x1,r16,r17
ram:0002b994  ld.bu 0x0[r17],r14
ram:0002b998  andi 0x20,r14,r15
ram:0002b99c  cmp r0,r15
ram:0002b99e  bne 0x0002b9a2
ram:0002b9a0  mov 0x0,r13
ram:0002b9a2  LAB_ram_0002b9a2: cmp r0,r13
ram:0002b9a4  setfe r10
ram:0002b9a8  mov r12,r13
ram:0002b9aa  movea 0xdf,r0,r18
ram:0002b9ae  and r18,r13
ram:0002b9b0  andi 0x1,r10,r12
ram:0002b9b4  shl 0x5,r12
ram:0002b9b6  or r12,r13
ram:0002b9b8  mov r13,r12
ram:0002b9ba  zxb r12
ram:0002b9bc  mov 0x10462e2,r10
ram:0002b9c2  addi 0xc,r10,r11
ram:0002b9c6  ld.bu 0x0[r11],r16
ram:0002b9ca  mov r16,r17
ram:0002b9cc  shr 0x4,r17
ram:0002b9ce  mov r17,r15
ram:0002b9d0  zxb r15
ram:0002b9d2  andi 0x1,r15,r14
ram:0002b9d6  cmp r0,r14
ram:0002b9d8  setfe r10
ram:0002b9dc  mov r12,r13
ram:0002b9de  movea 0xfe,r0,r18
ram:0002b9e2  and r18,r13
ram:0002b9e4  andi 0x1,r10,r12
ram:0002b9e8  or r12,r13
ram:0002b9ea  mov r13,r12
ram:0002b9ec  zxb r12
ram:0002b9ee  movhi 0x104,r0,r11
ram:0002b9f2  ld.bu 0x5928[r11],r11
ram:0002b9f6  mov r11,r10
ram:0002b9f8  shl 0x1e,r10
ram:0002b9fa  shr 0x1f,r10
ram:0002b9fc  mov r10,r11
ram:0002b9fe  st.b r11,0x0[r7]
ram:0002ba02  st.b r12,0x0[r6]
ram:0002ba06  mov r6,r11
ram:0002ba08  mov r11,r10
ram:0002ba0a  jmp [lp]
*/
