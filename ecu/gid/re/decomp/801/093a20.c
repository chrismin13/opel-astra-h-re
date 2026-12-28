// FUN_ram_00093a20 @ ram:00093a20  (94 bytes)

void FUN_ram_00093a20(int param_1,char param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  
  uVar1 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
  FUN_ram_0002ea64(uVar1,8);
  if (param_2 == '\0') {
    pcVar2 = "NOT MainCDO";
  }
  else {
    pcVar2 = "MainCDO";
  }
  log_printf("Display Priority State received: is %s\n",pcVar2);
  FUN_ram_00093b44(param_1,param_1 + 0x74);
  return;
}


/* ---- disassembly ----
ram:00093a20  add -0xc,sp
ram:00093a22  st.w lp,0x8[sp]
ram:00093a26  st.w r28,0x4[sp]
ram:00093a2a  st.w r29,0x0[sp]
ram:00093a2e  mov r6,r29
ram:00093a30  mov r7,r28
ram:00093a32  zxb r28
ram:00093a34  ld.w 0x5c[r29],r6
ram:00093a38  jarl 0x0002e9d0,lp
ram:00093a3c  mov r10,r6
ram:00093a3e  mov 0x8,r7
ram:00093a40  jarl 0x0002ea64,lp
ram:00093a44  mov r28,r17
ram:00093a46  cmp r0,r17
ram:00093a48  be 0x00093a52
ram:00093a4a  mov 0xda4d0,r10
ram:00093a50  br 0x00093a58
ram:00093a52  LAB_ram_00093a52: mov 0xda500,r10
ram:00093a58  LAB_ram_00093a58: mov r10,r7
ram:00093a5a  mov 0xda4d8,r6
ram:00093a60  jarl 0x0002eac0,lp
ram:00093a64  mov r29,r6
ram:00093a66  movea 0x74,r29,r7
ram:00093a6a  jarl 0x00093b44,lp
ram:00093a6e  ld.w 0x8[sp],lp
ram:00093a72  ld.w 0x0[sp],r29
ram:00093a76  ld.w 0x4[sp],r28
ram:00093a7a  add 0xc,sp
ram:00093a7c  jmp [lp]
*/
