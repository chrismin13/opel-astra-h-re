// dpid_vehicle_data @ ram:000885e6  (62 bytes)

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
ram:000885e6  add -0xc,sp
ram:000885e8  st.w lp,0x8[sp]
ram:000885ec  st.w r28,0x4[sp]
ram:000885f0  st.w r29,0x0[sp]
ram:000885f4  mov r6,r29
ram:000885f6  mov r7,r28
ram:000885f8  cmp r0,r29
ram:000885fa  be 0x00088614
ram:000885fc  mov r29,r6
ram:000885fe  mov 0x0,r7
ram:00088600  mov 0x7,r8
ram:00088602  jarl 0x000a9e92,lp
ram:00088606  jarl 0x000861a6,lp
ram:0008860a  mov r10,r6
ram:0008860c  mov r29,r7
ram:0008860e  mov r28,r8
ram:00088610  jarl 0x000883b4,lp
ram:00088614  LAB_ram_00088614: ld.w 0x8[sp],lp
ram:00088618  ld.w 0x0[sp],r29
ram:0008861c  ld.w 0x4[sp],r28
ram:00088620  add 0xc,sp
ram:00088622  jmp [lp]
*/
