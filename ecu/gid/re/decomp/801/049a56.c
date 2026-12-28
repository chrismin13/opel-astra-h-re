// FUN_ram_00049a56 @ ram:00049a56  (164 bytes)

bool FUN_ram_00049a56(int param_1)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = true;
  iVar2 = FUN_ram_000a9104(0x53,param_1 + 4,2);
  if (iVar2 == 0) {
    bVar1 = false;
  }
  else {
    iVar2 = FUN_ram_000a9104(0x55,param_1 + 6,2);
    if (iVar2 == 0) {
      bVar1 = false;
    }
    else {
      iVar2 = FUN_ram_000a9104(0x57,param_1 + 8,4);
      if (iVar2 == 0) {
        bVar1 = false;
      }
    }
  }
  if (bVar1) {
    FUN_ram_0002ec9e("SaveHeaterHistory, LcdCorr: %d, LcdAvr: %d, RawTime: %d",
                     (int)*(short *)(param_1 + 4),(int)*(short *)(param_1 + 6),
                     *(undefined4 *)(param_1 + 8));
  }
  else {
    iVar2 = FUN_ram_00048df8();
    FUN_ram_0002ea64(*(undefined4 *)(iVar2 + 4),2);
    log_printf("HeaterModel: Error in writing to EEPROM");
  }
  return bVar1;
}


/* ---- disassembly ----
ram:00049a56  add -0xc,sp
ram:00049a58  st.w lp,0x8[sp]
ram:00049a5c  st.w r28,0x4[sp]
ram:00049a60  st.w r29,0x0[sp]
ram:00049a64  mov r6,r29
ram:00049a66  mov 0x1,r28
ram:00049a68  movea 0x4,r29,r7
ram:00049a6c  movea 0x53,r0,r6
ram:00049a70  mov 0x2,r8
ram:00049a72  jarl 0x000a9104,lp
ram:00049a76  cmp r0,r10
ram:00049a78  bne 0x00049a7e
ram:00049a7a  mov 0x0,r28
ram:00049a7c  br 0x00049aa8
ram:00049a7e  LAB_ram_00049a7e: movea 0x6,r29,r7
ram:00049a82  movea 0x55,r0,r6
ram:00049a86  mov 0x2,r8
ram:00049a88  jarl 0x000a9104,lp
ram:00049a8c  cmp r0,r10
ram:00049a8e  bne 0x00049a94
ram:00049a90  mov 0x0,r28
ram:00049a92  br 0x00049aa8
ram:00049a94  LAB_ram_00049a94: movea 0x8,r29,r7
ram:00049a98  movea 0x57,r0,r6
ram:00049a9c  mov 0x4,r8
ram:00049a9e  jarl 0x000a9104,lp
ram:00049aa2  cmp r0,r10
ram:00049aa4  bne 0x00049aa8
ram:00049aa6  mov 0x0,r28
ram:00049aa8  LAB_ram_00049aa8: mov r28,r17
ram:00049aaa  cmp r0,r17
ram:00049aac  bne 0x00049ac8
ram:00049aae  jarl 0x00048df8,lp
ram:00049ab2  ld.w 0x4[r10],r6
ram:00049ab6  mov 0x2,r7
ram:00049ab8  jarl 0x0002ea64,lp
ram:00049abc  mov 0xce3d4,r6
ram:00049ac2  jarl 0x0002eac0,lp
ram:00049ac6  br 0x00049ae2
ram:00049ac8  LAB_ram_00049ac8: ld.h 0x4[r29],r16
ram:00049acc  mov r16,r7
ram:00049ace  ld.h 0x6[r29],r15
ram:00049ad2  mov r15,r8
ram:00049ad4  ld.w 0x8[r29],r9
ram:00049ad8  mov 0xce3fc,r6
ram:00049ade  jarl 0x0002ec9e,lp
ram:00049ae2  LAB_ram_00049ae2: mov r28,r14
ram:00049ae4  mov r14,r11
ram:00049ae6  zxb r11
ram:00049ae8  mov r11,r10
ram:00049aea  ld.w 0x8[sp],lp
ram:00049aee  ld.w 0x0[sp],r29
ram:00049af2  ld.w 0x4[sp],r28
ram:00049af6  add 0xc,sp
ram:00049af8  jmp [lp]
*/
