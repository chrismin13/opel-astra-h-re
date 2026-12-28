// FUN_ram_0001e534 @ ram:0001e534  (44 bytes)

undefined1 FUN_ram_0001e534(undefined2 *param_1,undefined1 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  
  *param_1 = 0;
  uVar1 = FUN_ram_0001e560(param_1,param_2,param_3);
  return uVar1;
}


/* ---- disassembly ----
ram:0001e534  add -0x4,sp
ram:0001e536  st.w lp,0x0[sp]
ram:0001e53a  mov r6,r11
ram:0001e53c  mov r7,r10
ram:0001e53e  zxb r10
ram:0001e540  mov r8,r12
ram:0001e542  st.h r0,0x0[r11]
ram:0001e546  mov r11,r6
ram:0001e548  mov r10,r17
ram:0001e54a  mov r17,r7
ram:0001e54c  mov r12,r8
ram:0001e54e  jarl 0x0001e560,lp
ram:0001e552  mov r10,r11
ram:0001e554  zxb r11
ram:0001e556  mov r11,r10
ram:0001e558  ld.w 0x0[sp],lp
ram:0001e55c  add 0x4,sp
ram:0001e55e  jmp [lp]
*/
