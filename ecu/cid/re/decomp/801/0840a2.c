// CCcMon_BrakeLightSwitch_IsPressed @ ram:000840a2  (126 bytes)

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
ram:000840a2  add -0x10,sp
ram:000840a4  st.w lp,0xc[sp]
ram:000840a8  st.w r28,0x8[sp]
ram:000840ac  st.w r29,0x4[sp]
ram:000840b0  mov r6,r29
ram:000840b2  mov 0x0,r28
ram:000840b4  st.b r0,0x1[sp]
ram:000840b8  st.b r0,0x2[sp]
ram:000840bc  mov r29,r6
ram:000840be  movea 0x2,sp,r7
ram:000840c2  jarl 0x0002957a,lp
ram:000840c6  movea 0x3,sp,r6
ram:000840ca  movea 0x1,sp,r7
ram:000840ce  jarl 0x0002969c,lp
ram:000840d2  tst1 0x1,0x0[r29]
ram:000840d6  bne 0x00084106
ram:000840d8  tst1 0x4,0x0[r29]
ram:000840dc  bne 0x00084106
ram:000840de  tst1 0x0,0x0[r29]
ram:000840e2  bne 0x00084106
ram:000840e4  tst1 0x2,0x0[r29]
ram:000840e8  bne 0x000840f2
ram:000840ea  ld.bu 0x2[sp],r17
ram:000840ee  cmp r0,r17
ram:000840f0  bne 0x00084104
ram:000840f2  LAB_ram_000840f2: movea 0x1,sp,r19
ram:000840f6  tst1 0x2,0x2[r19]
ram:000840fa  bne 0x00084106
ram:000840fc  ld.bu 0x1[sp],r16
ram:00084100  cmp r0,r16
ram:00084102  be 0x00084106
ram:00084104  LAB_ram_00084104: mov 0x1,r28
ram:00084106  LAB_ram_00084106: mov r28,r15
ram:00084108  mov r15,r11
ram:0008410a  zxb r11
ram:0008410c  mov r11,r10
ram:0008410e  ld.w 0xc[sp],lp
ram:00084112  ld.w 0x4[sp],r29
ram:00084116  ld.w 0x8[sp],r28
ram:0008411a  addi 0x10,sp,sp
ram:0008411e  jmp [lp]
*/
