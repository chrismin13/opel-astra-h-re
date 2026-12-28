// FUN_ram_0003ff0a @ ram:0003ff0a  (42 bytes)

undefined1
FUN_ram_0003ff0a(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined1 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_0009f508(param_2,*param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:0003ff0a  add -0x4,sp
ram:0003ff0c  st.w lp,0x0[sp]
ram:0003ff10  mov r7,r10
ram:0003ff12  mov r8,r11
ram:0003ff14  zxb r9
ram:0003ff16  mov r10,r6
ram:0003ff18  ld.bu 0x0[r11],r17
ram:0003ff1c  mov r17,r7
ram:0003ff1e  mov r9,r16
ram:0003ff20  mov r16,r8
ram:0003ff22  jarl 0x0009f508,lp
ram:0003ff26  mov r10,r11
ram:0003ff28  zxb r11
ram:0003ff2a  mov r11,r10
ram:0003ff2c  ld.w 0x0[sp],lp
ram:0003ff30  add 0x4,sp
ram:0003ff32  jmp [lp]
*/
