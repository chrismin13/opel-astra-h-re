// FUN_ram_00070eca @ ram:00070eca  (40 bytes)

bool FUN_ram_00070eca(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_0007b83a(param_1 + 0x3c);
  return iVar1 != 0;
}


/* ---- disassembly ----
ram:00070eca  add -0x4,sp
ram:00070ecc  st.w lp,0x0[sp]
ram:00070ed0  mov r6,r10
ram:00070ed2  movea 0x3c,r10,r6
ram:00070ed6  jarl 0x0007b83a,lp
ram:00070eda  mov r10,r11
ram:00070edc  cmp r0,r11
ram:00070ede  be 0x00070ee4
ram:00070ee0  mov 0x1,r11
ram:00070ee2  br 0x00070ee6
ram:00070ee4  LAB_ram_00070ee4: mov 0x0,r11
ram:00070ee6  LAB_ram_00070ee6: zxb r11
ram:00070ee8  mov r11,r10
ram:00070eea  ld.w 0x0[sp],lp
ram:00070eee  add 0x4,sp
ram:00070ef0  jmp [lp]
*/
