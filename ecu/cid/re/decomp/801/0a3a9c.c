// UnitText_GetLength @ ram:000a3a9c  (102 bytes)

/* Number of characters of that text */

byte UnitText_GetLength(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  short *psVar4;
  
  uVar1 = SettingsDB_Instance();
  iVar2 = SettingsDB_GetUnits(uVar1);
  psVar4 = *(short **)(param_2 * 4 + *(int *)(&DAT_ram_01082918 + iVar2 * 4));
  bVar3 = 0;
  do {
    if (*psVar4 == 0) {
      return bVar3;
    }
    psVar4 = psVar4 + 1;
    bVar3 = bVar3 + 1;
  } while (bVar3 < 0x80);
  return bVar3;
}


/* ---- disassembly ----
ram:000a3a9c  add -0x8,sp
ram:000a3a9e  st.w lp,0x4[sp]
ram:000a3aa2  st.w r29,0x0[sp]
ram:000a3aa6  mov r7,r29
ram:000a3aa8  jarl 0x0009d9c2,lp
ram:000a3aac  mov r10,r6
ram:000a3aae  jarl 0x0009da96,lp
ram:000a3ab2  mov r10,r11
ram:000a3ab4  shl 0x2,r11
ram:000a3ab6  mov 0x1082918,r12
ram:000a3abc  add r12,r11
ram:000a3abe  mov r29,r12
ram:000a3ac0  shl 0x2,r12
ram:000a3ac2  ld.w 0x0[r11],r13
ram:000a3ac6  mov r12,r11
ram:000a3ac8  add r13,r11
ram:000a3aca  ld.w 0x0[r11],r12
ram:000a3ace  mov 0x0,r11
ram:000a3ad0  LAB_ram_000a3ad0: ld.hu 0x0[r12],r17
ram:000a3ad4  cmp r0,r17
ram:000a3ad6  bne 0x000a3ae0
ram:000a3ad8  mov r11,r16
ram:000a3ada  mov r16,r11
ram:000a3adc  zxb r11
ram:000a3ade  br 0x000a3af4
ram:000a3ae0  LAB_ram_000a3ae0: add 0x2,r12
ram:000a3ae2  add 0x1,r11
ram:000a3ae4  zxb r11
ram:000a3ae6  mov r11,r15
ram:000a3ae8  addi -0x80,r15,r0
ram:000a3aec  bnc 0x000a3ad0
ram:000a3aee  mov r11,r14
ram:000a3af0  mov r14,r11
ram:000a3af2  zxb r11
ram:000a3af4  LAB_ram_000a3af4: mov r11,r10
ram:000a3af6  ld.w 0x4[sp],lp
ram:000a3afa  ld.w 0x0[sp],r29
ram:000a3afe  add 0x8,sp
ram:000a3b00  jmp [lp]
*/
