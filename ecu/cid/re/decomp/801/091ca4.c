// CFuMain_OnSettingsChanged @ ram:00091ca4  (168 bytes)

/* Redraws, puts the language in MS frame byte 1044f06 */

void CFuMain_OnSettingsChanged(int param_1,uint param_2)

{
  byte bVar1;
  undefined4 uVar2;
  
  if ((param_2 & 2) != 0) {
    if (*(char *)(param_1 + 0x2118) == '\0') {
      uVar2 = FuMain_get();
      CFuBase_UpdateScreen(uVar2);
    }
    uVar2 = SettingsDB_Instance();
    bVar1 = SettingsDB_GetLanguage(uVar2);
    DAT_ram_010d49fa = DAT_ram_010d49fa & 0xf0 | bVar1 & 0xf;
    il_send(0xb);
    if ((param_2 & 6) != 6) {
      DAT_ram_010d49fa = DAT_ram_010d49fa & 0x7f | ~(DAT_ram_010d49fa >> 7) << 7;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00091ca4  add -0x8,sp
ram:00091ca6  st.w lp,0x4[sp]
ram:00091caa  st.w r29,0x0[sp]
ram:00091cae  mov r7,r29
ram:00091cb0  zxh r29
ram:00091cb2  mov r29,r17
ram:00091cb4  andi 0x2,r17,r16
ram:00091cb8  cmp r0,r16
ram:00091cba  be 0x00091d40
ram:00091cbc  ld.bu 0x2118[r6],r15
ram:00091cc0  cmp r0,r15
ram:00091cc2  bne 0x00091cce
ram:00091cc4  jarl 0x0009192a,lp
ram:00091cc8  mov r10,r6
ram:00091cca  jarl 0x0008f31e,lp
ram:00091cce  LAB_ram_00091cce: jarl 0x0009d9c2,lp
ram:00091cd2  mov r10,r6
ram:00091cd4  jarl 0x0009da8e,lp
ram:00091cd8  zxb r10
ram:00091cda  mov r10,r11
ram:00091cdc  movhi 0x10d,r0,r10
ram:00091ce0  ld.b 0x49fa[r10],r10
ram:00091ce4  movea 0xf0,r0,r18
ram:00091ce8  and r18,r10
ram:00091cea  andi 0xf,r11,r11
ram:00091cee  or r11,r10
ram:00091cf0  movhi 0x10d,r0,r1
ram:00091cf4  st.b r10,0x49fa[r1]
ram:00091cf8  mov 0xb,r6
ram:00091cfa  jarl 0x0001214c,lp
ram:00091cfe  mov r29,r14
ram:00091d00  andi 0x6,r14,r13
ram:00091d04  cmp 0x6,r13
ram:00091d06  be 0x00091d40
ram:00091d08  mov 0x0,r10
ram:00091d0a  movhi 0x10d,r0,r12
ram:00091d0e  ld.bu 0x49fa[r12],r12
ram:00091d12  mov r12,r11
ram:00091d14  shl 0x18,r11
ram:00091d16  shr 0x1f,r11
ram:00091d18  mov r11,r12
ram:00091d1a  mov r12,r10
ram:00091d1c  not r10,r17
ram:00091d1e  andi 0x1,r17,r16
ram:00091d22  movhi 0x10d,r0,r15
ram:00091d26  ld.b 0x49fa[r15],r15
ram:00091d2a  movea 0x7f,r0,r18
ram:00091d2e  and r18,r15
ram:00091d30  andi 0x1,r16,r14
ram:00091d34  shl 0x7,r14
ram:00091d36  or r14,r15
ram:00091d38  movhi 0x10d,r0,r1
ram:00091d3c  st.b r15,0x49fa[r1]
ram:00091d40  LAB_ram_00091d40: ld.w 0x4[sp],lp
ram:00091d44  ld.w 0x0[sp],r29
ram:00091d48  add 0x8,sp
ram:00091d4a  jmp [lp]
*/
