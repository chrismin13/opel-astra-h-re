// FUN_ram_00064cbe @ ram:00064cbe  (164 bytes)

void FUN_ram_00064cbe(int param_1,byte param_2,byte param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uStack_d9;
  undefined1 auStack_d8 [200];
  
  FUN_ram_00060b50(auStack_d8);
  if (param_2 == 0xff) {
    iVar2 = FUN_ram_00064c2c(param_1,&uStack_d9,param_3);
  }
  else {
    iVar2 = FUN_ram_00064c2c(param_1,&uStack_d9,param_2);
  }
  if (iVar2 == 0) {
    uVar1 = 0;
    uStack_d9 = 0;
  }
  else {
    if (param_2 == 0xff) {
      param_2 = param_3;
    }
    if (param_2 < 0xf0) {
      uVar1 = 3;
    }
    else {
      uVar1 = 2;
    }
  }
  FUN_ram_00064aca(param_1,uStack_d9,uVar1);
  if (*(char *)(param_1 + 0x68) != '\0') {
    FUN_ram_00064566(param_1,0xa1);
  }
  FUN_ram_00060acc(auStack_d8,2);
  return;
}


/* ---- disassembly ----
ram:00064cbe  addi -0xdc,sp,sp
ram:00064cc2  st.w lp,0xd8[sp]
ram:00064cc6  st.w r27,0xd4[sp]
ram:00064cca  st.w r28,0xd0[sp]
ram:00064cce  st.w r29,0xcc[sp]
ram:00064cd2  mov r6,r28
ram:00064cd4  mov r7,r29
ram:00064cd6  zxb r29
ram:00064cd8  mov r8,r27
ram:00064cda  zxb r27
ram:00064cdc  movea 0x4,sp,r6
ram:00064ce0  jarl 0x00060b50,lp
ram:00064ce4  mov r28,r6
ram:00064ce6  movea 0x3,sp,r7
ram:00064cea  addi -0xff,r29,r0
ram:00064cee  bne 0x00064cf8
ram:00064cf0  mov r27,r8
ram:00064cf2  jarl 0x00064c2c,lp
ram:00064cf6  br 0x00064cfe
ram:00064cf8  LAB_ram_00064cf8: mov r29,r8
ram:00064cfa  jarl 0x00064c2c,lp
ram:00064cfe  LAB_ram_00064cfe: mov r10,r7
ram:00064d00  cmp r0,r7
ram:00064d02  be 0x00064d28
ram:00064d04  addi -0xff,r29,r0
ram:00064d08  bne 0x00064d12
ram:00064d0a  addi -0xf0,r27,r0
ram:00064d0e  bnc 0x00064d20
ram:00064d10  br 0x00064d18
ram:00064d12  LAB_ram_00064d12: addi -0xf0,r29,r0
ram:00064d16  bnc 0x00064d20
ram:00064d18  LAB_ram_00064d18: ld.bu 0x3[sp],r7
ram:00064d1c  mov 0x2,r8
ram:00064d1e  br 0x00064d2a
ram:00064d20  LAB_ram_00064d20: ld.bu 0x3[sp],r7
ram:00064d24  mov 0x3,r8
ram:00064d26  br 0x00064d2a
ram:00064d28  LAB_ram_00064d28: mov 0x0,r8
ram:00064d2a  LAB_ram_00064d2a: mov r28,r6
ram:00064d2c  jarl 0x00064aca,lp
ram:00064d30  ld.bu 0x68[r28],r10
ram:00064d34  cmp r0,r10
ram:00064d36  be 0x00064d42
ram:00064d38  mov r28,r6
ram:00064d3a  movea 0xa1,r0,r7
ram:00064d3e  jarl 0x00064566,lp
ram:00064d42  LAB_ram_00064d42: movea 0x4,sp,r6
ram:00064d46  mov 0x2,r7
ram:00064d48  jarl 0x00060acc,lp
ram:00064d4c  ld.w 0xd4[sp],r27
ram:00064d50  ld.w 0xd0[sp],r28
ram:00064d54  ld.w 0xcc[sp],r29
ram:00064d58  ld.w 0xd8[sp],lp
ram:00064d5c  addi 0xdc,sp,sp
ram:00064d60  jmp [lp]
*/
