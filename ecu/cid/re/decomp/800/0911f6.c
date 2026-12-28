// CFuMain_OnSettingsChanged @ ram:000911f6  (168 bytes)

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
    DAT_ram_010d40d2 = DAT_ram_010d40d2 & 0xf0 | bVar1 & 0xf;
    il_send(0xb);
    if ((param_2 & 6) != 6) {
      DAT_ram_010d40d2 = DAT_ram_010d40d2 & 0x7f | ~(DAT_ram_010d40d2 >> 7) << 7;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000911f6  add -0x8,sp
ram:000911f8  st.w lp,0x4[sp]
ram:000911fc  st.w r29,0x0[sp]
ram:00091200  mov r7,r29
ram:00091202  zxh r29
ram:00091204  mov r29,r17
ram:00091206  andi 0x2,r17,r16
ram:0009120a  cmp r0,r16
ram:0009120c  be 0x00091292
ram:0009120e  ld.bu 0x2118[r6],r15
ram:00091212  cmp r0,r15
ram:00091214  bne 0x00091220
ram:00091216  jarl 0x00090e7c,lp
ram:0009121a  mov r10,r6
ram:0009121c  jarl 0x0008e870,lp
ram:00091220  LAB_ram_00091220: jarl 0x0009cb10,lp
ram:00091224  mov r10,r6
ram:00091226  jarl 0x0009cbdc,lp
ram:0009122a  zxb r10
ram:0009122c  mov r10,r11
ram:0009122e  movhi 0x10d,r0,r10
ram:00091232  ld.b 0x40d2[r10],r10
ram:00091236  movea 0xf0,r0,r18
ram:0009123a  and r18,r10
ram:0009123c  andi 0xf,r11,r11
ram:00091240  or r11,r10
ram:00091242  movhi 0x10d,r0,r1
ram:00091246  st.b r10,0x40d2[r1]
ram:0009124a  mov 0xb,r6
ram:0009124c  jarl 0x0001214c,lp
ram:00091250  mov r29,r14
ram:00091252  andi 0x6,r14,r13
ram:00091256  cmp 0x6,r13
ram:00091258  be 0x00091292
ram:0009125a  mov 0x0,r10
ram:0009125c  movhi 0x10d,r0,r12
ram:00091260  ld.bu 0x40d2[r12],r12
ram:00091264  mov r12,r11
ram:00091266  shl 0x18,r11
ram:00091268  shr 0x1f,r11
ram:0009126a  mov r11,r12
ram:0009126c  mov r12,r10
ram:0009126e  not r10,r17
ram:00091270  andi 0x1,r17,r16
ram:00091274  movhi 0x10d,r0,r15
ram:00091278  ld.b 0x40d2[r15],r15
ram:0009127c  movea 0x7f,r0,r18
ram:00091280  and r18,r15
ram:00091282  andi 0x1,r16,r14
ram:00091286  shl 0x7,r14
ram:00091288  or r14,r15
ram:0009128a  movhi 0x10d,r0,r1
ram:0009128e  st.b r15,0x40d2[r1]
ram:00091292  LAB_ram_00091292: ld.w 0x4[sp],lp
ram:00091296  ld.w 0x0[sp],r29
ram:0009129a  add 0x8,sp
ram:0009129c  jmp [lp]
*/
