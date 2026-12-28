// CFuSettings_GoToMain @ ram:00098a74  (68 bytes)

/* Asks function unit 0x0C to take the display */

void CFuSettings_GoToMain(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = CFuBase_RequestDataExchange(param_1,0xc,0x80,2);
  if (iVar1 == 0) {
    uVar2 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
    log_begin_module(uVar2,1);
    log_printf("Could not RequestDataExchange(FURUCOM_FU_MAIN,...)\n");
  }
  return;
}


/* ---- disassembly ----
ram:00098a74  add -0x8,sp
ram:00098a76  st.w lp,0x4[sp]
ram:00098a7a  st.w r29,0x0[sp]
ram:00098a7e  mov r6,r29
ram:00098a80  mov r29,r6
ram:00098a82  mov 0xc,r7
ram:00098a84  movea 0x80,r0,r8
ram:00098a88  mov 0x2,r9
ram:00098a8a  jarl 0x0008e30a,lp
ram:00098a8e  cmp r0,r10
ram:00098a90  bne 0x00098aac
ram:00098a92  ld.w 0x5c[r29],r6
ram:00098a96  jarl 0x0002e12e,lp
ram:00098a9a  mov r10,r6
ram:00098a9c  mov 0x1,r7
ram:00098a9e  jarl 0x0002e1c2,lp
ram:00098aa2  mov 0xd5754,r6
ram:00098aa8  jarl 0x0002e21e,lp
ram:00098aac  LAB_ram_00098aac: ld.w 0x4[sp],lp
ram:00098ab0  ld.w 0x0[sp],r29
ram:00098ab4  add 0x8,sp
ram:00098ab6  jmp [lp]
*/
