// OAT_PrintValueString @ ram:00075a52  (228 bytes)

/* Status 0 prints the value, 1 --.-, 2 F, 3 empty */

void OAT_PrintValueString(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 auStack_10 [4];
  
  log_begin(0xf,0x20);
  log_printf("OAT::PrintValueString()+++\n");
  uVar1 = OAT_CalculateFunctionValue(param_1);
  uVar2 = (**(code **)(*(int *)(param_1 + 100) + 0x24))
                    (*(short *)(*(int *)(param_1 + 100) + 0x20) + param_1,auStack_10);
  if (uVar2 == 0) {
    OAT_FormatTemperature(param_1,uVar1);
  }
  else if (uVar2 == 1) {
    OAT_SetText(param_1,&DAT_ram_000cfdf8);
    OAT_PublishTemperature(param_1,0,0);
  }
  else if (uVar2 < 3) {
    OAT_SetText(param_1,&DAT_ram_000cfdf4);
    OAT_PublishTemperature(param_1,0,0);
  }
  else if (uVar2 == 3) {
    OAT_SetText(param_1,&DAT_ram_000cfdf6);
    OAT_PublishTemperature(param_1,0,0);
  }
  else {
    CBcFunction_Log(param_1,0,"Unknown OAT value state.");
  }
  log_begin(0xf,0x20);
  log_printf("OAT::PrintValueString()---\n");
  return;
}


/* ---- disassembly ----
ram:00075a52  add -0x10,sp
ram:00075a54  st.w lp,0xc[sp]
ram:00075a58  st.w r28,0x8[sp]
ram:00075a5c  st.w r29,0x4[sp]
ram:00075a60  mov r6,r29
ram:00075a62  mov 0xf,r6
ram:00075a64  movea 0x20,r0,r7
ram:00075a68  jarl 0x0002e1d6,lp
ram:00075a6c  mov 0xcfe00,r6
ram:00075a72  jarl 0x0002e21e,lp
ram:00075a76  mov r29,r6
ram:00075a78  jarl 0x0007562e,lp
ram:00075a7c  mov r10,r28
ram:00075a7e  ld.w 0x64[r29],r10
ram:00075a82  addi 0x20,r10,r10
ram:00075a86  ld.h 0x0[r10],r16
ram:00075a8a  mov r16,r17
ram:00075a8c  add r29,r17
ram:00075a8e  mov r17,r6
ram:00075a90  movea 0x0,sp,r7
ram:00075a94  ld.w 0x4[r10],r15
ram:00075a98  mov 0x75aa0,lp
ram:00075a9e  jmp [r15]
ram:00075aa0  cmp 0x1,r10
ram:00075aa2  bc 0x00075aae
ram:00075aa4  be 0x00075aba
ram:00075aa6  cmp 0x3,r10
ram:00075aa8  bc 0x00075ad2
ram:00075aaa  be 0x00075aea
ram:00075aac  br 0x00075b02
ram:00075aae  LAB_ram_00075aae: mov r29,r6
ram:00075ab0  mov r28,r14
ram:00075ab2  mov r14,r7
ram:00075ab4  jarl 0x00075b36,lp
ram:00075ab8  br 0x00075b10
ram:00075aba  LAB_ram_00075aba: mov r29,r6
ram:00075abc  mov 0xcfdf8,r7
ram:00075ac2  jarl 0x00076564,lp
ram:00075ac6  mov r29,r6
ram:00075ac8  mov 0x0,r7
ram:00075aca  mov 0x0,r8
ram:00075acc  jarl 0x00076082,lp
ram:00075ad0  br 0x00075b10
ram:00075ad2  LAB_ram_00075ad2: mov r29,r6
ram:00075ad4  mov 0xcfdf4,r7
ram:00075ada  jarl 0x00076564,lp
ram:00075ade  mov r29,r6
ram:00075ae0  mov 0x0,r7
ram:00075ae2  mov 0x0,r8
ram:00075ae4  jarl 0x00076082,lp
ram:00075ae8  br 0x00075b10
ram:00075aea  LAB_ram_00075aea: mov r29,r6
ram:00075aec  mov 0xcfdf6,r7
ram:00075af2  jarl 0x00076564,lp
ram:00075af6  mov r29,r6
ram:00075af8  mov 0x0,r7
ram:00075afa  mov 0x0,r8
ram:00075afc  jarl 0x00076082,lp
ram:00075b00  br 0x00075b10
ram:00075b02  LAB_ram_00075b02: mov r29,r6
ram:00075b04  mov 0x0,r7
ram:00075b06  mov 0xcfe38,r8
ram:00075b0c  jarl 0x0006f870,lp
ram:00075b10  LAB_ram_00075b10: mov 0xf,r6
ram:00075b12  movea 0x20,r0,r7
ram:00075b16  jarl 0x0002e1d6,lp
ram:00075b1a  mov 0xcfe1c,r6
ram:00075b20  jarl 0x0002e21e,lp
ram:00075b24  ld.w 0xc[sp],lp
ram:00075b28  ld.w 0x4[sp],r29
ram:00075b2c  ld.w 0x8[sp],r28
ram:00075b30  addi 0x10,sp,sp
ram:00075b34  jmp [lp]
*/
