// FUN_ram_00086516 @ ram:00086516  (60 bytes)

undefined1 FUN_ram_00086516(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_00086156(param_1,param_3);
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return uVar1;
}


/* ---- disassembly ----
ram:00086516  add -0xc,sp
ram:00086518  st.w lp,0x8[sp]
ram:0008651c  st.w r28,0x4[sp]
ram:00086520  st.w r29,0x0[sp]
ram:00086524  mov r6,r29
ram:00086526  mov r7,r28
ram:00086528  zxb r8
ram:0008652a  mov r29,r6
ram:0008652c  mov r8,r17
ram:0008652e  mov r17,r7
ram:00086530  jarl 0x00086156,lp
ram:00086534  mov r10,r11
ram:00086536  st.w r28,0x18[r29]
ram:0008653a  mov r11,r16
ram:0008653c  mov r16,r11
ram:0008653e  zxb r11
ram:00086540  mov r11,r10
ram:00086542  ld.w 0x8[sp],lp
ram:00086546  ld.w 0x0[sp],r29
ram:0008654a  ld.w 0x4[sp],r28
ram:0008654e  add 0xc,sp
ram:00086550  jmp [lp]
*/
