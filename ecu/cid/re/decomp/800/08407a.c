// CTyreData_GetPressure @ ram:0008407a  (156 bytes)

/* Wheel 0 FL, 1 FR, 2 RL, 3 RR: raw byte x 4 = kPa */

uint CTyreData_GetPressure(undefined4 param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  byte bStack_32;
  undefined1 uStack_31;
  undefined1 auStack_30 [40];
  
  bStack_32 = 0;
  pcVar2 = (code *)0x0;
  if (param_2 == 0) {
    pcVar2 = sig_ls_530_b0_2;
  }
  else if (param_2 == 1) {
    pcVar2 = sig_ls_530_b0_3;
  }
  else if (param_2 < 3) {
    pcVar2 = sig_ls_530_b1_4;
  }
  else if (param_2 == 3) {
    pcVar2 = sig_ls_530_b1_5;
  }
  if (pcVar2 == (code *)0x0) {
    sprintf(auStack_30,"assert failed line %d \n ",0x3ef);
    log_critical(auStack_30);
    uVar1 = (uint)bStack_32;
  }
  else {
    (*pcVar2)(&uStack_31,&bStack_32);
    uVar1 = (uint)bStack_32 << 2;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0008407a  addi -0x34,sp,sp
ram:0008407e  st.w lp,0x30[sp]
ram:00084082  st.w r29,0x2c[sp]
ram:00084086  st.b r0,0x2[sp]
ram:0008408a  mov 0x0,r29
ram:0008408c  mov r7,r10
ram:0008408e  cmp 0x1,r10
ram:00084090  bc 0x0008409c
ram:00084092  be 0x000840a4
ram:00084094  cmp 0x3,r10
ram:00084096  bc 0x000840ac
ram:00084098  be 0x000840b4
ram:0008409a  br 0x000840ba
ram:0008409c  LAB_ram_0008409c: mov 0x297ac,r29
ram:000840a2  br 0x000840ba
ram:000840a4  LAB_ram_000840a4: mov 0x29a4c,r29
ram:000840aa  br 0x000840ba
ram:000840ac  LAB_ram_000840ac: mov 0x298fc,r29
ram:000840b2  br 0x000840ba
ram:000840b4  LAB_ram_000840b4: mov 0x29b9c,r29
ram:000840ba  LAB_ram_000840ba: cmp r0,r29
ram:000840bc  bne 0x000840e4
ram:000840be  movea 0x4,sp,r6
ram:000840c2  mov 0xd2878,r7
ram:000840c8  movea 0x3ef,r0,r8
ram:000840cc  jarl 0x000b7532,lp
ram:000840d0  movea 0x4,sp,r6
ram:000840d4  jarl 0x0002e340,lp
ram:000840d8  ld.bu 0x2[sp],r17
ram:000840dc  mov r17,r16
ram:000840de  mov r16,r11
ram:000840e0  zxh r11
ram:000840e2  br 0x00084106
ram:000840e4  LAB_ram_000840e4: movea 0x3,sp,r6
ram:000840e8  movea 0x2,sp,r7
ram:000840ec  mov 0x840f4,lp
ram:000840f2  jmp [r29]
ram:000840f4  ld.bu 0x2[sp],r13
ram:000840f8  mov r13,r14
ram:000840fa  shl 0x2,r14
ram:000840fc  mov r14,r15
ram:000840fe  mov r15,r12
ram:00084100  zxh r12
ram:00084102  mov r12,r11
ram:00084104  zxh r11
ram:00084106  LAB_ram_00084106: mov r11,r10
ram:00084108  ld.w 0x30[sp],lp
ram:0008410c  ld.w 0x2c[sp],r29
ram:00084110  addi 0x34,sp,sp
ram:00084114  jmp [lp]
*/
