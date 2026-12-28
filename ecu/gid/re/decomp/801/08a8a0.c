// dpid_vehicle_data @ ram:0008a8a0  (62 bytes)

/* Shared builder of DPID 04-0A */

void dpid_vehicle_data(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    FUN_ram_000acc18(param_1,0,7);
    uVar1 = FUN_ram_00088460();
    FUN_ram_0008a66e(uVar1,param_1,param_2);
  }
  return;
}


/* ---- disassembly ----
ram:0008a8a0  add -0xc,sp
ram:0008a8a2  st.w lp,0x8[sp]
ram:0008a8a6  st.w r28,0x4[sp]
ram:0008a8aa  st.w r29,0x0[sp]
ram:0008a8ae  mov r6,r29
ram:0008a8b0  mov r7,r28
ram:0008a8b2  cmp r0,r29
ram:0008a8b4  be 0x0008a8ce
ram:0008a8b6  mov r29,r6
ram:0008a8b8  mov 0x0,r7
ram:0008a8ba  mov 0x7,r8
ram:0008a8bc  jarl 0x000acc18,lp
ram:0008a8c0  jarl 0x00088460,lp
ram:0008a8c4  mov r10,r6
ram:0008a8c6  mov r29,r7
ram:0008a8c8  mov r28,r8
ram:0008a8ca  jarl 0x0008a66e,lp
ram:0008a8ce  LAB_ram_0008a8ce: ld.w 0x8[sp],lp
ram:0008a8d2  ld.w 0x0[sp],r29
ram:0008a8d6  ld.w 0x4[sp],r28
ram:0008a8da  add 0xc,sp
ram:0008a8dc  jmp [lp]
*/
