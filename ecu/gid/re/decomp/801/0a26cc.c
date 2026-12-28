// FUN_ram_000a26cc @ ram:000a26cc  (96 bytes)

undefined4 FUN_ram_000a26cc(char param_1)

{
  undefined4 uVar1;
  
  uVar1 = 2;
  if (param_1 == 'A') {
    uVar1 = 0;
  }
  else if (param_1 == 'H') {
    uVar1 = 1;
  }
  else {
    FUN_ram_0002ea64(DAT_ram_01041de4,1);
    log_printf("ISF: Unsupported EcuID, 0x%x, in EcuId2IsfNode",param_1);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000a26cc  add -0xc,sp
ram:000a26ce  st.w lp,0x8[sp]
ram:000a26d2  st.w r28,0x4[sp]
ram:000a26d6  st.w r29,0x0[sp]
ram:000a26da  mov r6,r29
ram:000a26dc  zxb r29
ram:000a26de  mov 0x2,r28
ram:000a26e0  mov r29,r10
ram:000a26e2  movea 0x41,r0,r18
ram:000a26e6  cmp r18,r10
ram:000a26e8  be 0x000a26f4
ram:000a26ea  movea 0x48,r0,r18
ram:000a26ee  cmp r18,r10
ram:000a26f0  be 0x000a26f8
ram:000a26f2  br 0x000a26fc
ram:000a26f4  LAB_ram_000a26f4: mov 0x0,r28
ram:000a26f6  br 0x000a2718
ram:000a26f8  LAB_ram_000a26f8: mov 0x1,r28
ram:000a26fa  br 0x000a2718
ram:000a26fc  LAB_ram_000a26fc: movhi 0x104,r0,r6
ram:000a2700  ld.w 0x1de4[r6],r6
ram:000a2704  mov 0x1,r7
ram:000a2706  jarl 0x0002ea64,lp
ram:000a270a  mov r29,r17
ram:000a270c  mov r17,r7
ram:000a270e  mov 0xdba38,r6
ram:000a2714  jarl 0x0002eac0,lp
ram:000a2718  LAB_ram_000a2718: mov r28,r11
ram:000a271a  mov r11,r10
ram:000a271c  ld.w 0x8[sp],lp
ram:000a2720  ld.w 0x0[sp],r29
ram:000a2724  ld.w 0x4[sp],r28
ram:000a2728  add 0xc,sp
ram:000a272a  jmp [lp]
*/
