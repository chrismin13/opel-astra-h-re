// FUN_ram_000386ca @ ram:000386ca  (20 bytes)

undefined4 FUN_ram_000386ca(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 4) == param_1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000386ca  ld.w 0x4[r7],r17
ram:000386ce  cmp r6,r17
ram:000386d0  bne 0x000386d6
ram:000386d2  mov 0x0,r11
ram:000386d4  br 0x000386da
ram:000386d6  LAB_ram_000386d6: ld.w 0x4[r7],r11
ram:000386da  LAB_ram_000386da: mov r11,r10
ram:000386dc  jmp [lp]
*/
