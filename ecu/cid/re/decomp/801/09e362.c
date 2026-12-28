// SettingsDB_Unpack @ ram:0009e362  (218 bytes)

/* Bits 0-7 contrast, 8-11 language, 12-13 units, 14 ignition logic, 15-16 day/night */

void SettingsDB_Unpack(char *param_1,uint param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  SetContrast(param_1,(int)(char)param_2,param_3);
  SetLanguage(param_1,param_2 >> 8 & 0xf,param_3);
  SetUnits(param_1,param_2 >> 0xc & 3,param_3);
  SetIgnitionLogic(param_1,param_2 >> 0xe & 1,param_3);
  SetDayNightMode(param_1,param_2 >> 0xf & 3,param_3);
  iVar1 = CFuSettings_Instance();
  uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
  log_begin_module(uVar2,8);
  log_printf("SettingsDB: SetFromPackedData [Contrast 0x%x, Lang 0x%x, Unit 0x%x, IgnLog 0x%x, DayNight 0x%x]"
             ,(int)*param_1,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1[0xc],
             *(undefined4 *)(param_1 + 0x10));
  return;
}


/* ---- disassembly ----
ram:0009e362  addi -0x18,sp,sp
ram:0009e366  st.w lp,0x14[sp]
ram:0009e36a  st.w r27,0x10[sp]
ram:0009e36e  st.w r28,0xc[sp]
ram:0009e372  st.w r29,0x8[sp]
ram:0009e376  mov r6,r29
ram:0009e378  mov r7,r27
ram:0009e37a  mov r8,r28
ram:0009e37c  zxb r28
ram:0009e37e  mov r29,r6
ram:0009e380  andi 0xff,r27,r17
ram:0009e384  mov r17,r16
ram:0009e386  sxb r16
ram:0009e388  mov r16,r15
ram:0009e38a  mov r15,r7
ram:0009e38c  mov r28,r14
ram:0009e38e  mov r14,r8
ram:0009e390  jarl 0x0009dad2,lp
ram:0009e394  mov r29,r6
ram:0009e396  mov r27,r13
ram:0009e398  shr 0x8,r13
ram:0009e39a  andi 0xf,r13,r12
ram:0009e39e  mov r12,r7
ram:0009e3a0  mov r28,r11
ram:0009e3a2  mov r11,r8
ram:0009e3a4  jarl 0x0009daf0,lp
ram:0009e3a8  mov r29,r6
ram:0009e3aa  mov r27,r10
ram:0009e3ac  shr 0xc,r10
ram:0009e3ae  andi 0x3,r10,r17
ram:0009e3b2  mov r17,r7
ram:0009e3b4  mov r28,r16
ram:0009e3b6  mov r16,r8
ram:0009e3b8  jarl 0x0009dbaa,lp
ram:0009e3bc  mov r29,r6
ram:0009e3be  mov r27,r15
ram:0009e3c0  shr 0xe,r15
ram:0009e3c2  andi 0x1,r15,r14
ram:0009e3c6  mov r14,r13
ram:0009e3c8  zxb r13
ram:0009e3ca  mov r13,r12
ram:0009e3cc  mov r12,r7
ram:0009e3ce  mov r28,r11
ram:0009e3d0  mov r11,r8
ram:0009e3d2  jarl 0x0009dc62,lp
ram:0009e3d6  mov r29,r6
ram:0009e3d8  mov r27,r10
ram:0009e3da  shr 0xf,r10
ram:0009e3dc  andi 0x3,r10,r17
ram:0009e3e0  mov r17,r7
ram:0009e3e2  mov r28,r16
ram:0009e3e4  mov r16,r8
ram:0009e3e6  jarl 0x0009dcf0,lp
ram:0009e3ea  jarl 0x0009694a,lp
ram:0009e3ee  ld.w 0x5c[r10],r6
ram:0009e3f2  jarl 0x0002e140,lp
ram:0009e3f6  mov r10,r6
ram:0009e3f8  mov 0x8,r7
ram:0009e3fa  jarl 0x0002e1d4,lp
ram:0009e3fe  ld.b 0x0[r29],r15
ram:0009e402  mov r15,r7
ram:0009e404  ld.w 0x4[r29],r8
ram:0009e408  ld.w 0x8[r29],r9
ram:0009e40c  ld.bu 0xc[r29],r14
ram:0009e410  st.w r14,0x0[sp]
ram:0009e414  ld.w 0x10[r29],r13
ram:0009e418  st.w r13,0x4[sp]
ram:0009e41c  mov 0xd7164,r6
ram:0009e422  jarl 0x0002e230,lp
ram:0009e426  ld.w 0x14[sp],lp
ram:0009e42a  ld.w 0x8[sp],r29
ram:0009e42e  ld.w 0xc[sp],r28
ram:0009e432  ld.w 0x10[sp],r27
ram:0009e436  addi 0x18,sp,sp
ram:0009e43a  jmp [lp]
*/
