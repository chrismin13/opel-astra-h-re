// FUN_ram_0000a68c @ ram:0000a68c  (390 bytes)

void FUN_ram_0000a68c(void)

{
  int iVar1;
  int iVar2;
  
  DAT_ram_01044e1c = 0;
  FUN_ram_0000a592();
  iVar1 = 0;
  do {
    (&DAT_ram_01044e88)[(byte)(&DAT_ram_000c0cd8)[iVar1]] = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x25);
  iVar1 = 0;
  do {
    (&DAT_ram_01044e90)[(byte)(&DAT_ram_000c126c)[iVar1]] = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x4f);
  iVar1 = 0;
  do {
    (&DAT_ram_01044e14)[iVar1 * 4] = (&DAT_ram_01044e14)[iVar1 * 4] & 0xf7;
    (&DAT_ram_01044e14)[iVar1 * 4] = (&DAT_ram_01044e14)[iVar1 * 4] & 0xef;
    iVar2 = 0;
    do {
      (&DAT_ram_01003054)[iVar2 + iVar1 * 2] = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 2);
    (&DAT_ram_01003074)[iVar1] = 0;
    (&DAT_ram_01044e14)[iVar1 * 4] = 0;
    FUN_ram_0000af22(iVar1);
    FUN_ram_0000a812(iVar1,0);
    (&DAT_ram_01044e20)[iVar1 * 4] = iVar1;
    (&DAT_ram_01044e24)[iVar1 * 4] = &DAT_ram_01044e40 + iVar1 * 0x20;
    (&DAT_ram_01044e28)[iVar1 * 4] = &DAT_ram_01044e48 + iVar1 * 0x20;
    (&DAT_ram_01044e14)[iVar1 * 4] = (&DAT_ram_01044e14)[iVar1 * 4] | 8;
    (&DAT_ram_01044e14)[iVar1 * 4] = (&DAT_ram_01044e14)[iVar1 * 4] | 0x10;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  return;
}


/* ---- disassembly ----
ram:0000a68c  add -0x8,sp
ram:0000a68e  st.w lp,0x4[sp]
ram:0000a692  st.w r29,0x0[sp]
ram:0000a696  movhi 0x104,r0,r1
ram:0000a69a  st.w r0,0x4e1c[r1]
ram:0000a69e  jarl 0x0000a592,lp
ram:0000a6a2  mov 0x0,r9
ram:0000a6a4  LAB_ram_0000a6a4: mov 0xc0cd8,r16
ram:0000a6aa  mov r9,r17
ram:0000a6ac  add r16,r17
ram:0000a6ae  ld.bu 0x0[r17],r14
ram:0000a6b2  mov 0x1044e88,r13
ram:0000a6b8  mov r14,r15
ram:0000a6ba  add r13,r15
ram:0000a6bc  st.b r0,0x0[r15]
ram:0000a6c0  add 0x1,r9
ram:0000a6c2  addi -0x25,r9,r0
ram:0000a6c6  blt 0x0000a6a4
ram:0000a6c8  mov 0x0,r9
ram:0000a6ca  LAB_ram_0000a6ca: mov 0xc126c,r11
ram:0000a6d0  mov r9,r12
ram:0000a6d2  add r11,r12
ram:0000a6d4  ld.bu 0x0[r12],r17
ram:0000a6d8  mov 0x1044e90,r16
ram:0000a6de  mov r17,r10
ram:0000a6e0  add r16,r10
ram:0000a6e2  st.b r0,0x0[r10]
ram:0000a6e6  add 0x1,r9
ram:0000a6e8  addi -0x4f,r9,r0
ram:0000a6ec  blt 0x0000a6ca
ram:0000a6ee  mov 0x0,r29
ram:0000a6f0  LAB_ram_0000a6f0: mov r29,r14
ram:0000a6f2  shl 0x2,r14
ram:0000a6f4  mov r14,r15
ram:0000a6f6  mov 0x1044e14,r12
ram:0000a6fc  mov r15,r13
ram:0000a6fe  add r12,r13
ram:0000a700  clr1 0x3,0x0[r13]
ram:0000a704  mov r29,r10
ram:0000a706  shl 0x2,r10
ram:0000a708  mov r10,r11
ram:0000a70a  mov 0x1044e14,r16
ram:0000a710  mov r11,r17
ram:0000a712  add r16,r17
ram:0000a714  clr1 0x4,0x0[r17]
ram:0000a718  mov 0x0,r16
ram:0000a71a  LAB_ram_0000a71a: mov r29,r14
ram:0000a71c  shl 0x1,r14
ram:0000a71e  mov r14,r15
ram:0000a720  mov r16,r13
ram:0000a722  add r15,r13
ram:0000a724  mov r13,r11
ram:0000a726  shl 0x2,r11
ram:0000a728  mov r11,r12
ram:0000a72a  mov 0x1003054,r17
ram:0000a730  mov r12,r10
ram:0000a732  add r17,r10
ram:0000a734  st.w r0,0x0[r10]
ram:0000a738  add 0x1,r16
ram:0000a73a  cmp 0x2,r16
ram:0000a73c  blt 0x0000a71a
ram:0000a73e  mov r29,r15
ram:0000a740  shl 0x2,r15
ram:0000a742  mov r15,r16
ram:0000a744  mov 0x1003074,r13
ram:0000a74a  mov r16,r14
ram:0000a74c  add r13,r14
ram:0000a74e  st.w r0,0x0[r14]
ram:0000a752  mov r29,r11
ram:0000a754  shl 0x2,r11
ram:0000a756  mov r11,r12
ram:0000a758  mov 0x1044e14,r17
ram:0000a75e  mov r12,r10
ram:0000a760  add r17,r10
ram:0000a762  st.b r0,0x0[r10]
ram:0000a766  mov r29,r6
ram:0000a768  jarl 0x0000af22,lp
ram:0000a76c  mov r29,r6
ram:0000a76e  mov 0x0,r7
ram:0000a770  jarl 0x0000a812,lp
ram:0000a774  mov r29,r15
ram:0000a776  shl 0x4,r15
ram:0000a778  mov r15,r16
ram:0000a77a  mov 0x1044e20,r13
ram:0000a780  mov r16,r14
ram:0000a782  add r13,r14
ram:0000a784  st.w r29,0x0[r14]
ram:0000a788  mov r29,r11
ram:0000a78a  shl 0x4,r11
ram:0000a78c  mov r11,r12
ram:0000a78e  mov 0x1044e20,r17
ram:0000a794  mov r12,r10
ram:0000a796  add r17,r10
ram:0000a798  mov r29,r15
ram:0000a79a  shl 0x5,r15
ram:0000a79c  mov r15,r16
ram:0000a79e  mov 0x1044e40,r13
ram:0000a7a4  mov r16,r14
ram:0000a7a6  add r13,r14
ram:0000a7a8  st.w r14,0x4[r10]
ram:0000a7ac  mov r29,r11
ram:0000a7ae  shl 0x4,r11
ram:0000a7b0  mov r11,r12
ram:0000a7b2  mov 0x1044e20,r17
ram:0000a7b8  mov r12,r10
ram:0000a7ba  add r17,r10
ram:0000a7bc  mov r29,r15
ram:0000a7be  shl 0x5,r15
ram:0000a7c0  mov r15,r16
ram:0000a7c2  mov 0x1044e40,r13
ram:0000a7c8  mov r16,r14
ram:0000a7ca  add r13,r14
ram:0000a7cc  movea 0x8,r14,r12
ram:0000a7d0  st.w r12,0x8[r10]
ram:0000a7d4  mov r29,r10
ram:0000a7d6  shl 0x2,r10
ram:0000a7d8  mov r10,r11
ram:0000a7da  mov 0x1044e14,r16
ram:0000a7e0  mov r11,r17
ram:0000a7e2  add r16,r17
ram:0000a7e4  set1 0x3,0x0[r17]
ram:0000a7e8  mov r29,r14
ram:0000a7ea  shl 0x2,r14
ram:0000a7ec  mov r14,r15
ram:0000a7ee  mov 0x1044e14,r12
ram:0000a7f4  mov r15,r13
ram:0000a7f6  add r12,r13
ram:0000a7f8  set1 0x4,0x0[r13]
ram:0000a7fc  add 0x1,r29
ram:0000a7fe  cmp 0x2,r29
ram:0000a800  bge 0x0000a806
ram:0000a802  jr 0x0000a6f0
ram:0000a806  LAB_ram_0000a806: ld.w 0x4[sp],lp
ram:0000a80a  ld.w 0x0[sp],r29
ram:0000a80e  add 0x8,sp
ram:0000a810  jmp [lp]
*/
