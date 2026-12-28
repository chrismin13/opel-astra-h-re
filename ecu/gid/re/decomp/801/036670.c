// FUN_ram_00036670 @ ram:00036670  (66 bytes)

void FUN_ram_00036670(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_ram_0006a756(0x88,param_2,1);
  FUN_ram_0006a756(0x87,param_3,1);
  FUN_ram_00036804(param_1);
  return;
}


/* ---- disassembly ----
ram:00036670  add -0xc,sp
ram:00036672  st.w lp,0x8[sp]
ram:00036676  st.w r28,0x4[sp]
ram:0003667a  st.w r29,0x0[sp]
ram:0003667e  mov r6,r29
ram:00036680  mov r7,r10
ram:00036682  mov r8,r28
ram:00036684  mov r10,r7
ram:00036686  movea 0x88,r0,r6
ram:0003668a  mov 0x1,r8
ram:0003668c  jarl 0x0006a756,lp
ram:00036690  mov r28,r7
ram:00036692  movea 0x87,r0,r6
ram:00036696  mov 0x1,r8
ram:00036698  jarl 0x0006a756,lp
ram:0003669c  mov r29,r6
ram:0003669e  jarl 0x00036804,lp
ram:000366a2  ld.w 0x8[sp],lp
ram:000366a6  ld.w 0x0[sp],r29
ram:000366aa  ld.w 0x4[sp],r28
ram:000366ae  add 0xc,sp
ram:000366b0  jmp [lp]
*/
