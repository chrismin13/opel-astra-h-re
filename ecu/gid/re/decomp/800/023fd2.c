// FUN_ram_00023fd2 @ ram:00023fd2  (90 bytes)

void FUN_ram_00023fd2(int param_1)

{
  undefined1 auStack_18 [12];
  undefined4 uStack_c;
  undefined1 uStack_8;
  
  if (param_1 == 0) {
    FUN_ram_0002f008(DAT_ram_01044e10,4,"MS_CAN BusOff");
  }
  else {
    uStack_c = 5;
    uStack_8 = 0;
    cs_post_message(0xce,auStack_18,0x14);
    FUN_ram_0002f008(DAT_ram_01044e10,4,"LS_CAN BusOff");
  }
  return;
}


/* ---- disassembly ----
ram:00023fd2  addi -0x18,sp,sp
ram:00023fd6  st.w lp,0x14[sp]
ram:00023fda  cmp r0,r6
ram:00023fdc  bne 0x00023ff4
ram:00023fde  movhi 0x104,r0,r6
ram:00023fe2  ld.w 0x4e10[r6],r6
ram:00023fe6  mov 0x4,r7
ram:00023fe8  mov 0xc2198,r8
ram:00023fee  jarl 0x0002f008,lp
ram:00023ff2  br 0x00024022
ram:00023ff4  LAB_ram_00023ff4: mov 0x5,r17
ram:00023ff6  st.w r17,0xc[sp]
ram:00023ffa  st.b r0,0x10[sp]
ram:00023ffe  movea 0x0,sp,r7
ram:00024002  movea 0xce,r0,r6
ram:00024006  movea 0x14,r0,r8
ram:0002400a  jarl 0x0003a4e6,lp
ram:0002400e  movhi 0x104,r0,r6
ram:00024012  ld.w 0x4e10[r6],r6
ram:00024016  mov 0x4,r7
ram:00024018  mov 0xc21a8,r8
ram:0002401e  jarl 0x0002f008,lp
ram:00024022  LAB_ram_00024022: ld.w 0x14[sp],lp
ram:00024026  addi 0x18,sp,sp
ram:0002402a  jmp [lp]
*/
