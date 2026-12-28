// FUN_ram_00046400 @ ram:00046400  (70 bytes)

int FUN_ram_00046400(int param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_ram_00045100(param_1,*(undefined4 *)(param_2 * 8 + param_1));
  sVar1 = gid_temp_convert(param_1,uVar2,param_2);
  return (int)sVar1;
}


/* ---- disassembly ----
ram:00046400  add -0xc,sp
ram:00046402  st.w lp,0x8[sp]
ram:00046406  st.w r28,0x4[sp]
ram:0004640a  st.w r29,0x0[sp]
ram:0004640e  mov r6,r29
ram:00046410  mov r7,r28
ram:00046412  mov r29,r6
ram:00046414  mov r28,r16
ram:00046416  shl 0x3,r16
ram:00046418  mov r16,r17
ram:0004641a  mov r17,r15
ram:0004641c  add r29,r15
ram:0004641e  ld.w 0x0[r15],r7
ram:00046422  jarl 0x00045100,lp
ram:00046426  mov r29,r6
ram:00046428  mov r10,r7
ram:0004642a  mov r28,r8
ram:0004642c  jarl 0x00046304,lp
ram:00046430  mov r10,r11
ram:00046432  sxh r11
ram:00046434  mov r11,r10
ram:00046436  ld.w 0x8[sp],lp
ram:0004643a  ld.w 0x0[sp],r29
ram:0004643e  ld.w 0x4[sp],r28
ram:00046442  add 0xc,sp
ram:00046444  jmp [lp]
*/
