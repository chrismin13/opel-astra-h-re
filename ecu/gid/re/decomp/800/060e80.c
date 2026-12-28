// FUN_ram_00060e80 @ ram:00060e80  (26 bytes)

undefined1 FUN_ram_00060e80(int param_1,undefined4 param_2,undefined2 param_3)

{
  undefined1 uVar1;
  
  *(undefined1 *)(param_1 + 0x6a) = 0;
  uVar1 = FUN_ram_00060c48(param_1,param_2,param_3);
  return uVar1;
}


/* ---- disassembly ----
ram:00060e80  add -0x4,sp
ram:00060e82  st.w lp,0x0[sp]
ram:00060e86  zxh r8
ram:00060e88  st.b r0,0x6a[r6]
ram:00060e8c  jarl 0x00060c48,lp
ram:00060e90  ld.w 0x0[sp],lp
ram:00060e94  zxb r10
ram:00060e96  add 0x4,sp
ram:00060e98  jmp [lp]
*/
