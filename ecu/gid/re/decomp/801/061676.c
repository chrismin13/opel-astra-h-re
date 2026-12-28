// FUN_ram_00061676 @ ram:00061676  (86 bytes)

void FUN_ram_00061676(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_28 [32];
  
  FUN_ram_00061da2();
  uVar1 = FUN_ram_00039002(auStack_28);
  FUN_ram_0003903c(param_1 + 0x9c,uVar1);
  FUN_ram_00039638(auStack_28);
  *(undefined1 *)(param_1 + 0xbf) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined2 *)(param_1 + 0xbc) = 0;
  *(undefined1 *)(param_1 + 0xbe) = 0;
  *(undefined2 *)(param_1 + 0xc2) = 0;
  *(undefined2 *)(param_1 + 0xc0) = 0;
  *(undefined2 *)(param_1 + 0xc6) = 0;
  *(undefined2 *)(param_1 + 0xc4) = 0;
  return;
}


/* ---- disassembly ----
ram:00061676  addi -0x28,sp,sp
ram:0006167a  st.w lp,0x24[sp]
ram:0006167e  st.w r29,0x20[sp]
ram:00061682  mov r6,r29
ram:00061684  jarl 0x00061da2,lp
ram:00061688  mov sp,r6
ram:0006168a  jarl 0x00039002,lp
ram:0006168e  movea 0x9c,r29,r6
ram:00061692  mov r10,r7
ram:00061694  jarl 0x0003903c,lp
ram:00061698  mov sp,r6
ram:0006169a  jarl 0x00039638,lp
ram:0006169e  st.b r0,0xbf[r29]
ram:000616a2  st.w r0,0x98[r29]
ram:000616a6  st.h r0,0xbc[r29]
ram:000616aa  st.b r0,0xbe[r29]
ram:000616ae  st.h r0,0xc2[r29]
ram:000616b2  st.h r0,0xc0[r29]
ram:000616b6  st.h r0,0xc6[r29]
ram:000616ba  st.h r0,0xc4[r29]
ram:000616be  ld.w 0x20[sp],r29
ram:000616c2  ld.w 0x24[sp],lp
ram:000616c6  addi 0x28,sp,sp
ram:000616ca  jmp [lp]
*/
