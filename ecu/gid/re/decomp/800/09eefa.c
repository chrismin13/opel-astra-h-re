// FUN_ram_0009eefa @ ram:0009eefa  (236 bytes)

void FUN_ram_0009eefa(undefined4 param_1,uint param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  
  param_2 = param_2 & 0xff;
  iVar1 = FUN_ram_00097636();
  uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ed06(uVar2,8);
  log_printf("SettingsDB: Retrieving key 0x%x",param_2);
  local_14 = 0;
  eeprom_read(param_2 * 3 + 0x324,&local_14,3);
  iVar1 = FUN_ram_0009f25e(param_1,local_14);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_00097636();
    uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
    FUN_ram_0002ed06(uVar2,2);
    log_printf("SettingsDB: Packed data 0x%x from position %d not valid - loading default values!",
               local_14,param_2);
    FUN_ram_0009efe6(param_1);
  }
  else {
    iVar1 = FUN_ram_00097636();
    uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
    FUN_ram_0002ed06(uVar2,8);
    log_printf("SettingsDB: Loaded packed data 0x%x from position %d",local_14,param_2);
    FUN_ram_0009f274(param_1,local_14,0);
    FUN_ram_0009f160(param_1,param_3);
  }
  return;
}


/* ---- disassembly ----
ram:0009eefa  addi -0x14,sp,sp
ram:0009eefe  st.w lp,0x10[sp]
ram:0009ef02  st.w r27,0xc[sp]
ram:0009ef06  st.w r28,0x8[sp]
ram:0009ef0a  st.w r29,0x4[sp]
ram:0009ef0e  mov r6,r28
ram:0009ef10  mov r7,r29
ram:0009ef12  zxb r29
ram:0009ef14  mov r8,r27
ram:0009ef16  zxb r27
ram:0009ef18  jarl 0x00097636,lp
ram:0009ef1c  ld.w 0x5c[r10],r6
ram:0009ef20  jarl 0x0002ec72,lp
ram:0009ef24  mov r10,r6
ram:0009ef26  mov 0x8,r7
ram:0009ef28  jarl 0x0002ed06,lp
ram:0009ef2c  mov r29,r17
ram:0009ef2e  mov r17,r7
ram:0009ef30  mov 0xda394,r6
ram:0009ef36  jarl 0x0002ed62,lp
ram:0009ef3a  st.w r0,0x0[sp]
ram:0009ef3e  mulhi 0x3,r29,r16
ram:0009ef42  addi 0x324,r16,r15
ram:0009ef46  mov r15,r14
ram:0009ef48  zxh r14
ram:0009ef4a  mov r14,r13
ram:0009ef4c  mov r13,r6
ram:0009ef4e  movea 0x0,sp,r7
ram:0009ef52  mov 0x3,r8
ram:0009ef54  jarl 0x0006aa30,lp
ram:0009ef58  mov r28,r6
ram:0009ef5a  ld.w 0x0[sp],r7
ram:0009ef5e  jarl 0x0009f25e,lp
ram:0009ef62  cmp r0,r10
ram:0009ef64  be 0x0009efa4
ram:0009ef66  jarl 0x00097636,lp
ram:0009ef6a  ld.w 0x5c[r10],r6
ram:0009ef6e  jarl 0x0002ec72,lp
ram:0009ef72  mov r10,r6
ram:0009ef74  mov 0x8,r7
ram:0009ef76  jarl 0x0002ed06,lp
ram:0009ef7a  ld.w 0x0[sp],r7
ram:0009ef7e  mov r29,r12
ram:0009ef80  mov r12,r8
ram:0009ef82  mov 0xda3b4,r6
ram:0009ef88  jarl 0x0002ed62,lp
ram:0009ef8c  mov r28,r6
ram:0009ef8e  ld.w 0x0[sp],r7
ram:0009ef92  mov 0x0,r8
ram:0009ef94  jarl 0x0009f274,lp
ram:0009ef98  mov r28,r6
ram:0009ef9a  mov r27,r11
ram:0009ef9c  mov r11,r7
ram:0009ef9e  jarl 0x0009f160,lp
ram:0009efa2  br 0x0009efd0
ram:0009efa4  LAB_ram_0009efa4: jarl 0x00097636,lp
ram:0009efa8  ld.w 0x5c[r10],r6
ram:0009efac  jarl 0x0002ec72,lp
ram:0009efb0  mov r10,r6
ram:0009efb2  mov 0x2,r7
ram:0009efb4  jarl 0x0002ed06,lp
ram:0009efb8  ld.w 0x0[sp],r7
ram:0009efbc  mov r29,r10
ram:0009efbe  mov r10,r8
ram:0009efc0  mov 0xda3ec,r6
ram:0009efc6  jarl 0x0002ed62,lp
ram:0009efca  mov r28,r6
ram:0009efcc  jarl 0x0009efe6,lp
ram:0009efd0  LAB_ram_0009efd0: ld.w 0x10[sp],lp
ram:0009efd4  ld.w 0x4[sp],r29
ram:0009efd8  ld.w 0x8[sp],r28
ram:0009efdc  ld.w 0xc[sp],r27
ram:0009efe0  addi 0x14,sp,sp
ram:0009efe4  jmp [lp]
*/
