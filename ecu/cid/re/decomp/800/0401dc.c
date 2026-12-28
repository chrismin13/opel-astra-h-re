// dpid_01 @ ram:000401dc  (238 bytes)

/* DPID 01: ignition, engine and lamp states */

void dpid_01(byte *param_1)

{
  char cVar1;
  byte bStack_e;
  char cStack_d;
  byte bStack_c;
  byte bStack_b;
  char cStack_a;
  byte bStack_9;
  
  sig_power_mode(&bStack_c,&bStack_e);
  sig_ls_170_b0(&bStack_b,&cStack_d);
  sig_ls_170_b0_3(&bStack_9,&cStack_a);
  *param_1 = 0;
  if ((bStack_c & 2) == 0) {
    *param_1 = bStack_e;
  }
  if (((bStack_b & 4) == 0) && ((bStack_b & 2) == 0)) {
    *param_1 = *param_1 | 4;
  }
  cVar1 = '\0';
  if (((cStack_d != '\0') && ((bStack_b & 4) == 0)) && ((bStack_b & 2) == 0)) {
    cVar1 = '\x01';
  }
  *param_1 = *param_1 | cVar1 << 3;
  cVar1 = '\0';
  if ((cStack_a != '\0') && ((bStack_9 & 2) == 0)) {
    cVar1 = '\x01';
  }
  *param_1 = *param_1 | cVar1 << 4;
  Key_GetTestBits(param_1);
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}


/* ---- disassembly ----
ram:000401dc  add -0x10,sp
ram:000401de  st.w lp,0xc[sp]
ram:000401e2  st.w r29,0x8[sp]
ram:000401e6  mov r6,r29
ram:000401e8  movea 0x4,sp,r6
ram:000401ec  movea 0x2,sp,r7
ram:000401f0  jarl 0x000270b6,lp
ram:000401f4  movea 0x5,sp,r6
ram:000401f8  movea 0x3,sp,r7
ram:000401fc  jarl 0x00028d1c,lp
ram:00040200  movea 0x7,sp,r6
ram:00040204  movea 0x6,sp,r7
ram:00040208  jarl 0x00028e40,lp
ram:0004020c  st.b r0,0x0[r29]
ram:00040210  tst1 0x1,0x4[sp]
ram:00040214  bne 0x0004021e
ram:00040216  ld.bu 0x2[sp],r17
ram:0004021a  st.b r17,0x0[r29]
ram:0004021e  LAB_ram_0004021e: movea 0x1,sp,r19
ram:00040222  tst1 0x2,0x4[r19]
ram:00040226  bne 0x00040238
ram:00040228  movea 0x1,sp,r19
ram:0004022c  tst1 0x1,0x4[r19]
ram:00040230  bne 0x00040238
ram:00040232  mov r29,r16
ram:00040234  set1 0x2,0x0[r16]
ram:00040238  LAB_ram_00040238: mov 0x0,r10
ram:0004023a  ld.bu 0x3[sp],r15
ram:0004023e  cmp r0,r15
ram:00040240  be 0x00040258
ram:00040242  movea 0x1,sp,r19
ram:00040246  tst1 0x2,0x4[r19]
ram:0004024a  bne 0x00040258
ram:0004024c  movea 0x1,sp,r19
ram:00040250  tst1 0x1,0x4[r19]
ram:00040254  bne 0x00040258
ram:00040256  mov 0x1,r10
ram:00040258  LAB_ram_00040258: mov r10,r14
ram:0004025a  zxb r14
ram:0004025c  mov r14,r13
ram:0004025e  andi 0x1,r13,r12
ram:00040262  mov r12,r11
ram:00040264  shl 0x3,r11
ram:00040266  ld.bu 0x0[r29],r10
ram:0004026a  or r11,r10
ram:0004026c  st.b r10,0x0[r29]
ram:00040270  mov 0x0,r10
ram:00040272  ld.bu 0x6[sp],r17
ram:00040276  cmp r0,r17
ram:00040278  be 0x00040286
ram:0004027a  movea 0x1,sp,r19
ram:0004027e  tst1 0x1,0x6[r19]
ram:00040282  bne 0x00040286
ram:00040284  mov 0x1,r10
ram:00040286  LAB_ram_00040286: mov r10,r16
ram:00040288  zxb r16
ram:0004028a  mov r16,r15
ram:0004028c  andi 0x1,r15,r14
ram:00040290  mov r14,r13
ram:00040292  shl 0x4,r13
ram:00040294  ld.bu 0x0[r29],r12
ram:00040298  or r13,r12
ram:0004029a  st.b r12,0x0[r29]
ram:0004029e  mov r29,r6
ram:000402a0  jarl 0x000a0050,lp
ram:000402a4  addi 0x4,r29,r11
ram:000402a8  st.b r0,0x0[r11]
ram:000402ac  addi 0x5,r29,r10
ram:000402b0  st.b r0,0x0[r10]
ram:000402b4  addi 0x6,r29,r17
ram:000402b8  st.b r0,0x0[r17]
ram:000402bc  ld.w 0xc[sp],lp
ram:000402c0  ld.w 0x8[sp],r29
ram:000402c4  addi 0x10,sp,sp
ram:000402c8  jmp [lp]
*/
