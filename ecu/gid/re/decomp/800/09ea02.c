// FUN_ram_0009ea02 @ ram:0009ea02  (158 bytes)

void FUN_ram_0009ea02(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uStack_12;
  
  iVar1 = FUN_ram_00097636();
  uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ed06(uVar2,8);
  log_printf("SettingsDB: SetLanguage()");
  FUN_ram_000a476c(&DAT_ram_010418a8,param_2);
  *(undefined4 *)(param_1 + 4) = DAT_ram_010418a8;
  if (param_3 != '\0') {
    uStack_12 = 2;
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 4);
    FUN_ram_0003a638(0x9e,&uStack_12,2);
    if (*(char *)(param_1 + 0x29) == '\0') {
      FUN_ram_0009ee94(param_1,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009ea02  addi -0x14,sp,sp
ram:0009ea06  st.w lp,0x10[sp]
ram:0009ea0a  st.w r27,0xc[sp]
ram:0009ea0e  st.w r28,0x8[sp]
ram:0009ea12  st.w r29,0x4[sp]
ram:0009ea16  mov r6,r29
ram:0009ea18  mov r7,r27
ram:0009ea1a  mov r8,r28
ram:0009ea1c  zxb r28
ram:0009ea1e  jarl 0x00097636,lp
ram:0009ea22  ld.w 0x5c[r10],r6
ram:0009ea26  jarl 0x0002ec72,lp
ram:0009ea2a  mov r10,r6
ram:0009ea2c  mov 0x8,r7
ram:0009ea2e  jarl 0x0002ed06,lp
ram:0009ea32  mov 0xda230,r6
ram:0009ea38  jarl 0x0002ed62,lp
ram:0009ea3c  mov r27,r7
ram:0009ea3e  mov 0x10418a8,r6
ram:0009ea44  jarl 0x000a476c,lp
ram:0009ea48  movhi 0x104,r0,r17
ram:0009ea4c  ld.w 0x18a8[r17],r17
ram:0009ea50  st.w r17,0x4[r29]
ram:0009ea54  mov r28,r16
ram:0009ea56  cmp r0,r16
ram:0009ea58  be 0x0009ea8a
ram:0009ea5a  st.h r0,0x2[sp]
ram:0009ea5e  mov 0x2,r15
ram:0009ea60  st.h r15,0x2[sp]
ram:0009ea64  ld.w 0x4[r29],r14
ram:0009ea68  st.w r14,0x18[r29]
ram:0009ea6c  movea 0x2,sp,r7
ram:0009ea70  movea 0x9e,r0,r6
ram:0009ea74  mov 0x2,r8
ram:0009ea76  jarl 0x0003a638,lp
ram:0009ea7a  ld.bu 0x29[r29],r13
ram:0009ea7e  cmp r0,r13
ram:0009ea80  bne 0x0009ea8a
ram:0009ea82  mov r29,r6
ram:0009ea84  mov 0x0,r7
ram:0009ea86  jarl 0x0009ee94,lp
ram:0009ea8a  LAB_ram_0009ea8a: ld.w 0x10[sp],lp
ram:0009ea8e  ld.w 0x4[sp],r29
ram:0009ea92  ld.w 0x8[sp],r28
ram:0009ea96  ld.w 0xc[sp],r27
ram:0009ea9a  addi 0x14,sp,sp
ram:0009ea9e  jmp [lp]
*/
