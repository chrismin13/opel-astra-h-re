// dpid_19 @ ram:00023ada  (144 bytes)

/* DPID 19 builder */

void dpid_19(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  *param_1 = 0;
  uVar2 = FUN_ram_00023288(1);
  uVar2 = FUN_ram_000bf890(uVar2);
  uVar2 = FUN_ram_000c045e(uVar2,0x42480000);
  uVar2 = FUN_ram_000c0304(uVar2,0x447fc000);
  uVar1 = FUN_ram_000bfaae(uVar2);
  param_1[1] = uVar1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}


/* ---- disassembly ----
ram:00023ada  add -0xc,sp
ram:00023adc  st.w lp,0x8[sp]
ram:00023ae0  st.w r28,0x4[sp]
ram:00023ae4  st.w r29,0x0[sp]
ram:00023ae8  mov r6,r29
ram:00023aea  st.b r0,0x0[r29]
ram:00023aee  mov 0x1,r6
ram:00023af0  jarl 0x00023288,lp
ram:00023af4  mov r10,r11
ram:00023af6  mov r11,r6
ram:00023af8  jarl 0x000bf890,lp
ram:00023afc  mov r10,r11
ram:00023afe  movhi 0x4248,r0,r12
ram:00023b02  mov r12,r7
ram:00023b04  mov r11,r6
ram:00023b06  jarl 0x000c045e,lp
ram:00023b0a  mov r10,r12
ram:00023b0c  mov 0x447fc000,r11
ram:00023b12  mov r11,r7
ram:00023b14  mov r12,r6
ram:00023b16  jarl 0x000c0304,lp
ram:00023b1a  mov r10,r11
ram:00023b1c  addi 0x1,r29,r28
ram:00023b20  mov r11,r6
ram:00023b22  jarl 0x000bfaae,lp
ram:00023b26  zxb r10
ram:00023b28  andi 0xff,r10,r10
ram:00023b2c  zxb r10
ram:00023b2e  st.b r10,0x0[r28]
ram:00023b32  addi 0x2,r29,r17
ram:00023b36  st.b r0,0x0[r17]
ram:00023b3a  addi 0x3,r29,r16
ram:00023b3e  st.b r0,0x0[r16]
ram:00023b42  addi 0x4,r29,r15
ram:00023b46  st.b r0,0x0[r15]
ram:00023b4a  addi 0x5,r29,r14
ram:00023b4e  st.b r0,0x0[r14]
ram:00023b52  addi 0x6,r29,r13
ram:00023b56  st.b r0,0x0[r13]
ram:00023b5a  ld.w 0x8[sp],lp
ram:00023b5e  ld.w 0x0[sp],r29
ram:00023b62  ld.w 0x4[sp],r28
ram:00023b66  add 0xc,sp
ram:00023b68  jmp [lp]
*/
