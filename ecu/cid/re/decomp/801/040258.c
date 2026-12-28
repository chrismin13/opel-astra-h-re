// dpid_01 @ ram:00040258  (238 bytes)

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
ram:00040258  add -0x10,sp
ram:0004025a  st.w lp,0xc[sp]
ram:0004025e  st.w r29,0x8[sp]
ram:00040262  mov r6,r29
ram:00040264  movea 0x4,sp,r6
ram:00040268  movea 0x2,sp,r7
ram:0004026c  jarl 0x000270c8,lp
ram:00040270  movea 0x5,sp,r6
ram:00040274  movea 0x3,sp,r7
ram:00040278  jarl 0x00028d2e,lp
ram:0004027c  movea 0x7,sp,r6
ram:00040280  movea 0x6,sp,r7
ram:00040284  jarl 0x00028e52,lp
ram:00040288  st.b r0,0x0[r29]
ram:0004028c  tst1 0x1,0x4[sp]
ram:00040290  bne 0x0004029a
ram:00040292  ld.bu 0x2[sp],r17
ram:00040296  st.b r17,0x0[r29]
ram:0004029a  LAB_ram_0004029a: movea 0x1,sp,r19
ram:0004029e  tst1 0x2,0x4[r19]
ram:000402a2  bne 0x000402b4
ram:000402a4  movea 0x1,sp,r19
ram:000402a8  tst1 0x1,0x4[r19]
ram:000402ac  bne 0x000402b4
ram:000402ae  mov r29,r16
ram:000402b0  set1 0x2,0x0[r16]
ram:000402b4  LAB_ram_000402b4: mov 0x0,r10
ram:000402b6  ld.bu 0x3[sp],r15
ram:000402ba  cmp r0,r15
ram:000402bc  be 0x000402d4
ram:000402be  movea 0x1,sp,r19
ram:000402c2  tst1 0x2,0x4[r19]
ram:000402c6  bne 0x000402d4
ram:000402c8  movea 0x1,sp,r19
ram:000402cc  tst1 0x1,0x4[r19]
ram:000402d0  bne 0x000402d4
ram:000402d2  mov 0x1,r10
ram:000402d4  LAB_ram_000402d4: mov r10,r14
ram:000402d6  zxb r14
ram:000402d8  mov r14,r13
ram:000402da  andi 0x1,r13,r12
ram:000402de  mov r12,r11
ram:000402e0  shl 0x3,r11
ram:000402e2  ld.bu 0x0[r29],r10
ram:000402e6  or r11,r10
ram:000402e8  st.b r10,0x0[r29]
ram:000402ec  mov 0x0,r10
ram:000402ee  ld.bu 0x6[sp],r17
ram:000402f2  cmp r0,r17
ram:000402f4  be 0x00040302
ram:000402f6  movea 0x1,sp,r19
ram:000402fa  tst1 0x1,0x6[r19]
ram:000402fe  bne 0x00040302
ram:00040300  mov 0x1,r10
ram:00040302  LAB_ram_00040302: mov r10,r16
ram:00040304  zxb r16
ram:00040306  mov r16,r15
ram:00040308  andi 0x1,r15,r14
ram:0004030c  mov r14,r13
ram:0004030e  shl 0x4,r13
ram:00040310  ld.bu 0x0[r29],r12
ram:00040314  or r13,r12
ram:00040316  st.b r12,0x0[r29]
ram:0004031a  mov r29,r6
ram:0004031c  jarl 0x000a0f02,lp
ram:00040320  addi 0x4,r29,r11
ram:00040324  st.b r0,0x0[r11]
ram:00040328  addi 0x5,r29,r10
ram:0004032c  st.b r0,0x0[r10]
ram:00040330  addi 0x6,r29,r17
ram:00040334  st.b r0,0x0[r17]
ram:00040338  ld.w 0xc[sp],lp
ram:0004033c  ld.w 0x8[sp],r29
ram:00040340  addi 0x10,sp,sp
ram:00040344  jmp [lp]
*/
