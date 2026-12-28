// FUN_ram_000b23a6 @ ram:000b23a6  (122 bytes)

undefined1 * FUN_ram_000b23a6(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  
  if (((param_1 == (int *)0x0) || (iVar4 = param_1[2], iVar4 == 0)) ||
     (iVar2 = *param_1, 0x100 < iVar2)) {
    puVar3 = (undefined1 *)0x0;
  }
  else {
    for (iVar5 = 0; iVar5 < iVar2; iVar5 = iVar5 + 1) {
      uVar1 = LCD_Color2Index(*(undefined4 *)(iVar5 * 4 + iVar4));
      (&DAT_ram_010d4878)[iVar5] = uVar1;
    }
    puVar3 = &DAT_ram_010d4878;
  }
  return puVar3;
}


/* ---- disassembly ----
ram:000b23a6  addi -0x14,sp,sp
ram:000b23aa  st.w lp,0x10[sp]
ram:000b23ae  st.w r26,0xc[sp]
ram:000b23b2  st.w r27,0x8[sp]
ram:000b23b6  st.w r28,0x4[sp]
ram:000b23ba  st.w r29,0x0[sp]
ram:000b23be  cmp r0,r6
ram:000b23c0  be 0x000b23d4
ram:000b23c2  ld.w 0x8[r6],r11
ram:000b23c6  cmp r0,r11
ram:000b23c8  be 0x000b23d4
ram:000b23ca  ld.w 0x0[r6],r10
ram:000b23ce  addi -0x100,r10,r0
ram:000b23d2  ble 0x000b23d8
ram:000b23d4  LAB_ram_000b23d4: mov 0x0,r10
ram:000b23d6  br 0x000b2406
ram:000b23d8  LAB_ram_000b23d8: mov r10,r27
ram:000b23da  mov r11,r26
ram:000b23dc  mov 0x0,r29
ram:000b23de  br 0x000b23fa
ram:000b23e0  LAB_ram_000b23e0: mov r29,r17
ram:000b23e2  shl 0x2,r17
ram:000b23e4  add r26,r17
ram:000b23e6  ld.w 0x0[r17],r6
ram:000b23ea  mov r29,r28
ram:000b23ec  movhi 0x10d,r28,r28
ram:000b23f0  jarl 0x000b1d6c,lp
ram:000b23f4  st.b r10,0x4878[r28]
ram:000b23f8  add 0x1,r29
ram:000b23fa  LAB_ram_000b23fa: cmp r27,r29
ram:000b23fc  blt 0x000b23e0
ram:000b23fe  movhi 0x10d,r0,r10
ram:000b2402  movea 0x4878,r10,r10
ram:000b2406  LAB_ram_000b2406: ld.w 0xc[sp],r26
ram:000b240a  ld.w 0x8[sp],r27
ram:000b240e  ld.w 0x4[sp],r28
ram:000b2412  ld.w 0x0[sp],r29
ram:000b2416  ld.w 0x10[sp],lp
ram:000b241a  addi 0x14,sp,sp
ram:000b241e  jmp [lp]
*/
