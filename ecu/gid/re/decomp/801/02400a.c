// FUN_ram_0002400a @ ram:0002400a  (90 bytes)

void FUN_ram_0002400a(int param_1)

{
  undefined1 auStack_18 [12];
  undefined4 uStack_c;
  undefined1 uStack_8;
  
  if (param_1 == 0) {
    FUN_ram_0002ed66(DAT_ram_01045738,4,"MS_CAN BusOff");
  }
  else {
    uStack_c = 4;
    uStack_8 = 0;
    cs_post_message(0xce,auStack_18,0x14);
    FUN_ram_0002ed66(DAT_ram_01045738,4,"LS_CAN BusOff");
  }
  return;
}


/* ---- disassembly ----
ram:0002400a  addi -0x18,sp,sp
ram:0002400e  st.w lp,0x14[sp]
ram:00024012  cmp r0,r6
ram:00024014  bne 0x0002402c
ram:00024016  movhi 0x104,r0,r6
ram:0002401a  ld.w 0x5738[r6],r6
ram:0002401e  mov 0x4,r7
ram:00024020  mov 0xc3074,r8
ram:00024026  jarl 0x0002ed66,lp
ram:0002402a  br 0x0002405a
ram:0002402c  LAB_ram_0002402c: mov 0x4,r17
ram:0002402e  st.w r17,0xc[sp]
ram:00024032  st.b r0,0x10[sp]
ram:00024036  movea 0x0,sp,r7
ram:0002403a  movea 0xce,r0,r6
ram:0002403e  movea 0x14,r0,r8
ram:00024042  jarl 0x0003a250,lp
ram:00024046  movhi 0x104,r0,r6
ram:0002404a  ld.w 0x5738[r6],r6
ram:0002404e  mov 0x4,r7
ram:00024050  mov 0xc3084,r8
ram:00024056  jarl 0x0002ed66,lp
ram:0002405a  LAB_ram_0002405a: ld.w 0x14[sp],lp
ram:0002405e  addi 0x18,sp,sp
ram:00024062  jmp [lp]
*/
