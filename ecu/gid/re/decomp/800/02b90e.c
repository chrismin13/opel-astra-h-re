// FUN_ram_0002b90e @ ram:0002b90e  (198 bytes)

byte * FUN_ram_0002b90e(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a1b & 0x10;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c2 >> 4;
  *param_2 = (byte)(((uint)DAT_ram_01045000 << 0x1e) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b90e  mov 0x0,r12
ram:0002b910  mov 0x1045a0f,r16
ram:0002b916  addi 0xc,r16,r17
ram:0002b91a  ld.bu 0x0[r17],r14
ram:0002b91e  andi 0x10,r14,r15
ram:0002b922  cmp r0,r15
ram:0002b924  be 0x0002b92a
ram:0002b926  mov 0x1,r10
ram:0002b928  br 0x0002b92c
ram:0002b92a  LAB_ram_0002b92a: mov 0x0,r10
ram:0002b92c  LAB_ram_0002b92c: mov r12,r13
ram:0002b92e  movea 0xfd,r0,r18
ram:0002b932  and r18,r13
ram:0002b934  andi 0x1,r10,r12
ram:0002b938  shl 0x1,r12
ram:0002b93a  or r12,r13
ram:0002b93c  mov r13,r12
ram:0002b93e  zxb r12
ram:0002b940  mov 0x1,r13
ram:0002b942  movhi 0x104,r0,r10
ram:0002b946  ld.bu 0x5a08[r10],r10
ram:0002b94a  andi 0x20,r10,r11
ram:0002b94e  cmp r0,r11
ram:0002b950  bne 0x0002b96a
ram:0002b952  mov 0x1045a08,r16
ram:0002b958  addi 0x1,r16,r17
ram:0002b95c  ld.bu 0x0[r17],r14
ram:0002b960  andi 0x20,r14,r15
ram:0002b964  cmp r0,r15
ram:0002b966  bne 0x0002b96a
ram:0002b968  mov 0x0,r13
ram:0002b96a  LAB_ram_0002b96a: cmp r0,r13
ram:0002b96c  setfe r10
ram:0002b970  mov r12,r13
ram:0002b972  movea 0xdf,r0,r18
ram:0002b976  and r18,r13
ram:0002b978  andi 0x1,r10,r12
ram:0002b97c  shl 0x5,r12
ram:0002b97e  or r12,r13
ram:0002b980  mov r13,r12
ram:0002b982  zxb r12
ram:0002b984  mov 0x10459b6,r10
ram:0002b98a  addi 0xc,r10,r11
ram:0002b98e  ld.bu 0x0[r11],r16
ram:0002b992  mov r16,r17
ram:0002b994  shr 0x4,r17
ram:0002b996  mov r17,r15
ram:0002b998  zxb r15
ram:0002b99a  andi 0x1,r15,r14
ram:0002b99e  cmp r0,r14
ram:0002b9a0  setfe r10
ram:0002b9a4  mov r12,r13
ram:0002b9a6  movea 0xfe,r0,r18
ram:0002b9aa  and r18,r13
ram:0002b9ac  andi 0x1,r10,r12
ram:0002b9b0  or r12,r13
ram:0002b9b2  mov r13,r12
ram:0002b9b4  zxb r12
ram:0002b9b6  movhi 0x104,r0,r11
ram:0002b9ba  ld.bu 0x5000[r11],r11
ram:0002b9be  mov r11,r10
ram:0002b9c0  shl 0x1e,r10
ram:0002b9c2  shr 0x1f,r10
ram:0002b9c4  mov r10,r11
ram:0002b9c6  st.b r11,0x0[r7]
ram:0002b9ca  st.b r12,0x0[r6]
ram:0002b9ce  mov r6,r11
ram:0002b9d0  mov r11,r10
ram:0002b9d2  jmp [lp]
*/
