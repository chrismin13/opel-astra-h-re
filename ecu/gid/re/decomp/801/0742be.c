// FUN_ram_000742be @ ram:000742be  (90 bytes)

void FUN_ram_000742be(int param_1,undefined4 param_2)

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
      *(undefined4 *)(param_1 + 0x10a4) = param_2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000742be  add -0xc,sp
ram:000742c0  st.w lp,0x8[sp]
ram:000742c4  st.w r28,0x4[sp]
ram:000742c8  st.w r29,0x0[sp]
ram:000742cc  mov r6,r29
ram:000742ce  mov r7,r28
ram:000742d0  mov r29,r6
ram:000742d2  mov 0x1,r7
ram:000742d4  jarl 0x00091972,lp
ram:000742d8  cmp r0,r10
ram:000742da  be 0x00074308
ram:000742dc  mov r29,r6
ram:000742de  mov r28,r7
ram:000742e0  jarl 0x000909ce,lp
ram:000742e4  cmp r0,r10
ram:000742e6  be 0x000742ee
ram:000742e8  st.w r28,0x10a4[r29]
ram:000742ec  br 0x00074308
ram:000742ee  LAB_ram_000742ee: ld.w 0x5c[r29],r6
ram:000742f2  jarl 0x0002e9d0,lp
ram:000742f6  mov r10,r6
ram:000742f8  mov 0x1,r7
ram:000742fa  jarl 0x0002ea64,lp
ram:000742fe  mov 0xd482c,r6
ram:00074304  jarl 0x0002eac0,lp
ram:00074308  LAB_ram_00074308: ld.w 0x8[sp],lp
ram:0007430c  ld.w 0x0[sp],r29
ram:00074310  ld.w 0x4[sp],r28
ram:00074314  add 0xc,sp
ram:00074316  jmp [lp]
*/
