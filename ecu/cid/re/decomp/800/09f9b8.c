// Isf_SendTimerNotification @ ram:0009f9b8  (284 bytes)

/* Timer time reached */

void Isf_SendTimerNotification(char *param_1)

{
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  byte local_8;
  byte local_7;
  char local_6;
  
  local_c = 0x46;
  local_b = 2;
  local_a = 3;
  local_9 = 2;
  local_8 = (byte)((int)((byte)param_1[1] & 0x1f) >> 2) | *param_1 << 3;
  local_7 = param_1[2] & 0x3fU | param_1[1] << 6;
  local_6 = param_1[3];
  if (param_1[4] == 'A') {
    DAT_ram_01082838 = 7;
    memcpy(DAT_ram_01082834,&local_c,7);
    tp_send(&DAT_ram_011006f4,&DAT_ram_01082830);
  }
  else {
    DAT_ram_01082848 = 7;
    memcpy(DAT_ram_01082844,&local_c,7);
    tp_send(&DAT_ram_01100730,&DAT_ram_01082840);
  }
  cs_post_message(0xde,0,0);
  return;
}


/* ---- disassembly ----
ram:0009f9b8  add -0xc,sp
ram:0009f9ba  st.w lp,0x8[sp]
ram:0009f9be  movea 0x46,r0,r17
ram:0009f9c2  st.b r17,0x0[sp]
ram:0009f9c6  movea 0x0,sp,r15
ram:0009f9ca  addi 0x1,r15,r16
ram:0009f9ce  mov 0x2,r14
ram:0009f9d0  st.b r14,0x0[r16]
ram:0009f9d4  movea 0x0,sp,r12
ram:0009f9d8  addi 0x2,r12,r13
ram:0009f9dc  mov 0x3,r11
ram:0009f9de  st.b r11,0x0[r13]
ram:0009f9e2  movea 0x0,sp,r17
ram:0009f9e6  addi 0x3,r17,r10
ram:0009f9ea  mov 0x2,r16
ram:0009f9ec  st.b r16,0x0[r10]
ram:0009f9f0  movea 0x0,sp,r14
ram:0009f9f4  addi 0x4,r14,r15
ram:0009f9f8  ld.bu 0x0[r6],r13
ram:0009f9fc  mov r13,r12
ram:0009f9fe  shl 0x3,r12
ram:0009fa00  ld.bu 0x1[r6],r11
ram:0009fa04  andi 0x1f,r11,r10
ram:0009fa08  mov r10,r17
ram:0009fa0a  sar 0x2,r17
ram:0009fa0c  mov r17,r16
ram:0009fa0e  or r12,r16
ram:0009fa10  mov r16,r14
ram:0009fa12  zxb r14
ram:0009fa14  st.b r14,0x0[r15]
ram:0009fa18  movea 0x0,sp,r12
ram:0009fa1c  addi 0x5,r12,r13
ram:0009fa20  ld.bu 0x1[r6],r11
ram:0009fa24  mov r11,r10
ram:0009fa26  shl 0x6,r10
ram:0009fa28  ld.bu 0x2[r6],r17
ram:0009fa2c  andi 0x3f,r17,r16
ram:0009fa30  mov r16,r15
ram:0009fa32  or r10,r15
ram:0009fa34  mov r15,r14
ram:0009fa36  zxb r14
ram:0009fa38  st.b r14,0x0[r13]
ram:0009fa3c  movea 0x0,sp,r12
ram:0009fa40  addi 0x6,r12,r13
ram:0009fa44  ld.bu 0x3[r6],r11
ram:0009fa48  st.b r11,0x0[r13]
ram:0009fa4c  ld.bu 0x4[r6],r10
ram:0009fa50  addi -0x41,r10,r0
ram:0009fa54  bne 0x0009fa8c
ram:0009fa56  mov 0x7,r17
ram:0009fa58  movhi 0x108,r0,r1
ram:0009fa5c  st.h r17,0x2838[r1]
ram:0009fa60  movhi 0x108,r0,r6
ram:0009fa64  ld.w 0x2834[r6],r6
ram:0009fa68  movea 0x0,sp,r7
ram:0009fa6c  movhi 0x108,r0,r16
ram:0009fa70  ld.hu 0x2838[r16],r16
ram:0009fa74  mov r16,r8
ram:0009fa76  jarl 0x000a9e48,lp
ram:0009fa7a  mov 0x11006f4,r6
ram:0009fa80  mov 0x1082830,r7
ram:0009fa86  jarl 0x00022b06,lp
ram:0009fa8a  br 0x0009fac0
ram:0009fa8c  LAB_ram_0009fa8c: mov 0x7,r15
ram:0009fa8e  movhi 0x108,r0,r1
ram:0009fa92  st.h r15,0x2848[r1]
ram:0009fa96  movhi 0x108,r0,r6
ram:0009fa9a  ld.w 0x2844[r6],r6
ram:0009fa9e  movea 0x0,sp,r7
ram:0009faa2  movhi 0x108,r0,r14
ram:0009faa6  ld.hu 0x2848[r14],r14
ram:0009faaa  mov r14,r8
ram:0009faac  jarl 0x000a9e48,lp
ram:0009fab0  mov 0x1100730,r6
ram:0009fab6  mov 0x1082840,r7
ram:0009fabc  jarl 0x00022b06,lp
ram:0009fac0  LAB_ram_0009fac0: movea 0xde,r0,r6
ram:0009fac4  mov 0x0,r7
ram:0009fac6  mov 0x0,r8
ram:0009fac8  jarl 0x00039be2,lp
ram:0009facc  ld.w 0x8[sp],lp
ram:0009fad0  add 0xc,sp
ram:0009fad2  jmp [lp]
*/
