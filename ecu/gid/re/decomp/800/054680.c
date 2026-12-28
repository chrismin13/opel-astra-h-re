// FUN_ram_00054680 @ ram:00054680  (26 bytes)

undefined4 FUN_ram_00054680(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(int *)(param_1 + 4) <= param_2) &&
     (param_2 < *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4))) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00054680  ld.w 0x4[r6],r11
ram:00054684  mov 0x0,r10
ram:00054686  cmp r11,r7
ram:00054688  blt 0x00054696
ram:0005468a  ld.w 0xc[r6],r17
ram:0005468e  add r11,r17
ram:00054690  cmp r17,r7
ram:00054692  bge 0x00054696
ram:00054694  mov 0x1,r10
ram:00054696  LAB_ram_00054696: zxb r10
ram:00054698  jmp [lp]
*/
