// FUN_ram_0009db5e @ ram:0009db5e  (194 bytes)

uint FUN_ram_0009db5e(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_ram_0008f2f2(param_1,param_2,param_3,param_4);
  if (param_2 == 3) {
    iVar2 = FUN_ram_0008bddc(param_1 + 0xc0,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = FUN_ram_0008bddc(param_1 + 0xb0,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    uVar3 = FUN_ram_0009f62e();
    uVar3 = FUN_ram_0009f6ee(uVar3);
    FUN_ram_0008d1a0(param_1 + 0xe0,uVar3);
    iVar2 = FUN_ram_0008d386(param_1 + 0xe0,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0009db5e  addi -0x18,sp,sp
ram:0009db62  st.w lp,0x14[sp]
ram:0009db66  st.w r25,0x10[sp]
ram:0009db6a  st.w r26,0xc[sp]
ram:0009db6e  st.w r27,0x8[sp]
ram:0009db72  st.w r28,0x4[sp]
ram:0009db76  st.w r29,0x0[sp]
ram:0009db7a  mov r6,r27
ram:0009db7c  mov r7,r25
ram:0009db7e  mov r8,r28
ram:0009db80  zxb r28
ram:0009db82  mov r9,r26
ram:0009db84  mov 0x0,r29
ram:0009db86  mov r27,r6
ram:0009db88  mov r25,r7
ram:0009db8a  mov r28,r17
ram:0009db8c  mov r17,r8
ram:0009db8e  mov r26,r9
ram:0009db90  jarl 0x0008f2f2,lp
ram:0009db94  mov r10,r11
ram:0009db96  mov r11,r29
ram:0009db98  cmp 0x3,r25
ram:0009db9a  bne 0x0009dbfa
ram:0009db9c  movea 0xc0,r27,r6
ram:0009dba0  mov r28,r16
ram:0009dba2  mov r16,r8
ram:0009dba4  mov r29,r15
ram:0009dba6  add r26,r15
ram:0009dba8  mov r15,r9
ram:0009dbaa  mov 0x3,r7
ram:0009dbac  jarl 0x0008bddc,lp
ram:0009dbb0  add r10,r29
ram:0009dbb2  zxh r29
ram:0009dbb4  movea 0xb0,r27,r6
ram:0009dbb8  mov r28,r14
ram:0009dbba  mov r14,r8
ram:0009dbbc  mov r29,r13
ram:0009dbbe  add r26,r13
ram:0009dbc0  mov r13,r9
ram:0009dbc2  mov 0x3,r7
ram:0009dbc4  jarl 0x0008bddc,lp
ram:0009dbc8  add r10,r29
ram:0009dbca  zxh r29
ram:0009dbcc  jarl 0x0009f62e,lp
ram:0009dbd0  mov r10,r6
ram:0009dbd2  jarl 0x0009f6ee,lp
ram:0009dbd6  movea 0xe0,r27,r6
ram:0009dbda  mov r10,r7
ram:0009dbdc  jarl 0x0008d1a0,lp
ram:0009dbe0  movea 0xe0,r27,r6
ram:0009dbe4  mov r28,r12
ram:0009dbe6  mov r12,r8
ram:0009dbe8  mov r29,r11
ram:0009dbea  add r26,r11
ram:0009dbec  mov r11,r9
ram:0009dbee  mov 0x3,r7
ram:0009dbf0  jarl 0x0008d386,lp
ram:0009dbf4  mov r10,r11
ram:0009dbf6  add r11,r29
ram:0009dbf8  zxh r29
ram:0009dbfa  LAB_ram_0009dbfa: mov r29,r10
ram:0009dbfc  mov r10,r11
ram:0009dbfe  zxh r11
ram:0009dc00  mov r11,r10
ram:0009dc02  ld.w 0x14[sp],lp
ram:0009dc06  ld.w 0x0[sp],r29
ram:0009dc0a  ld.w 0x4[sp],r28
ram:0009dc0e  ld.w 0x8[sp],r27
ram:0009dc12  ld.w 0xc[sp],r26
ram:0009dc16  ld.w 0x10[sp],r25
ram:0009dc1a  addi 0x18,sp,sp
ram:0009dc1e  jmp [lp]
*/
