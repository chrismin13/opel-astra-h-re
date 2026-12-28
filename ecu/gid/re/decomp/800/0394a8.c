// FUN_ram_000394a8 @ ram:000394a8  (46 bytes)

undefined4 FUN_ram_000394a8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined2 *)(param_1 + 0x1a) = *(undefined2 *)(param_1 + 0x16);
  *(undefined2 *)(param_1 + 0x1c) = 0;
  uVar1 = FUN_ram_00039538(param_1,param_2);
  return uVar1;
}


/* ---- disassembly ----
ram:000394a8  add -0x4,sp
ram:000394aa  st.w lp,0x0[sp]
ram:000394ae  mov r6,r10
ram:000394b0  mov r7,r11
ram:000394b2  st.h r0,0x18[r10]
ram:000394b6  ld.hu 0x16[r10],r17
ram:000394ba  st.h r17,0x1a[r10]
ram:000394be  st.h r0,0x1c[r10]
ram:000394c2  mov r10,r6
ram:000394c4  mov r11,r7
ram:000394c6  jarl 0x00039538,lp
ram:000394ca  mov r10,r11
ram:000394cc  mov r11,r10
ram:000394ce  ld.w 0x0[sp],lp
ram:000394d2  add 0x4,sp
ram:000394d4  jmp [lp]
*/
