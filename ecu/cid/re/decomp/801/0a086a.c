// Isf_SendTimerNotification @ ram:000a086a  (284 bytes)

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
    tp_send(&DAT_ram_0110101c,&DAT_ram_01082830);
  }
  else {
    DAT_ram_01082848 = 7;
    memcpy(DAT_ram_01082844,&local_c,7);
    tp_send(&DAT_ram_01101058,&DAT_ram_01082840);
  }
  cs_post_message(0xde,0,0);
  return;
}


/* ---- disassembly ----
ram:000a086a  add -0xc,sp
ram:000a086c  st.w lp,0x8[sp]
ram:000a0870  movea 0x46,r0,r17
ram:000a0874  st.b r17,0x0[sp]
ram:000a0878  movea 0x0,sp,r15
ram:000a087c  addi 0x1,r15,r16
ram:000a0880  mov 0x2,r14
ram:000a0882  st.b r14,0x0[r16]
ram:000a0886  movea 0x0,sp,r12
ram:000a088a  addi 0x2,r12,r13
ram:000a088e  mov 0x3,r11
ram:000a0890  st.b r11,0x0[r13]
ram:000a0894  movea 0x0,sp,r17
ram:000a0898  addi 0x3,r17,r10
ram:000a089c  mov 0x2,r16
ram:000a089e  st.b r16,0x0[r10]
ram:000a08a2  movea 0x0,sp,r14
ram:000a08a6  addi 0x4,r14,r15
ram:000a08aa  ld.bu 0x0[r6],r13
ram:000a08ae  mov r13,r12
ram:000a08b0  shl 0x3,r12
ram:000a08b2  ld.bu 0x1[r6],r11
ram:000a08b6  andi 0x1f,r11,r10
ram:000a08ba  mov r10,r17
ram:000a08bc  sar 0x2,r17
ram:000a08be  mov r17,r16
ram:000a08c0  or r12,r16
ram:000a08c2  mov r16,r14
ram:000a08c4  zxb r14
ram:000a08c6  st.b r14,0x0[r15]
ram:000a08ca  movea 0x0,sp,r12
ram:000a08ce  addi 0x5,r12,r13
ram:000a08d2  ld.bu 0x1[r6],r11
ram:000a08d6  mov r11,r10
ram:000a08d8  shl 0x6,r10
ram:000a08da  ld.bu 0x2[r6],r17
ram:000a08de  andi 0x3f,r17,r16
ram:000a08e2  mov r16,r15
ram:000a08e4  or r10,r15
ram:000a08e6  mov r15,r14
ram:000a08e8  zxb r14
ram:000a08ea  st.b r14,0x0[r13]
ram:000a08ee  movea 0x0,sp,r12
ram:000a08f2  addi 0x6,r12,r13
ram:000a08f6  ld.bu 0x3[r6],r11
ram:000a08fa  st.b r11,0x0[r13]
ram:000a08fe  ld.bu 0x4[r6],r10
ram:000a0902  addi -0x41,r10,r0
ram:000a0906  bne 0x000a093e
ram:000a0908  mov 0x7,r17
ram:000a090a  movhi 0x108,r0,r1
ram:000a090e  st.h r17,0x2838[r1]
ram:000a0912  movhi 0x108,r0,r6
ram:000a0916  ld.w 0x2834[r6],r6
ram:000a091a  movea 0x0,sp,r7
ram:000a091e  movhi 0x108,r0,r16
ram:000a0922  ld.hu 0x2838[r16],r16
ram:000a0926  mov r16,r8
ram:000a0928  jarl 0x000aacf8,lp
ram:000a092c  mov 0x110101c,r6
ram:000a0932  mov 0x1082830,r7
ram:000a0938  jarl 0x00022b06,lp
ram:000a093c  br 0x000a0972
ram:000a093e  LAB_ram_000a093e: mov 0x7,r15
ram:000a0940  movhi 0x108,r0,r1
ram:000a0944  st.h r15,0x2848[r1]
ram:000a0948  movhi 0x108,r0,r6
ram:000a094c  ld.w 0x2844[r6],r6
ram:000a0950  movea 0x0,sp,r7
ram:000a0954  movhi 0x108,r0,r14
ram:000a0958  ld.hu 0x2848[r14],r14
ram:000a095c  mov r14,r8
ram:000a095e  jarl 0x000aacf8,lp
ram:000a0962  mov 0x1101058,r6
ram:000a0968  mov 0x1082840,r7
ram:000a096e  jarl 0x00022b06,lp
ram:000a0972  LAB_ram_000a0972: movea 0xde,r0,r6
ram:000a0976  mov 0x0,r7
ram:000a0978  mov 0x0,r8
ram:000a097a  jarl 0x00039c00,lp
ram:000a097e  ld.w 0x8[sp],lp
ram:000a0982  add 0xc,sp
ram:000a0984  jmp [lp]
*/
