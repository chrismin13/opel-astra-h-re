// CFuSettings_GoToMain @ ram:00099926  (68 bytes)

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
ram:00099926  add -0x8,sp
ram:00099928  st.w lp,0x4[sp]
ram:0009992c  st.w r29,0x0[sp]
ram:00099930  mov r6,r29
ram:00099932  mov r29,r6
ram:00099934  mov 0xc,r7
ram:00099936  movea 0x80,r0,r8
ram:0009993a  mov 0x2,r9
ram:0009993c  jarl 0x0008edb8,lp
ram:00099940  cmp r0,r10
ram:00099942  bne 0x0009995e
ram:00099944  ld.w 0x5c[r29],r6
ram:00099948  jarl 0x0002e140,lp
ram:0009994c  mov r10,r6
ram:0009994e  mov 0x1,r7
ram:00099950  jarl 0x0002e1d4,lp
ram:00099954  mov 0xd68e4,r6
ram:0009995a  jarl 0x0002e230,lp
ram:0009995e  LAB_ram_0009995e: ld.w 0x4[sp],lp
ram:00099962  ld.w 0x0[sp],r29
ram:00099966  add 0x8,sp
ram:00099968  jmp [lp]
*/
