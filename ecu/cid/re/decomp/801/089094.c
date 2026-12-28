// dpid_vehicle_data @ ram:00089094  (62 bytes)

/* 7 bytes of check control test data for selector 4-10 */

void dpid_vehicle_data(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    memset(param_1,0,7);
    uVar1 = CFuCC_Instance();
    CFuCC_GetTestData(uVar1,param_1,param_2);
  }
  return;
}


/* ---- disassembly ----
ram:00089094  add -0xc,sp
ram:00089096  st.w lp,0x8[sp]
ram:0008909a  st.w r28,0x4[sp]
ram:0008909e  st.w r29,0x0[sp]
ram:000890a2  mov r6,r29
ram:000890a4  mov r7,r28
ram:000890a6  cmp r0,r29
ram:000890a8  be 0x000890c2
ram:000890aa  mov r29,r6
ram:000890ac  mov 0x0,r7
ram:000890ae  mov 0x7,r8
ram:000890b0  jarl 0x000aad42,lp
ram:000890b4  jarl 0x00086c54,lp
ram:000890b8  mov r10,r6
ram:000890ba  mov r29,r7
ram:000890bc  mov r28,r8
ram:000890be  jarl 0x00088e62,lp
ram:000890c2  LAB_ram_000890c2: ld.w 0x8[sp],lp
ram:000890c6  ld.w 0x0[sp],r29
ram:000890ca  ld.w 0x4[sp],r28
ram:000890ce  add 0xc,sp
ram:000890d0  jmp [lp]
*/
