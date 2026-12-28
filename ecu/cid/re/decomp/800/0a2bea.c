// UnitText_GetLength @ ram:000a2bea  (102 bytes)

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
ram:000a2bea  add -0x8,sp
ram:000a2bec  st.w lp,0x4[sp]
ram:000a2bf0  st.w r29,0x0[sp]
ram:000a2bf4  mov r7,r29
ram:000a2bf6  jarl 0x0009cb10,lp
ram:000a2bfa  mov r10,r6
ram:000a2bfc  jarl 0x0009cbe4,lp
ram:000a2c00  mov r10,r11
ram:000a2c02  shl 0x2,r11
ram:000a2c04  mov 0x1082918,r12
ram:000a2c0a  add r12,r11
ram:000a2c0c  mov r29,r12
ram:000a2c0e  shl 0x2,r12
ram:000a2c10  ld.w 0x0[r11],r13
ram:000a2c14  mov r12,r11
ram:000a2c16  add r13,r11
ram:000a2c18  ld.w 0x0[r11],r12
ram:000a2c1c  mov 0x0,r11
ram:000a2c1e  LAB_ram_000a2c1e: ld.hu 0x0[r12],r17
ram:000a2c22  cmp r0,r17
ram:000a2c24  bne 0x000a2c2e
ram:000a2c26  mov r11,r16
ram:000a2c28  mov r16,r11
ram:000a2c2a  zxb r11
ram:000a2c2c  br 0x000a2c42
ram:000a2c2e  LAB_ram_000a2c2e: add 0x2,r12
ram:000a2c30  add 0x1,r11
ram:000a2c32  zxb r11
ram:000a2c34  mov r11,r15
ram:000a2c36  addi -0x80,r15,r0
ram:000a2c3a  bnc 0x000a2c1e
ram:000a2c3c  mov r11,r14
ram:000a2c3e  mov r14,r11
ram:000a2c40  zxb r11
ram:000a2c42  LAB_ram_000a2c42: mov r11,r10
ram:000a2c44  ld.w 0x4[sp],lp
ram:000a2c48  ld.w 0x0[sp],r29
ram:000a2c4c  add 0x8,sp
ram:000a2c4e  jmp [lp]
*/
