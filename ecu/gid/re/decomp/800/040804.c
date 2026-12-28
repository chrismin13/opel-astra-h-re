// FUN_ram_00040804 @ ram:00040804  (48 bytes)

undefined4 FUN_ram_00040804(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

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
ram:00040804  zxb r9
ram:00040806  mov r9,r17
ram:00040808  cmp r0,r17
ram:0004080a  be 0x00040812
ram:0004080c  movea 0x31,r0,r11
ram:00040810  br 0x00040830
ram:00040812  LAB_ram_00040812: movhi 0x1,r0,r16
ram:00040816  ld.bu -0x7a4c[r16],r16
ram:0004081a  st.b r16,0x0[r7]
ram:0004081e  addi 0x1,r7,r15
ram:00040822  movhi 0x1,r0,r14
ram:00040826  ld.bu -0x7a4b[r14],r14
ram:0004082a  st.b r14,0x0[r15]
ram:0004082e  mov 0x0,r11
ram:00040830  LAB_ram_00040830: mov r11,r10
ram:00040832  jmp [lp]
*/
