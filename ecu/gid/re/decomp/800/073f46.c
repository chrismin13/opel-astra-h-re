// FUN_ram_00073f46 @ ram:00073f46  (90 bytes)

void FUN_ram_00073f46(int param_1,undefined4 param_2)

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
      *(undefined4 *)(param_1 + 0xf80) = param_2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00073f46  add -0xc,sp
ram:00073f48  st.w lp,0x8[sp]
ram:00073f4c  st.w r28,0x4[sp]
ram:00073f50  st.w r29,0x0[sp]
ram:00073f54  mov r6,r29
ram:00073f56  mov r7,r28
ram:00073f58  mov r29,r6
ram:00073f5a  mov 0x1,r7
ram:00073f5c  jarl 0x00090fac,lp
ram:00073f60  cmp r0,r10
ram:00073f62  be 0x00073f90
ram:00073f64  mov r29,r6
ram:00073f66  mov r28,r7
ram:00073f68  jarl 0x00090008,lp
ram:00073f6c  cmp r0,r10
ram:00073f6e  be 0x00073f76
ram:00073f70  st.w r28,0xf80[r29]
ram:00073f74  br 0x00073f90
ram:00073f76  LAB_ram_00073f76: ld.w 0x5c[r29],r6
ram:00073f7a  jarl 0x0002ec72,lp
ram:00073f7e  mov r10,r6
ram:00073f80  mov 0x1,r7
ram:00073f82  jarl 0x0002ed06,lp
ram:00073f86  mov 0xd3724,r6
ram:00073f8c  jarl 0x0002ed62,lp
ram:00073f90  LAB_ram_00073f90: ld.w 0x8[sp],lp
ram:00073f94  ld.w 0x0[sp],r29
ram:00073f98  ld.w 0x4[sp],r28
ram:00073f9c  add 0xc,sp
ram:00073f9e  jmp [lp]
*/
