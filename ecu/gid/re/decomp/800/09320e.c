// FUN_ram_0009320e @ ram:0009320e  (90 bytes)

void FUN_ram_0009320e(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00090fac(param_1,1);
  if (iVar1 != 0) {
    iVar1 = FUN_ram_00090008(param_1,param_2);
    if (iVar1 == 0) {
      uVar2 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
      FUN_ram_0002ed06(uVar2,1);
      log_printf("Could not build popup\n");
    }
    else {
      *(undefined4 *)(param_1 + 0x2370) = param_2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009320e  add -0xc,sp
ram:00093210  st.w lp,0x8[sp]
ram:00093214  st.w r28,0x4[sp]
ram:00093218  st.w r29,0x0[sp]
ram:0009321c  mov r6,r29
ram:0009321e  mov r7,r28
ram:00093220  mov r29,r6
ram:00093222  mov 0x1,r7
ram:00093224  jarl 0x00090fac,lp
ram:00093228  cmp r0,r10
ram:0009322a  be 0x00093258
ram:0009322c  mov r29,r6
ram:0009322e  mov r28,r7
ram:00093230  jarl 0x00090008,lp
ram:00093234  cmp r0,r10
ram:00093236  be 0x0009323e
ram:00093238  st.w r28,0x2370[r29]
ram:0009323c  br 0x00093258
ram:0009323e  LAB_ram_0009323e: ld.w 0x5c[r29],r6
ram:00093242  jarl 0x0002ec72,lp
ram:00093246  mov r10,r6
ram:00093248  mov 0x1,r7
ram:0009324a  jarl 0x0002ed06,lp
ram:0009324e  mov 0xd9330,r6
ram:00093254  jarl 0x0002ed62,lp
ram:00093258  LAB_ram_00093258: ld.w 0x8[sp],lp
ram:0009325c  ld.w 0x0[sp],r29
ram:00093260  ld.w 0x4[sp],r28
ram:00093264  add 0xc,sp
ram:00093266  jmp [lp]
*/
