// FUN_ram_000bbcfa @ ram:000bbcfa  (54 bytes)

void FUN_ram_000bbcfa(short param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_000bc012();
  if (iVar1 != 0) {
    FUN_ram_000bc03c((int)param_1,param_2);
  }
  return;
}


/* ---- disassembly ----
ram:000bbcfa  add -0xc,sp
ram:000bbcfc  st.w lp,0x8[sp]
ram:000bbd00  st.w r28,0x4[sp]
ram:000bbd04  st.w r29,0x0[sp]
ram:000bbd08  shl 0x10,r6
ram:000bbd0a  sar 0x10,r6
ram:000bbd0c  mov r7,r28
ram:000bbd0e  mov r6,r29
ram:000bbd10  jarl 0x000bc012,lp
ram:000bbd14  cmp r0,r10
ram:000bbd16  be 0x000bbd20
ram:000bbd18  mov r29,r6
ram:000bbd1a  mov r28,r7
ram:000bbd1c  jarl 0x000bc03c,lp
ram:000bbd20  LAB_ram_000bbd20: ld.w 0x4[sp],r28
ram:000bbd24  ld.w 0x0[sp],r29
ram:000bbd28  ld.w 0x8[sp],lp
ram:000bbd2c  add 0xc,sp
ram:000bbd2e  jmp [lp]
*/
