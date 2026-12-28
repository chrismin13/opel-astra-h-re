// FUN_ram_00027764 @ ram:00027764  (292 bytes)

byte * FUN_ram_00027764(byte *param_1,undefined4 param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  
  iVar4 = FUN_ram_0001a290(param_2);
  if (iVar4 == 1) {
    FUN_ram_0001a3e0(0,1);
  }
  bVar3 = DAT_ram_0104634a & 4;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462f1 >> 2;
  FUN_ram_0001a290(param_2);
  *param_1 = (iVar4 != 0) << 2 | (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00027764  addi -0x14,sp,sp
ram:00027768  st.w lp,0x10[sp]
ram:0002776c  st.w r26,0xc[sp]
ram:00027770  st.w r27,0x8[sp]
ram:00027774  st.w r28,0x4[sp]
ram:00027778  st.w r29,0x0[sp]
ram:0002777c  mov r6,r27
ram:0002777e  mov r7,r26
ram:00027780  mov 0x0,r29
ram:00027782  mov r26,r6
ram:00027784  jarl 0x0001a290,lp
ram:00027788  mov r10,r28
ram:0002778a  mov r28,r17
ram:0002778c  cmp 0x1,r17
ram:0002778e  bne 0x0002779a
ram:00027790  mov r28,r16
ram:00027792  mov r16,r7
ram:00027794  mov 0x0,r6
ram:00027796  jarl 0x0001a3e0,lp
ram:0002779a  LAB_ram_0002779a: mov r28,r15
ram:0002779c  cmp r0,r15
ram:0002779e  be 0x000277a4
ram:000277a0  mov 0x1,r10
ram:000277a2  br 0x000277a6
ram:000277a4  LAB_ram_000277a4: mov 0x0,r10
ram:000277a6  LAB_ram_000277a6: mov r29,r14
ram:000277a8  movea 0xfb,r0,r18
ram:000277ac  and r18,r14
ram:000277ae  andi 0x1,r10,r13
ram:000277b2  shl 0x2,r13
ram:000277b4  or r13,r14
ram:000277b6  mov r14,r29
ram:000277b8  zxb r29
ram:000277ba  mov 0x104633b,r11
ram:000277c0  addi 0xf,r11,r12
ram:000277c4  ld.bu 0x0[r12],r17
ram:000277c8  andi 0x4,r17,r10
ram:000277cc  cmp r0,r10
ram:000277ce  be 0x000277d4
ram:000277d0  mov 0x1,r10
ram:000277d2  br 0x000277d6
ram:000277d4  LAB_ram_000277d4: mov 0x0,r10
ram:000277d6  LAB_ram_000277d6: mov r29,r16
ram:000277d8  movea 0xfd,r0,r18
ram:000277dc  and r18,r16
ram:000277de  andi 0x1,r10,r15
ram:000277e2  shl 0x1,r15
ram:000277e4  or r15,r16
ram:000277e6  mov r16,r29
ram:000277e8  zxb r29
ram:000277ea  mov 0x1,r15
ram:000277ec  movhi 0x104,r0,r13
ram:000277f0  ld.bu 0x6334[r13],r13
ram:000277f4  andi 0x20,r13,r14
ram:000277f8  cmp r0,r14
ram:000277fa  bne 0x00027814
ram:000277fc  mov 0x1046334,r11
ram:00027802  addi 0x1,r11,r12
ram:00027806  ld.bu 0x0[r12],r17
ram:0002780a  andi 0x20,r17,r10
ram:0002780e  cmp r0,r10
ram:00027810  bne 0x00027814
ram:00027812  mov 0x0,r15
ram:00027814  LAB_ram_00027814: cmp r0,r15
ram:00027816  setfe r10
ram:0002781a  mov r29,r16
ram:0002781c  movea 0xdf,r0,r18
ram:00027820  and r18,r16
ram:00027822  andi 0x1,r10,r15
ram:00027826  shl 0x5,r15
ram:00027828  or r15,r16
ram:0002782a  mov r16,r29
ram:0002782c  zxb r29
ram:0002782e  mov 0x10462e2,r13
ram:00027834  addi 0xf,r13,r14
ram:00027838  ld.bu 0x0[r14],r11
ram:0002783c  mov r11,r12
ram:0002783e  shr 0x2,r12
ram:00027840  mov r12,r10
ram:00027842  zxb r10
ram:00027844  andi 0x1,r10,r17
ram:00027848  cmp r0,r17
ram:0002784a  setfe r10
ram:0002784e  mov r29,r16
ram:00027850  movea 0xfe,r0,r18
ram:00027854  and r18,r16
ram:00027856  andi 0x1,r10,r15
ram:0002785a  or r15,r16
ram:0002785c  mov r16,r29
ram:0002785e  zxb r29
ram:00027860  mov r26,r6
ram:00027862  jarl 0x0001a290,lp
ram:00027866  st.b r29,0x0[r27]
ram:0002786a  mov r27,r11
ram:0002786c  mov r11,r10
ram:0002786e  ld.w 0x10[sp],lp
ram:00027872  ld.w 0x0[sp],r29
ram:00027876  ld.w 0x4[sp],r28
ram:0002787a  ld.w 0x8[sp],r27
ram:0002787e  ld.w 0xc[sp],r26
ram:00027882  addi 0x14,sp,sp
ram:00027886  jmp [lp]
*/
