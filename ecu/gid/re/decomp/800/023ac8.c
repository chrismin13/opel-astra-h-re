// dpid_19 @ ram:00023ac8  (144 bytes)

/* DPID 19 builder */

void dpid_19(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  *param_1 = 0;
  uVar2 = FUN_ram_00023276(1);
  uVar2 = FUN_ram_000be9d0(uVar2);
  uVar2 = FUN_ram_000bf59e(uVar2,0x42480000);
  uVar2 = FUN_ram_000bf444(uVar2,0x447fc000);
  uVar1 = FUN_ram_000bebee(uVar2);
  param_1[1] = uVar1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}


/* ---- disassembly ----
ram:00023ac8  add -0xc,sp
ram:00023aca  st.w lp,0x8[sp]
ram:00023ace  st.w r28,0x4[sp]
ram:00023ad2  st.w r29,0x0[sp]
ram:00023ad6  mov r6,r29
ram:00023ad8  st.b r0,0x0[r29]
ram:00023adc  mov 0x1,r6
ram:00023ade  jarl 0x00023276,lp
ram:00023ae2  mov r10,r11
ram:00023ae4  mov r11,r6
ram:00023ae6  jarl 0x000be9d0,lp
ram:00023aea  mov r10,r11
ram:00023aec  movhi 0x4248,r0,r12
ram:00023af0  mov r12,r7
ram:00023af2  mov r11,r6
ram:00023af4  jarl 0x000bf59e,lp
ram:00023af8  mov r10,r12
ram:00023afa  mov 0x447fc000,r11
ram:00023b00  mov r11,r7
ram:00023b02  mov r12,r6
ram:00023b04  jarl 0x000bf444,lp
ram:00023b08  mov r10,r11
ram:00023b0a  addi 0x1,r29,r28
ram:00023b0e  mov r11,r6
ram:00023b10  jarl 0x000bebee,lp
ram:00023b14  zxb r10
ram:00023b16  andi 0xff,r10,r10
ram:00023b1a  zxb r10
ram:00023b1c  st.b r10,0x0[r28]
ram:00023b20  addi 0x2,r29,r17
ram:00023b24  st.b r0,0x0[r17]
ram:00023b28  addi 0x3,r29,r16
ram:00023b2c  st.b r0,0x0[r16]
ram:00023b30  addi 0x4,r29,r15
ram:00023b34  st.b r0,0x0[r15]
ram:00023b38  addi 0x5,r29,r14
ram:00023b3c  st.b r0,0x0[r14]
ram:00023b40  addi 0x6,r29,r13
ram:00023b44  st.b r0,0x0[r13]
ram:00023b48  ld.w 0x8[sp],lp
ram:00023b4c  ld.w 0x0[sp],r29
ram:00023b50  ld.w 0x4[sp],r28
ram:00023b54  add 0xc,sp
ram:00023b56  jmp [lp]
*/
