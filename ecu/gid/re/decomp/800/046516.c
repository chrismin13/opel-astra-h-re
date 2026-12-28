// FUN_ram_00046516 @ ram:00046516  (70 bytes)

int FUN_ram_00046516(int param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_ram_00045216(param_1,*(undefined4 *)(param_2 * 8 + param_1));
  sVar1 = gid_temp_convert(param_1,uVar2,param_2);
  return (int)sVar1;
}


/* ---- disassembly ----
ram:00046516  add -0xc,sp
ram:00046518  st.w lp,0x8[sp]
ram:0004651c  st.w r28,0x4[sp]
ram:00046520  st.w r29,0x0[sp]
ram:00046524  mov r6,r29
ram:00046526  mov r7,r28
ram:00046528  mov r29,r6
ram:0004652a  mov r28,r16
ram:0004652c  shl 0x3,r16
ram:0004652e  mov r16,r17
ram:00046530  mov r17,r15
ram:00046532  add r29,r15
ram:00046534  ld.w 0x0[r15],r7
ram:00046538  jarl 0x00045216,lp
ram:0004653c  mov r29,r6
ram:0004653e  mov r10,r7
ram:00046540  mov r28,r8
ram:00046542  jarl 0x0004641a,lp
ram:00046546  mov r10,r11
ram:00046548  sxh r11
ram:0004654a  mov r11,r10
ram:0004654c  ld.w 0x8[sp],lp
ram:00046550  ld.w 0x0[sp],r29
ram:00046554  ld.w 0x4[sp],r28
ram:00046558  add 0xc,sp
ram:0004655a  jmp [lp]
*/
