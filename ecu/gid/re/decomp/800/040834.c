// FUN_ram_00040834 @ ram:00040834  (28 bytes)

undefined4 FUN_ram_00040834(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    *param_2 = 0xfe;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00040834  zxb r9
ram:00040836  mov r9,r17
ram:00040838  cmp r0,r17
ram:0004083a  be 0x00040842
ram:0004083c  movea 0x31,r0,r11
ram:00040840  br 0x0004084c
ram:00040842  LAB_ram_00040842: movea 0xfe,r0,r16
ram:00040846  st.b r16,0x0[r7]
ram:0004084a  mov 0x0,r11
ram:0004084c  LAB_ram_0004084c: mov r11,r10
ram:0004084e  jmp [lp]
*/
