// FUN_ram_0009fcc4 @ ram:0009fcc4  (236 bytes)

void FUN_ram_0009fcc4(undefined4 param_1,uint param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  
  param_2 = param_2 & 0xff;
  iVar1 = FUN_ram_00098400();
  uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ea64(uVar2,8);
  log_printf("SettingsDB: Retrieving key 0x%x",param_2);
  local_14 = 0;
  eeprom_read(param_2 * 3 + 0x324,&local_14,3);
  iVar1 = FUN_ram_000a0028(param_1,local_14);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_00098400();
    uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
    FUN_ram_0002ea64(uVar2,2);
    log_printf("SettingsDB: Packed data 0x%x from position %d not valid - loading default values!",
               local_14,param_2);
    FUN_ram_0009fdb0(param_1);
  }
  else {
    iVar1 = FUN_ram_00098400();
    uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
    FUN_ram_0002ea64(uVar2,8);
    log_printf("SettingsDB: Loaded packed data 0x%x from position %d",local_14,param_2);
    FUN_ram_000a003e(param_1,local_14,0);
    FUN_ram_0009ff2a(param_1,param_3);
  }
  return;
}


/* ---- disassembly ----
ram:0009fcc4  addi -0x14,sp,sp
ram:0009fcc8  st.w lp,0x10[sp]
ram:0009fccc  st.w r27,0xc[sp]
ram:0009fcd0  st.w r28,0x8[sp]
ram:0009fcd4  st.w r29,0x4[sp]
ram:0009fcd8  mov r6,r28
ram:0009fcda  mov r7,r29
ram:0009fcdc  zxb r29
ram:0009fcde  mov r8,r27
ram:0009fce0  zxb r27
ram:0009fce2  jarl 0x00098400,lp
ram:0009fce6  ld.w 0x5c[r10],r6
ram:0009fcea  jarl 0x0002e9d0,lp
ram:0009fcee  mov r10,r6
ram:0009fcf0  mov 0x8,r7
ram:0009fcf2  jarl 0x0002ea64,lp
ram:0009fcf6  mov r29,r17
ram:0009fcf8  mov r17,r7
ram:0009fcfa  mov 0xdb60c,r6
ram:0009fd00  jarl 0x0002eac0,lp
ram:0009fd04  st.w r0,0x0[sp]
ram:0009fd08  mulhi 0x3,r29,r16
ram:0009fd0c  addi 0x324,r16,r15
ram:0009fd10  mov r15,r14
ram:0009fd12  zxh r14
ram:0009fd14  mov r14,r13
ram:0009fd16  mov r13,r6
ram:0009fd18  movea 0x0,sp,r7
ram:0009fd1c  mov 0x3,r8
ram:0009fd1e  jarl 0x0006aab0,lp
ram:0009fd22  mov r28,r6
ram:0009fd24  ld.w 0x0[sp],r7
ram:0009fd28  jarl 0x000a0028,lp
ram:0009fd2c  cmp r0,r10
ram:0009fd2e  be 0x0009fd6e
ram:0009fd30  jarl 0x00098400,lp
ram:0009fd34  ld.w 0x5c[r10],r6
ram:0009fd38  jarl 0x0002e9d0,lp
ram:0009fd3c  mov r10,r6
ram:0009fd3e  mov 0x8,r7
ram:0009fd40  jarl 0x0002ea64,lp
ram:0009fd44  ld.w 0x0[sp],r7
ram:0009fd48  mov r29,r12
ram:0009fd4a  mov r12,r8
ram:0009fd4c  mov 0xdb62c,r6
ram:0009fd52  jarl 0x0002eac0,lp
ram:0009fd56  mov r28,r6
ram:0009fd58  ld.w 0x0[sp],r7
ram:0009fd5c  mov 0x0,r8
ram:0009fd5e  jarl 0x000a003e,lp
ram:0009fd62  mov r28,r6
ram:0009fd64  mov r27,r11
ram:0009fd66  mov r11,r7
ram:0009fd68  jarl 0x0009ff2a,lp
ram:0009fd6c  br 0x0009fd9a
ram:0009fd6e  LAB_ram_0009fd6e: jarl 0x00098400,lp
ram:0009fd72  ld.w 0x5c[r10],r6
ram:0009fd76  jarl 0x0002e9d0,lp
ram:0009fd7a  mov r10,r6
ram:0009fd7c  mov 0x2,r7
ram:0009fd7e  jarl 0x0002ea64,lp
ram:0009fd82  ld.w 0x0[sp],r7
ram:0009fd86  mov r29,r10
ram:0009fd88  mov r10,r8
ram:0009fd8a  mov 0xdb664,r6
ram:0009fd90  jarl 0x0002eac0,lp
ram:0009fd94  mov r28,r6
ram:0009fd96  jarl 0x0009fdb0,lp
ram:0009fd9a  LAB_ram_0009fd9a: ld.w 0x10[sp],lp
ram:0009fd9e  ld.w 0x4[sp],r29
ram:0009fda2  ld.w 0x8[sp],r28
ram:0009fda6  ld.w 0xc[sp],r27
ram:0009fdaa  addi 0x14,sp,sp
ram:0009fdae  jmp [lp]
*/
