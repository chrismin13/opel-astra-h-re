// FUN_ram_00080028 @ ram:00080028  (58 bytes)

void FUN_ram_00080028(int param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x638) = param_2;
  iVar1 = FUN_ram_000a828c(0x3a,param_1 + 0x638,1);
  if (iVar1 == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("Unable to store timermode in RTC!");
  }
  return;
}


/* ---- disassembly ----
ram:00080028  add -0x4,sp
ram:0008002a  st.w lp,0x0[sp]
ram:0008002e  mov r6,r10
ram:00080030  mov r7,r11
ram:00080032  st.w r11,0x638[r10]
ram:00080036  movea 0x638,r10,r7
ram:0008003a  movea 0x3a,r0,r6
ram:0008003e  mov 0x1,r8
ram:00080040  jarl 0x000a828c,lp
ram:00080044  cmp r0,r10
ram:00080046  bne 0x0008005a
ram:00080048  mov 0xf,r6
ram:0008004a  mov 0x1,r7
ram:0008004c  jarl 0x0002ed1a,lp
ram:00080050  mov 0xd5e08,r6
ram:00080056  jarl 0x0002ed62,lp
ram:0008005a  LAB_ram_0008005a: ld.w 0x0[sp],lp
ram:0008005e  add 0x4,sp
ram:00080060  jmp [lp]
*/
