// FUN_ram_000a1902 @ ram:000a1902  (96 bytes)

undefined4 FUN_ram_000a1902(char param_1)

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
    FUN_ram_0002ed06(DAT_ram_010414bc,1);
    log_printf("ISF: Unsupported EcuID, 0x%x, in EcuId2IsfNode",param_1);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000a1902  add -0xc,sp
ram:000a1904  st.w lp,0x8[sp]
ram:000a1908  st.w r28,0x4[sp]
ram:000a190c  st.w r29,0x0[sp]
ram:000a1910  mov r6,r29
ram:000a1912  zxb r29
ram:000a1914  mov 0x2,r28
ram:000a1916  mov r29,r10
ram:000a1918  movea 0x41,r0,r18
ram:000a191c  cmp r18,r10
ram:000a191e  be 0x000a192a
ram:000a1920  movea 0x48,r0,r18
ram:000a1924  cmp r18,r10
ram:000a1926  be 0x000a192e
ram:000a1928  br 0x000a1932
ram:000a192a  LAB_ram_000a192a: mov 0x0,r28
ram:000a192c  br 0x000a194e
ram:000a192e  LAB_ram_000a192e: mov 0x1,r28
ram:000a1930  br 0x000a194e
ram:000a1932  LAB_ram_000a1932: movhi 0x104,r0,r6
ram:000a1936  ld.w 0x14bc[r6],r6
ram:000a193a  mov 0x1,r7
ram:000a193c  jarl 0x0002ed06,lp
ram:000a1940  mov r29,r17
ram:000a1942  mov r17,r7
ram:000a1944  mov 0xda7c0,r6
ram:000a194a  jarl 0x0002ed62,lp
ram:000a194e  LAB_ram_000a194e: mov r28,r11
ram:000a1950  mov r11,r10
ram:000a1952  ld.w 0x8[sp],lp
ram:000a1956  ld.w 0x0[sp],r29
ram:000a195a  ld.w 0x4[sp],r28
ram:000a195e  add 0xc,sp
ram:000a1960  jmp [lp]
*/
