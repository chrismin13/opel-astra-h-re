// FUN_ram_0004249a @ ram:0004249a  (50 bytes)

undefined4 FUN_ram_0004249a(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    FUN_ram_000acbce(param_2,DAT_ram_0100027c,4);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004249a  add -0x4,sp
ram:0004249c  st.w lp,0x0[sp]
ram:000424a0  mov r7,r10
ram:000424a2  zxb r9
ram:000424a4  mov r9,r17
ram:000424a6  cmp r0,r17
ram:000424a8  be 0x000424b0
ram:000424aa  movea 0x31,r0,r11
ram:000424ae  br 0x000424c2
ram:000424b0  LAB_ram_000424b0: mov r10,r6
ram:000424b2  movhi 0x100,r0,r7
ram:000424b6  ld.w 0x27c[r7],r7
ram:000424ba  mov 0x4,r8
ram:000424bc  jarl 0x000acbce,lp
ram:000424c0  mov 0x0,r11
ram:000424c2  LAB_ram_000424c2: mov r11,r10
ram:000424c4  ld.w 0x0[sp],lp
ram:000424c8  add 0x4,sp
ram:000424ca  jmp [lp]
*/
