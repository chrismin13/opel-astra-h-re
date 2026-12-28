// FUN_ram_000405c0 @ ram:000405c0  (48 bytes)

undefined4 FUN_ram_000405c0(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    *param_2 = DAT_ram_000085b4;
    param_2[1] = DAT_ram_000085b5;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000405c0  zxb r9
ram:000405c2  mov r9,r17
ram:000405c4  cmp r0,r17
ram:000405c6  be 0x000405ce
ram:000405c8  movea 0x31,r0,r11
ram:000405cc  br 0x000405ec
ram:000405ce  LAB_ram_000405ce: movhi 0x1,r0,r16
ram:000405d2  ld.bu -0x7a4c[r16],r16
ram:000405d6  st.b r16,0x0[r7]
ram:000405da  addi 0x1,r7,r15
ram:000405de  movhi 0x1,r0,r14
ram:000405e2  ld.bu -0x7a4b[r14],r14
ram:000405e6  st.b r14,0x0[r15]
ram:000405ea  mov 0x0,r11
ram:000405ec  LAB_ram_000405ec: mov r11,r10
ram:000405ee  jmp [lp]
*/
