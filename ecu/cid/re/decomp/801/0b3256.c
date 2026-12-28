// FUN_ram_000b3256 @ ram:000b3256  (122 bytes)

undefined1 * FUN_ram_000b3256(int *param_1)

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
      (&DAT_ram_010d51a0)[iVar5] = uVar1;
    }
    puVar3 = &DAT_ram_010d51a0;
  }
  return puVar3;
}


/* ---- disassembly ----
ram:000b3256  addi -0x14,sp,sp
ram:000b325a  st.w lp,0x10[sp]
ram:000b325e  st.w r26,0xc[sp]
ram:000b3262  st.w r27,0x8[sp]
ram:000b3266  st.w r28,0x4[sp]
ram:000b326a  st.w r29,0x0[sp]
ram:000b326e  cmp r0,r6
ram:000b3270  be 0x000b3284
ram:000b3272  ld.w 0x8[r6],r11
ram:000b3276  cmp r0,r11
ram:000b3278  be 0x000b3284
ram:000b327a  ld.w 0x0[r6],r10
ram:000b327e  addi -0x100,r10,r0
ram:000b3282  ble 0x000b3288
ram:000b3284  LAB_ram_000b3284: mov 0x0,r10
ram:000b3286  br 0x000b32b6
ram:000b3288  LAB_ram_000b3288: mov r10,r27
ram:000b328a  mov r11,r26
ram:000b328c  mov 0x0,r29
ram:000b328e  br 0x000b32aa
ram:000b3290  LAB_ram_000b3290: mov r29,r17
ram:000b3292  shl 0x2,r17
ram:000b3294  add r26,r17
ram:000b3296  ld.w 0x0[r17],r6
ram:000b329a  mov r29,r28
ram:000b329c  movhi 0x10d,r28,r28
ram:000b32a0  jarl 0x000b2c1c,lp
ram:000b32a4  st.b r10,0x51a0[r28]
ram:000b32a8  add 0x1,r29
ram:000b32aa  LAB_ram_000b32aa: cmp r27,r29
ram:000b32ac  blt 0x000b3290
ram:000b32ae  movhi 0x10d,r0,r10
ram:000b32b2  movea 0x51a0,r10,r10
ram:000b32b6  LAB_ram_000b32b6: ld.w 0xc[sp],r26
ram:000b32ba  ld.w 0x8[sp],r27
ram:000b32be  ld.w 0x4[sp],r28
ram:000b32c2  ld.w 0x0[sp],r29
ram:000b32c6  ld.w 0x10[sp],lp
ram:000b32ca  addi 0x14,sp,sp
ram:000b32ce  jmp [lp]
*/
