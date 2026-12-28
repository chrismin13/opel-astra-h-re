// FUN_ram_000423ee @ ram:000423ee  (48 bytes)

undefined4 FUN_ram_000423ee(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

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
ram:000423ee  zxb r9
ram:000423f0  mov r9,r17
ram:000423f2  cmp r0,r17
ram:000423f4  be 0x000423fc
ram:000423f6  movea 0x31,r0,r11
ram:000423fa  br 0x0004241a
ram:000423fc  LAB_ram_000423fc: movhi 0x1,r0,r16
ram:00042400  ld.bu -0x7a4c[r16],r16
ram:00042404  st.b r16,0x0[r7]
ram:00042408  addi 0x1,r7,r15
ram:0004240c  movhi 0x1,r0,r14
ram:00042410  ld.bu -0x7a4b[r14],r14
ram:00042414  st.b r14,0x0[r15]
ram:00042418  mov 0x0,r11
ram:0004241a  LAB_ram_0004241a: mov r11,r10
ram:0004241c  jmp [lp]
*/
