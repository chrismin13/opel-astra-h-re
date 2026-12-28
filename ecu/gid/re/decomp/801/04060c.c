// FUN_ram_0004060c @ ram:0004060c  (28 bytes)

undefined4 FUN_ram_0004060c(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    *param_2 = 0x62;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004060c  zxb r9
ram:0004060e  mov r9,r17
ram:00040610  cmp r0,r17
ram:00040612  be 0x0004061a
ram:00040614  movea 0x31,r0,r11
ram:00040618  br 0x00040624
ram:0004061a  LAB_ram_0004061a: movea 0x62,r0,r16
ram:0004061e  st.b r16,0x0[r7]
ram:00040622  mov 0x0,r11
ram:00040624  LAB_ram_00040624: mov r11,r10
ram:00040626  jmp [lp]
*/
