// dpid_vehicle_data @ ram:00089eda  (62 bytes)

/* Shared builder of DPID 04-0A */

void dpid_vehicle_data(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    FUN_ram_000abd58(param_1,0,7);
    uVar1 = FUN_ram_00087a9a();
    FUN_ram_00089ca8(uVar1,param_1,param_2);
  }
  return;
}


/* ---- disassembly ----
ram:00089eda  add -0xc,sp
ram:00089edc  st.w lp,0x8[sp]
ram:00089ee0  st.w r28,0x4[sp]
ram:00089ee4  st.w r29,0x0[sp]
ram:00089ee8  mov r6,r29
ram:00089eea  mov r7,r28
ram:00089eec  cmp r0,r29
ram:00089eee  be 0x00089f08
ram:00089ef0  mov r29,r6
ram:00089ef2  mov 0x0,r7
ram:00089ef4  mov 0x7,r8
ram:00089ef6  jarl 0x000abd58,lp
ram:00089efa  jarl 0x00087a9a,lp
ram:00089efe  mov r10,r6
ram:00089f00  mov r29,r7
ram:00089f02  mov r28,r8
ram:00089f04  jarl 0x00089ca8,lp
ram:00089f08  LAB_ram_00089f08: ld.w 0x8[sp],lp
ram:00089f0c  ld.w 0x0[sp],r29
ram:00089f10  ld.w 0x4[sp],r28
ram:00089f14  add 0xc,sp
ram:00089f16  jmp [lp]
*/
