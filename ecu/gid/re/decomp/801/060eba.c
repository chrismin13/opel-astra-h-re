// FUN_ram_00060eba @ ram:00060eba  (26 bytes)

undefined1 FUN_ram_00060eba(int param_1,undefined4 param_2,undefined2 param_3)

{
  undefined1 uVar1;
  
  *(undefined1 *)(param_1 + 0x6a) = 0;
  uVar1 = FUN_ram_00060c82(param_1,param_2,param_3);
  return uVar1;
}


/* ---- disassembly ----
ram:00060eba  add -0x4,sp
ram:00060ebc  st.w lp,0x0[sp]
ram:00060ec0  zxh r8
ram:00060ec2  st.b r0,0x6a[r6]
ram:00060ec6  jarl 0x00060c82,lp
ram:00060eca  ld.w 0x0[sp],lp
ram:00060ece  zxb r10
ram:00060ed0  add 0x4,sp
ram:00060ed2  jmp [lp]
*/
