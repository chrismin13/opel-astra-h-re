// CCcMon_BrakeLightSwitch_IsPressed @ ram:000835f4  (126 bytes)

/* Brake switch value for the test bit */

undefined4 CCcMon_BrakeLightSwitch_IsPressed(byte *param_1)

{
  undefined4 uVar1;
  char cStack_f;
  char cStack_e;
  byte bStack_d;
  
  uVar1 = 0;
  cStack_f = '\0';
  cStack_e = '\0';
  sig_ls_115_b0(param_1,&cStack_e);
  sig_ls_115_b0_7f8(&bStack_d,&cStack_f);
  if (((((*param_1 & 2) == 0) && ((*param_1 & 0x10) == 0)) && ((*param_1 & 1) == 0)) &&
     ((((*param_1 & 4) == 0 && (cStack_e != '\0')) || (((bStack_d & 4) == 0 && (cStack_f != '\0'))))
     )) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000835f4  add -0x10,sp
ram:000835f6  st.w lp,0xc[sp]
ram:000835fa  st.w r28,0x8[sp]
ram:000835fe  st.w r29,0x4[sp]
ram:00083602  mov r6,r29
ram:00083604  mov 0x0,r28
ram:00083606  st.b r0,0x1[sp]
ram:0008360a  st.b r0,0x2[sp]
ram:0008360e  mov r29,r6
ram:00083610  movea 0x2,sp,r7
ram:00083614  jarl 0x00029568,lp
ram:00083618  movea 0x3,sp,r6
ram:0008361c  movea 0x1,sp,r7
ram:00083620  jarl 0x0002968a,lp
ram:00083624  tst1 0x1,0x0[r29]
ram:00083628  bne 0x00083658
ram:0008362a  tst1 0x4,0x0[r29]
ram:0008362e  bne 0x00083658
ram:00083630  tst1 0x0,0x0[r29]
ram:00083634  bne 0x00083658
ram:00083636  tst1 0x2,0x0[r29]
ram:0008363a  bne 0x00083644
ram:0008363c  ld.bu 0x2[sp],r17
ram:00083640  cmp r0,r17
ram:00083642  bne 0x00083656
ram:00083644  LAB_ram_00083644: movea 0x1,sp,r19
ram:00083648  tst1 0x2,0x2[r19]
ram:0008364c  bne 0x00083658
ram:0008364e  ld.bu 0x1[sp],r16
ram:00083652  cmp r0,r16
ram:00083654  be 0x00083658
ram:00083656  LAB_ram_00083656: mov 0x1,r28
ram:00083658  LAB_ram_00083658: mov r28,r15
ram:0008365a  mov r15,r11
ram:0008365c  zxb r11
ram:0008365e  mov r11,r10
ram:00083660  ld.w 0xc[sp],lp
ram:00083664  ld.w 0x4[sp],r29
ram:00083668  ld.w 0x8[sp],r28
ram:0008366c  addi 0x10,sp,sp
ram:00083670  jmp [lp]
*/
