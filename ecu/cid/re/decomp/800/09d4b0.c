// SettingsDB_Unpack @ ram:0009d4b0  (218 bytes)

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
ram:0009d4b0  addi -0x18,sp,sp
ram:0009d4b4  st.w lp,0x14[sp]
ram:0009d4b8  st.w r27,0x10[sp]
ram:0009d4bc  st.w r28,0xc[sp]
ram:0009d4c0  st.w r29,0x8[sp]
ram:0009d4c4  mov r6,r29
ram:0009d4c6  mov r7,r27
ram:0009d4c8  mov r8,r28
ram:0009d4ca  zxb r28
ram:0009d4cc  mov r29,r6
ram:0009d4ce  andi 0xff,r27,r17
ram:0009d4d2  mov r17,r16
ram:0009d4d4  sxb r16
ram:0009d4d6  mov r16,r15
ram:0009d4d8  mov r15,r7
ram:0009d4da  mov r28,r14
ram:0009d4dc  mov r14,r8
ram:0009d4de  jarl 0x0009cc20,lp
ram:0009d4e2  mov r29,r6
ram:0009d4e4  mov r27,r13
ram:0009d4e6  shr 0x8,r13
ram:0009d4e8  andi 0xf,r13,r12
ram:0009d4ec  mov r12,r7
ram:0009d4ee  mov r28,r11
ram:0009d4f0  mov r11,r8
ram:0009d4f2  jarl 0x0009cc3e,lp
ram:0009d4f6  mov r29,r6
ram:0009d4f8  mov r27,r10
ram:0009d4fa  shr 0xc,r10
ram:0009d4fc  andi 0x3,r10,r17
ram:0009d500  mov r17,r7
ram:0009d502  mov r28,r16
ram:0009d504  mov r16,r8
ram:0009d506  jarl 0x0009ccf8,lp
ram:0009d50a  mov r29,r6
ram:0009d50c  mov r27,r15
ram:0009d50e  shr 0xe,r15
ram:0009d510  andi 0x1,r15,r14
ram:0009d514  mov r14,r13
ram:0009d516  zxb r13
ram:0009d518  mov r13,r12
ram:0009d51a  mov r12,r7
ram:0009d51c  mov r28,r11
ram:0009d51e  mov r11,r8
ram:0009d520  jarl 0x0009cdb0,lp
ram:0009d524  mov r29,r6
ram:0009d526  mov r27,r10
ram:0009d528  shr 0xf,r10
ram:0009d52a  andi 0x3,r10,r17
ram:0009d52e  mov r17,r7
ram:0009d530  mov r28,r16
ram:0009d532  mov r16,r8
ram:0009d534  jarl 0x0009ce3e,lp
ram:0009d538  jarl 0x00095a98,lp
ram:0009d53c  ld.w 0x5c[r10],r6
ram:0009d540  jarl 0x0002e12e,lp
ram:0009d544  mov r10,r6
ram:0009d546  mov 0x8,r7
ram:0009d548  jarl 0x0002e1c2,lp
ram:0009d54c  ld.b 0x0[r29],r15
ram:0009d550  mov r15,r7
ram:0009d552  ld.w 0x4[r29],r8
ram:0009d556  ld.w 0x8[r29],r9
ram:0009d55a  ld.bu 0xc[r29],r14
ram:0009d55e  st.w r14,0x0[sp]
ram:0009d562  ld.w 0x10[r29],r13
ram:0009d566  st.w r13,0x4[sp]
ram:0009d56a  mov 0xd5fd4,r6
ram:0009d570  jarl 0x0002e21e,lp
ram:0009d574  ld.w 0x14[sp],lp
ram:0009d578  ld.w 0x8[sp],r29
ram:0009d57c  ld.w 0xc[sp],r28
ram:0009d580  ld.w 0x10[sp],r27
ram:0009d584  addi 0x18,sp,sp
ram:0009d588  jmp [lp]
*/
