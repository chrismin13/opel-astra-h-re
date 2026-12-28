// FUN_ram_0002772c @ ram:0002772c  (292 bytes)

byte * FUN_ram_0002772c(byte *param_1,undefined4 param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  
  iVar4 = FUN_ram_0001a290(param_2);
  if (iVar4 == 1) {
    FUN_ram_0001a3e0(0,1);
  }
  bVar3 = DAT_ram_01045a1e & 4;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c5 >> 2;
  FUN_ram_0001a290(param_2);
  *param_1 = (iVar4 != 0) << 2 | (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002772c  addi -0x14,sp,sp
ram:00027730  st.w lp,0x10[sp]
ram:00027734  st.w r26,0xc[sp]
ram:00027738  st.w r27,0x8[sp]
ram:0002773c  st.w r28,0x4[sp]
ram:00027740  st.w r29,0x0[sp]
ram:00027744  mov r6,r27
ram:00027746  mov r7,r26
ram:00027748  mov 0x0,r29
ram:0002774a  mov r26,r6
ram:0002774c  jarl 0x0001a290,lp
ram:00027750  mov r10,r28
ram:00027752  mov r28,r17
ram:00027754  cmp 0x1,r17
ram:00027756  bne 0x00027762
ram:00027758  mov r28,r16
ram:0002775a  mov r16,r7
ram:0002775c  mov 0x0,r6
ram:0002775e  jarl 0x0001a3e0,lp
ram:00027762  LAB_ram_00027762: mov r28,r15
ram:00027764  cmp r0,r15
ram:00027766  be 0x0002776c
ram:00027768  mov 0x1,r10
ram:0002776a  br 0x0002776e
ram:0002776c  LAB_ram_0002776c: mov 0x0,r10
ram:0002776e  LAB_ram_0002776e: mov r29,r14
ram:00027770  movea 0xfb,r0,r18
ram:00027774  and r18,r14
ram:00027776  andi 0x1,r10,r13
ram:0002777a  shl 0x2,r13
ram:0002777c  or r13,r14
ram:0002777e  mov r14,r29
ram:00027780  zxb r29
ram:00027782  mov 0x1045a0f,r11
ram:00027788  addi 0xf,r11,r12
ram:0002778c  ld.bu 0x0[r12],r17
ram:00027790  andi 0x4,r17,r10
ram:00027794  cmp r0,r10
ram:00027796  be 0x0002779c
ram:00027798  mov 0x1,r10
ram:0002779a  br 0x0002779e
ram:0002779c  LAB_ram_0002779c: mov 0x0,r10
ram:0002779e  LAB_ram_0002779e: mov r29,r16
ram:000277a0  movea 0xfd,r0,r18
ram:000277a4  and r18,r16
ram:000277a6  andi 0x1,r10,r15
ram:000277aa  shl 0x1,r15
ram:000277ac  or r15,r16
ram:000277ae  mov r16,r29
ram:000277b0  zxb r29
ram:000277b2  mov 0x1,r15
ram:000277b4  movhi 0x104,r0,r13
ram:000277b8  ld.bu 0x5a08[r13],r13
ram:000277bc  andi 0x20,r13,r14
ram:000277c0  cmp r0,r14
ram:000277c2  bne 0x000277dc
ram:000277c4  mov 0x1045a08,r11
ram:000277ca  addi 0x1,r11,r12
ram:000277ce  ld.bu 0x0[r12],r17
ram:000277d2  andi 0x20,r17,r10
ram:000277d6  cmp r0,r10
ram:000277d8  bne 0x000277dc
ram:000277da  mov 0x0,r15
ram:000277dc  LAB_ram_000277dc: cmp r0,r15
ram:000277de  setfe r10
ram:000277e2  mov r29,r16
ram:000277e4  movea 0xdf,r0,r18
ram:000277e8  and r18,r16
ram:000277ea  andi 0x1,r10,r15
ram:000277ee  shl 0x5,r15
ram:000277f0  or r15,r16
ram:000277f2  mov r16,r29
ram:000277f4  zxb r29
ram:000277f6  mov 0x10459b6,r13
ram:000277fc  addi 0xf,r13,r14
ram:00027800  ld.bu 0x0[r14],r11
ram:00027804  mov r11,r12
ram:00027806  shr 0x2,r12
ram:00027808  mov r12,r10
ram:0002780a  zxb r10
ram:0002780c  andi 0x1,r10,r17
ram:00027810  cmp r0,r17
ram:00027812  setfe r10
ram:00027816  mov r29,r16
ram:00027818  movea 0xfe,r0,r18
ram:0002781c  and r18,r16
ram:0002781e  andi 0x1,r10,r15
ram:00027822  or r15,r16
ram:00027824  mov r16,r29
ram:00027826  zxb r29
ram:00027828  mov r26,r6
ram:0002782a  jarl 0x0001a290,lp
ram:0002782e  st.b r29,0x0[r27]
ram:00027832  mov r27,r11
ram:00027834  mov r11,r10
ram:00027836  ld.w 0x10[sp],lp
ram:0002783a  ld.w 0x0[sp],r29
ram:0002783e  ld.w 0x4[sp],r28
ram:00027842  ld.w 0x8[sp],r27
ram:00027846  ld.w 0xc[sp],r26
ram:0002784a  addi 0x14,sp,sp
ram:0002784e  jmp [lp]
*/
