// FUN_ram_000bb3fe @ ram:000bb3fe  (64 bytes)

int FUN_ram_000bb3fe(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_000bbb72();
  if (iVar1 != 0) {
    uVar2 = FUN_ram_000bb8f4(iVar1);
    FUN_ram_000bb394(uVar2,0,param_1);
  }
  return (int)(short)iVar1;
}


/* ---- disassembly ----
ram:000bb3fe  add -0xc,sp
ram:000bb400  st.w lp,0x8[sp]
ram:000bb404  st.w r28,0x4[sp]
ram:000bb408  st.w r29,0x0[sp]
ram:000bb40c  mov r6,r28
ram:000bb40e  jarl 0x000bbb72,lp
ram:000bb412  mov r10,r29
ram:000bb414  cmp r0,r29
ram:000bb416  be 0x000bb428
ram:000bb418  mov r29,r6
ram:000bb41a  jarl 0x000bb8f4,lp
ram:000bb41e  mov r10,r6
ram:000bb420  mov r28,r8
ram:000bb422  mov 0x0,r7
ram:000bb424  jarl 0x000bb394,lp
ram:000bb428  LAB_ram_000bb428: mov r29,r10
ram:000bb42a  ld.w 0x0[sp],r29
ram:000bb42e  ld.w 0x8[sp],lp
ram:000bb432  ld.w 0x4[sp],r28
ram:000bb436  shl 0x10,r10
ram:000bb438  sar 0x10,r10
ram:000bb43a  add 0xc,sp
ram:000bb43c  jmp [lp]
*/
