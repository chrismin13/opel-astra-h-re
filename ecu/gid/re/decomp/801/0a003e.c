// FUN_ram_000a003e @ ram:000a003e  (218 bytes)

void FUN_ram_000a003e(char *param_1,uint param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_ram_0009f73e(param_1,(int)(char)param_2,param_3);
  FUN_ram_0009f7cc(param_1,param_2 >> 8 & 0xf,param_3);
  FUN_ram_0009f886(param_1,param_2 >> 0xc & 3,param_3);
  FUN_ram_0009f93e(param_1,param_2 >> 0xe & 1,param_3);
  FUN_ram_0009f9cc(param_1,param_2 >> 0xf & 3,param_3);
  iVar1 = FUN_ram_00098400();
  uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ea64(uVar2,8);
  log_printf("SettingsDB: SetFromPackedData [Contrast 0x%x, Lang 0x%x, Unit 0x%x, IgnLog 0x%x, DayNight 0x%x]"
             ,(int)*param_1,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1[0xc],
             *(undefined4 *)(param_1 + 0x10));
  return;
}


/* ---- disassembly ----
ram:000a003e  addi -0x18,sp,sp
ram:000a0042  st.w lp,0x14[sp]
ram:000a0046  st.w r27,0x10[sp]
ram:000a004a  st.w r28,0xc[sp]
ram:000a004e  st.w r29,0x8[sp]
ram:000a0052  mov r6,r29
ram:000a0054  mov r7,r27
ram:000a0056  mov r8,r28
ram:000a0058  zxb r28
ram:000a005a  mov r29,r6
ram:000a005c  andi 0xff,r27,r17
ram:000a0060  mov r17,r16
ram:000a0062  sxb r16
ram:000a0064  mov r16,r15
ram:000a0066  mov r15,r7
ram:000a0068  mov r28,r14
ram:000a006a  mov r14,r8
ram:000a006c  jarl 0x0009f73e,lp
ram:000a0070  mov r29,r6
ram:000a0072  mov r27,r13
ram:000a0074  shr 0x8,r13
ram:000a0076  andi 0xf,r13,r12
ram:000a007a  mov r12,r7
ram:000a007c  mov r28,r11
ram:000a007e  mov r11,r8
ram:000a0080  jarl 0x0009f7cc,lp
ram:000a0084  mov r29,r6
ram:000a0086  mov r27,r10
ram:000a0088  shr 0xc,r10
ram:000a008a  andi 0x3,r10,r17
ram:000a008e  mov r17,r7
ram:000a0090  mov r28,r16
ram:000a0092  mov r16,r8
ram:000a0094  jarl 0x0009f886,lp
ram:000a0098  mov r29,r6
ram:000a009a  mov r27,r15
ram:000a009c  shr 0xe,r15
ram:000a009e  andi 0x1,r15,r14
ram:000a00a2  mov r14,r13
ram:000a00a4  zxb r13
ram:000a00a6  mov r13,r12
ram:000a00a8  mov r12,r7
ram:000a00aa  mov r28,r11
ram:000a00ac  mov r11,r8
ram:000a00ae  jarl 0x0009f93e,lp
ram:000a00b2  mov r29,r6
ram:000a00b4  mov r27,r10
ram:000a00b6  shr 0xf,r10
ram:000a00b8  andi 0x3,r10,r17
ram:000a00bc  mov r17,r7
ram:000a00be  mov r28,r16
ram:000a00c0  mov r16,r8
ram:000a00c2  jarl 0x0009f9cc,lp
ram:000a00c6  jarl 0x00098400,lp
ram:000a00ca  ld.w 0x5c[r10],r6
ram:000a00ce  jarl 0x0002e9d0,lp
ram:000a00d2  mov r10,r6
ram:000a00d4  mov 0x8,r7
ram:000a00d6  jarl 0x0002ea64,lp
ram:000a00da  ld.b 0x0[r29],r15
ram:000a00de  mov r15,r7
ram:000a00e0  ld.w 0x4[r29],r8
ram:000a00e4  ld.w 0x8[r29],r9
ram:000a00e8  ld.bu 0xc[r29],r14
ram:000a00ec  st.w r14,0x0[sp]
ram:000a00f0  ld.w 0x10[r29],r13
ram:000a00f4  st.w r13,0x4[sp]
ram:000a00f8  mov 0xdb8d4,r6
ram:000a00fe  jarl 0x0002eac0,lp
ram:000a0102  ld.w 0x14[sp],lp
ram:000a0106  ld.w 0x8[sp],r29
ram:000a010a  ld.w 0xc[sp],r28
ram:000a010e  ld.w 0x10[sp],r27
ram:000a0112  addi 0x18,sp,sp
ram:000a0116  jmp [lp]
*/
