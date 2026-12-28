// signal_init @ ram:000ba208  (104 bytes)

/* Clears the table */

void signal_init(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  if (param_1 == 0) {
    param_1 = lib_signal_table();
  }
  iVar2 = 1;
  do {
    *(undefined4 *)(iVar2 * 4 + param_1) = 0;
    iVar1 = iVar2 + 1;
    bVar3 = iVar2 == 0x1f;
    iVar2 = iVar1;
  } while (iVar1 < 0x20 || bVar3);
  iVar2 = 0x12;
  do {
    *(undefined4 *)(iVar2 * 4 + param_1) = 1;
    iVar1 = iVar2 + 1;
    bVar3 = iVar2 == 0x17;
    iVar2 = iVar1;
  } while (iVar1 < 0x18 || bVar3);
  iVar2 = 0x1d;
  do {
    *(undefined4 *)(iVar2 * 4 + param_1) = 1;
    iVar1 = iVar2 + 1;
    bVar3 = iVar2 == 0x1f;
    iVar2 = iVar1;
  } while (iVar1 < 0x20 || bVar3);
  return;
}


/* ---- disassembly ----
ram:000ba208  add -0x8,sp
ram:000ba20a  st.w lp,0x4[sp]
ram:000ba20e  st.w r28,0x0[sp]
ram:000ba212  mov sp,r28
ram:000ba214  mov r6,lp
ram:000ba216  cmp r0,lp
ram:000ba218  bne 0x000ba220
ram:000ba21a  jarl 0x000ba126,lp
ram:000ba21e  mov r10,lp
ram:000ba220  LAB_ram_000ba220: mov 0x1,r9
ram:000ba222  LAB_ram_000ba222: mov r9,r10
ram:000ba224  shl 0x2,r10
ram:000ba226  add lp,r10
ram:000ba228  st.w r0,0x0[r10]
ram:000ba22c  add 0x1,r9
ram:000ba22e  addi -0x20,r9,r0
ram:000ba232  ble 0x000ba222
ram:000ba234  movea 0x12,r0,r9
ram:000ba238  LAB_ram_000ba238: mov r9,r12
ram:000ba23a  shl 0x2,r12
ram:000ba23c  add lp,r12
ram:000ba23e  mov 0x1,r6
ram:000ba240  st.w r6,0x0[r12]
ram:000ba244  add 0x1,r9
ram:000ba246  addi -0x18,r9,r0
ram:000ba24a  ble 0x000ba238
ram:000ba24c  movea 0x1d,r0,r9
ram:000ba250  LAB_ram_000ba250: mov r9,r7
ram:000ba252  shl 0x2,r7
ram:000ba254  add lp,r7
ram:000ba256  mov 0x1,r6
ram:000ba258  st.w r6,0x0[r7]
ram:000ba25c  add 0x1,r9
ram:000ba25e  addi -0x20,r9,r0
ram:000ba262  ble 0x000ba250
ram:000ba264  ld.w 0x4[sp],lp
ram:000ba268  ld.w 0x0[sp],r28
ram:000ba26c  add 0x8,sp
ram:000ba26e  jmp [lp]
*/
