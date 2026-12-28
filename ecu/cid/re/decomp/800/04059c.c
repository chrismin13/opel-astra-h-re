// cpid_7D_power_test @ ram:0004059c  (80 bytes)

/* Device control handled by 0A71A2 */

undefined4 cpid_7D_power_test(undefined4 param_1,undefined1 *param_2)

{
  pm_diag_app_mode(*param_2,(uint)(byte)param_2[1] * 0x100 + (uint)(byte)param_2[2],param_2[3]);
  return 0;
}


/* ---- disassembly ----
ram:0004059c  add -0x4,sp
ram:0004059e  st.w lp,0x0[sp]
ram:000405a2  mov r7,r9
ram:000405a4  ld.bu 0x0[r9],r17
ram:000405a8  mov r17,r6
ram:000405aa  addi 0x2,r9,r16
ram:000405ae  ld.bu 0x0[r16],r15
ram:000405b2  andi 0xff,r15,r14
ram:000405b6  addi 0x1,r9,r13
ram:000405ba  ld.bu 0x0[r13],r12
ram:000405be  mov r12,r11
ram:000405c0  shl 0x8,r11
ram:000405c2  andi 0xff00,r11,r10
ram:000405c6  mov r10,r17
ram:000405c8  add r14,r17
ram:000405ca  mov r17,r16
ram:000405cc  zxh r16
ram:000405ce  mov r16,r15
ram:000405d0  mov r15,r7
ram:000405d2  addi 0x3,r9,r14
ram:000405d6  ld.bu 0x0[r14],r13
ram:000405da  mov r13,r8
ram:000405dc  jarl 0x000a515a,lp
ram:000405e0  mov 0x0,r11
ram:000405e2  mov r11,r10
ram:000405e4  ld.w 0x0[sp],lp
ram:000405e8  add 0x4,sp
ram:000405ea  jmp [lp]
*/
