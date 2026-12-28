// rtc_ram_write_chip @ ram:000a71be  (94 bytes)

/* RAM copy and chip at once */

bool rtc_ram_write_chip(undefined2 param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  
  iVar1 = rtc_ram_write(param_1,param_2,param_3);
  if (iVar1 != 0) {
    rtc_ram_store(param_1,param_3);
  }
  return iVar1 != 0;
}


/* ---- disassembly ----
ram:000a71be  add -0x10,sp
ram:000a71c0  st.w lp,0xc[sp]
ram:000a71c4  st.w r27,0x8[sp]
ram:000a71c8  st.w r28,0x4[sp]
ram:000a71cc  st.w r29,0x0[sp]
ram:000a71d0  mov r6,r29
ram:000a71d2  zxh r29
ram:000a71d4  mov r7,r10
ram:000a71d6  mov r8,r28
ram:000a71d8  zxh r28
ram:000a71da  mov 0x0,r27
ram:000a71dc  mov r29,r17
ram:000a71de  mov r17,r6
ram:000a71e0  mov r10,r7
ram:000a71e2  mov r28,r16
ram:000a71e4  mov r16,r8
ram:000a71e6  jarl 0x000a70f6,lp
ram:000a71ea  mov r10,r11
ram:000a71ec  cmp r0,r11
ram:000a71ee  be 0x000a71fe
ram:000a71f0  mov r29,r15
ram:000a71f2  mov r15,r6
ram:000a71f4  mov r28,r14
ram:000a71f6  mov r14,r7
ram:000a71f8  jarl 0x000a7664,lp
ram:000a71fc  mov 0x1,r27
ram:000a71fe  LAB_ram_000a71fe: mov r27,r13
ram:000a7200  mov r13,r11
ram:000a7202  zxb r11
ram:000a7204  mov r11,r10
ram:000a7206  ld.w 0xc[sp],lp
ram:000a720a  ld.w 0x0[sp],r29
ram:000a720e  ld.w 0x4[sp],r28
ram:000a7212  ld.w 0x8[sp],r27
ram:000a7216  addi 0x10,sp,sp
ram:000a721a  jmp [lp]
*/
