// FUN_ram_000421ec @ ram:000421ec  (48 bytes)

undefined4 FUN_ram_000421ec(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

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
ram:000421ec  zxb r9
ram:000421ee  mov r9,r17
ram:000421f0  cmp r0,r17
ram:000421f2  be 0x000421fa
ram:000421f4  movea 0x31,r0,r11
ram:000421f8  br 0x00042218
ram:000421fa  LAB_ram_000421fa: movhi 0x1,r0,r16
ram:000421fe  ld.bu -0x7a4c[r16],r16
ram:00042202  st.b r16,0x0[r7]
ram:00042206  addi 0x1,r7,r15
ram:0004220a  movhi 0x1,r0,r14
ram:0004220e  ld.bu -0x7a4b[r14],r14
ram:00042212  st.b r14,0x0[r15]
ram:00042216  mov 0x0,r11
ram:00042218  LAB_ram_00042218: mov r11,r10
ram:0004221a  jmp [lp]
*/
