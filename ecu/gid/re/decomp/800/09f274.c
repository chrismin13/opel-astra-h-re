// FUN_ram_0009f274 @ ram:0009f274  (218 bytes)

void FUN_ram_0009f274(char *param_1,uint param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_ram_0009e974(param_1,(int)(char)param_2,param_3);
  FUN_ram_0009ea02(param_1,param_2 >> 8 & 0xf,param_3);
  FUN_ram_0009eabc(param_1,param_2 >> 0xc & 3,param_3);
  FUN_ram_0009eb74(param_1,param_2 >> 0xe & 1,param_3);
  FUN_ram_0009ec02(param_1,param_2 >> 0xf & 3,param_3);
  iVar1 = FUN_ram_00097636();
  uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ed06(uVar2,8);
  log_printf("SettingsDB: SetFromPackedData [Contrast 0x%x, Lang 0x%x, Unit 0x%x, IgnLog 0x%x, DayNight 0x%x]"
             ,(int)*param_1,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1[0xc],
             *(undefined4 *)(param_1 + 0x10));
  return;
}


/* ---- disassembly ----
ram:0009f274  addi -0x18,sp,sp
ram:0009f278  st.w lp,0x14[sp]
ram:0009f27c  st.w r27,0x10[sp]
ram:0009f280  st.w r28,0xc[sp]
ram:0009f284  st.w r29,0x8[sp]
ram:0009f288  mov r6,r29
ram:0009f28a  mov r7,r27
ram:0009f28c  mov r8,r28
ram:0009f28e  zxb r28
ram:0009f290  mov r29,r6
ram:0009f292  andi 0xff,r27,r17
ram:0009f296  mov r17,r16
ram:0009f298  sxb r16
ram:0009f29a  mov r16,r15
ram:0009f29c  mov r15,r7
ram:0009f29e  mov r28,r14
ram:0009f2a0  mov r14,r8
ram:0009f2a2  jarl 0x0009e974,lp
ram:0009f2a6  mov r29,r6
ram:0009f2a8  mov r27,r13
ram:0009f2aa  shr 0x8,r13
ram:0009f2ac  andi 0xf,r13,r12
ram:0009f2b0  mov r12,r7
ram:0009f2b2  mov r28,r11
ram:0009f2b4  mov r11,r8
ram:0009f2b6  jarl 0x0009ea02,lp
ram:0009f2ba  mov r29,r6
ram:0009f2bc  mov r27,r10
ram:0009f2be  shr 0xc,r10
ram:0009f2c0  andi 0x3,r10,r17
ram:0009f2c4  mov r17,r7
ram:0009f2c6  mov r28,r16
ram:0009f2c8  mov r16,r8
ram:0009f2ca  jarl 0x0009eabc,lp
ram:0009f2ce  mov r29,r6
ram:0009f2d0  mov r27,r15
ram:0009f2d2  shr 0xe,r15
ram:0009f2d4  andi 0x1,r15,r14
ram:0009f2d8  mov r14,r13
ram:0009f2da  zxb r13
ram:0009f2dc  mov r13,r12
ram:0009f2de  mov r12,r7
ram:0009f2e0  mov r28,r11
ram:0009f2e2  mov r11,r8
ram:0009f2e4  jarl 0x0009eb74,lp
ram:0009f2e8  mov r29,r6
ram:0009f2ea  mov r27,r10
ram:0009f2ec  shr 0xf,r10
ram:0009f2ee  andi 0x3,r10,r17
ram:0009f2f2  mov r17,r7
ram:0009f2f4  mov r28,r16
ram:0009f2f6  mov r16,r8
ram:0009f2f8  jarl 0x0009ec02,lp
ram:0009f2fc  jarl 0x00097636,lp
ram:0009f300  ld.w 0x5c[r10],r6
ram:0009f304  jarl 0x0002ec72,lp
ram:0009f308  mov r10,r6
ram:0009f30a  mov 0x8,r7
ram:0009f30c  jarl 0x0002ed06,lp
ram:0009f310  ld.b 0x0[r29],r15
ram:0009f314  mov r15,r7
ram:0009f316  ld.w 0x4[r29],r8
ram:0009f31a  ld.w 0x8[r29],r9
ram:0009f31e  ld.bu 0xc[r29],r14
ram:0009f322  st.w r14,0x0[sp]
ram:0009f326  ld.w 0x10[r29],r13
ram:0009f32a  st.w r13,0x4[sp]
ram:0009f32e  mov 0xda65c,r6
ram:0009f334  jarl 0x0002ed62,lp
ram:0009f338  ld.w 0x14[sp],lp
ram:0009f33c  ld.w 0x8[sp],r29
ram:0009f340  ld.w 0xc[sp],r28
ram:0009f344  ld.w 0x10[sp],r27
ram:0009f348  addi 0x18,sp,sp
ram:0009f34c  jmp [lp]
*/
