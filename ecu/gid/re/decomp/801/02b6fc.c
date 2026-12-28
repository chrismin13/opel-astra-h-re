// FUN_ram_0002b6fc @ ram:0002b6fc  (198 bytes)

byte * FUN_ram_0002b6fc(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_0104634b & 8;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462f2 >> 3;
  *param_2 = (byte)(((uint)DAT_ram_01045931 << 0x19) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b6fc  mov 0x0,r12
ram:0002b6fe  mov 0x104633b,r16
ram:0002b704  addi 0x10,r16,r17
ram:0002b708  ld.bu 0x0[r17],r14
ram:0002b70c  andi 0x8,r14,r15
ram:0002b710  cmp r0,r15
ram:0002b712  be 0x0002b718
ram:0002b714  mov 0x1,r10
ram:0002b716  br 0x0002b71a
ram:0002b718  LAB_ram_0002b718: mov 0x0,r10
ram:0002b71a  LAB_ram_0002b71a: mov r12,r13
ram:0002b71c  movea 0xfd,r0,r18
ram:0002b720  and r18,r13
ram:0002b722  andi 0x1,r10,r12
ram:0002b726  shl 0x1,r12
ram:0002b728  or r12,r13
ram:0002b72a  mov r13,r12
ram:0002b72c  zxb r12
ram:0002b72e  mov 0x1,r13
ram:0002b730  movhi 0x104,r0,r10
ram:0002b734  ld.bu 0x6334[r10],r10
ram:0002b738  andi 0x20,r10,r11
ram:0002b73c  cmp r0,r11
ram:0002b73e  bne 0x0002b758
ram:0002b740  mov 0x1046334,r16
ram:0002b746  addi 0x1,r16,r17
ram:0002b74a  ld.bu 0x0[r17],r14
ram:0002b74e  andi 0x20,r14,r15
ram:0002b752  cmp r0,r15
ram:0002b754  bne 0x0002b758
ram:0002b756  mov 0x0,r13
ram:0002b758  LAB_ram_0002b758: cmp r0,r13
ram:0002b75a  setfe r10
ram:0002b75e  mov r12,r13
ram:0002b760  movea 0xdf,r0,r18
ram:0002b764  and r18,r13
ram:0002b766  andi 0x1,r10,r12
ram:0002b76a  shl 0x5,r12
ram:0002b76c  or r12,r13
ram:0002b76e  mov r13,r12
ram:0002b770  zxb r12
ram:0002b772  mov 0x10462e2,r10
ram:0002b778  addi 0x10,r10,r11
ram:0002b77c  ld.bu 0x0[r11],r16
ram:0002b780  mov r16,r17
ram:0002b782  shr 0x3,r17
ram:0002b784  mov r17,r15
ram:0002b786  zxb r15
ram:0002b788  andi 0x1,r15,r14
ram:0002b78c  cmp r0,r14
ram:0002b78e  setfe r10
ram:0002b792  mov r12,r13
ram:0002b794  movea 0xfe,r0,r18
ram:0002b798  and r18,r13
ram:0002b79a  andi 0x1,r10,r12
ram:0002b79e  or r12,r13
ram:0002b7a0  mov r13,r12
ram:0002b7a2  zxb r12
ram:0002b7a4  movhi 0x104,r0,r11
ram:0002b7a8  ld.bu 0x5931[r11],r11
ram:0002b7ac  mov r11,r10
ram:0002b7ae  shl 0x19,r10
ram:0002b7b0  shr 0x1f,r10
ram:0002b7b2  mov r10,r11
ram:0002b7b4  st.b r11,0x0[r7]
ram:0002b7b8  st.b r12,0x0[r6]
ram:0002b7bc  mov r6,r11
ram:0002b7be  mov r11,r10
ram:0002b7c0  jmp [lp]
*/
