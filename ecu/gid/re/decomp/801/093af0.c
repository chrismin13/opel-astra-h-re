// FUN_ram_00093af0 @ ram:00093af0  (84 bytes)

void FUN_ram_00093af0(int param_1,char param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  char cStack_5;
  
  cStack_5 = param_2;
  uVar1 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
  FUN_ram_0002ea64(uVar1,8);
  if (cStack_5 == '\0') {
    pcVar2 = "DEACTIVATE";
  }
  else {
    pcVar2 = "ACTIVATE";
  }
  log_printf("SendHmiSystemSettings - test mode: %s\n",pcVar2);
  cs_post_message(0x7b,&cStack_5,1);
  return;
}


/* ---- disassembly ----
ram:00093af0  add -0x8,sp
ram:00093af2  st.w lp,0x4[sp]
ram:00093af6  mov r6,r10
ram:00093af8  st.b r7,0x3[sp]
ram:00093afc  ld.w 0x5c[r10],r6
ram:00093b00  jarl 0x0002e9d0,lp
ram:00093b04  mov r10,r6
ram:00093b06  mov 0x8,r7
ram:00093b08  jarl 0x0002ea64,lp
ram:00093b0c  ld.bu 0x3[sp],r17
ram:00093b10  cmp r0,r17
ram:00093b12  be 0x00093b1c
ram:00093b14  mov 0xda578,r10
ram:00093b1a  br 0x00093b22
ram:00093b1c  LAB_ram_00093b1c: mov 0xda584,r10
ram:00093b22  LAB_ram_00093b22: mov r10,r7
ram:00093b24  mov 0xda550,r6
ram:00093b2a  jarl 0x0002eac0,lp
ram:00093b2e  movea 0x3,sp,r7
ram:00093b32  movea 0x7b,r0,r6
ram:00093b36  mov 0x1,r8
ram:00093b38  jarl 0x0003a250,lp
ram:00093b3c  ld.w 0x4[sp],lp
ram:00093b40  add 0x8,sp
ram:00093b42  jmp [lp]
*/
