// FUN_ram_000bacce @ ram:000bacce  (66 bytes)

void FUN_ram_000bacce(short param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_000bb8f4();
  if (*(short *)(iVar1 + 0x16) != 0) {
    FUN_ram_000bac5c((int)param_1);
    FUN_ram_000b999e(iVar1);
    *(undefined2 *)(iVar1 + 0x16) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000bacce  add -0xc,sp
ram:000bacd0  st.w lp,0x8[sp]
ram:000bacd4  st.w r29,0x0[sp]
ram:000bacd8  st.w r28,0x4[sp]
ram:000bacdc  shl 0x10,r6
ram:000bacde  sar 0x10,r6
ram:000bace0  mov r6,r28
ram:000bace2  jarl 0x000bb8f4,lp
ram:000bace6  mov r10,r29
ram:000bace8  ld.h 0x16[r29],r16
ram:000bacec  cmp r0,r16
ram:000bacee  be 0x000bad00
ram:000bacf0  mov r28,r6
ram:000bacf2  jarl 0x000bac5c,lp
ram:000bacf6  mov r29,r6
ram:000bacf8  jarl 0x000b999e,lp
ram:000bacfc  st.h r0,0x16[r29]
ram:000bad00  LAB_ram_000bad00: ld.w 0x4[sp],r28
ram:000bad04  ld.w 0x0[sp],r29
ram:000bad08  ld.w 0x8[sp],lp
ram:000bad0c  add 0xc,sp
ram:000bad0e  jmp [lp]
*/
