// FUN_ram_00093bd4 @ ram:00093bd4  (90 bytes)

void FUN_ram_00093bd4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00091972(param_1,1);
  if (iVar1 != 0) {
    iVar1 = FUN_ram_000909ce(param_1,param_2);
    if (iVar1 == 0) {
      uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
      FUN_ram_0002ea64(uVar2,1);
      log_printf("Could not build popup\n");
    }
    else {
      *(undefined4 *)(param_1 + 0x2370) = param_2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00093bd4  add -0xc,sp
ram:00093bd6  st.w lp,0x8[sp]
ram:00093bda  st.w r28,0x4[sp]
ram:00093bde  st.w r29,0x0[sp]
ram:00093be2  mov r6,r29
ram:00093be4  mov r7,r28
ram:00093be6  mov r29,r6
ram:00093be8  mov 0x1,r7
ram:00093bea  jarl 0x00091972,lp
ram:00093bee  cmp r0,r10
ram:00093bf0  be 0x00093c1e
ram:00093bf2  mov r29,r6
ram:00093bf4  mov r28,r7
ram:00093bf6  jarl 0x000909ce,lp
ram:00093bfa  cmp r0,r10
ram:00093bfc  be 0x00093c04
ram:00093bfe  st.w r28,0x2370[r29]
ram:00093c02  br 0x00093c1e
ram:00093c04  LAB_ram_00093c04: ld.w 0x5c[r29],r6
ram:00093c08  jarl 0x0002e9d0,lp
ram:00093c0c  mov r10,r6
ram:00093c0e  mov 0x1,r7
ram:00093c10  jarl 0x0002ea64,lp
ram:00093c14  mov 0xda5a8,r6
ram:00093c1a  jarl 0x0002eac0,lp
ram:00093c1e  LAB_ram_00093c1e: ld.w 0x8[sp],lp
ram:00093c22  ld.w 0x0[sp],r29
ram:00093c26  ld.w 0x4[sp],r28
ram:00093c2a  add 0xc,sp
ram:00093c2c  jmp [lp]
*/
