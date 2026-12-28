// FUN_ram_000546ba @ ram:000546ba  (26 bytes)

undefined4 FUN_ram_000546ba(int param_1,int param_2)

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
ram:000546ba  ld.w 0x4[r6],r11
ram:000546be  mov 0x0,r10
ram:000546c0  cmp r11,r7
ram:000546c2  blt 0x000546d0
ram:000546c4  ld.w 0xc[r6],r17
ram:000546c8  add r11,r17
ram:000546ca  cmp r17,r7
ram:000546cc  bge 0x000546d0
ram:000546ce  mov 0x1,r10
ram:000546d0  LAB_ram_000546d0: zxb r10
ram:000546d2  jmp [lp]
*/
