// FUN_ram_0003fcc6 @ ram:0003fcc6  (42 bytes)

undefined1
FUN_ram_0003fcc6(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined1 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_000a02d2(param_2,*param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:0003fcc6  add -0x4,sp
ram:0003fcc8  st.w lp,0x0[sp]
ram:0003fccc  mov r7,r10
ram:0003fcce  mov r8,r11
ram:0003fcd0  zxb r9
ram:0003fcd2  mov r10,r6
ram:0003fcd4  ld.bu 0x0[r11],r17
ram:0003fcd8  mov r17,r7
ram:0003fcda  mov r9,r16
ram:0003fcdc  mov r16,r8
ram:0003fcde  jarl 0x000a02d2,lp
ram:0003fce2  mov r10,r11
ram:0003fce4  zxb r11
ram:0003fce6  mov r11,r10
ram:0003fce8  ld.w 0x0[sp],lp
ram:0003fcec  add 0x4,sp
ram:0003fcee  jmp [lp]
*/
