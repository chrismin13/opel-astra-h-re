// cpid_7D_power_test @ ram:00040618  (80 bytes)

/* Device control handled by 0A71A2 */

undefined4 cpid_7D_power_test(undefined4 param_1,undefined1 *param_2)

{
  pm_diag_app_mode(*param_2,(uint)(byte)param_2[1] * 0x100 + (uint)(byte)param_2[2],param_2[3]);
  return 0;
}


/* ---- disassembly ----
ram:00040618  add -0x4,sp
ram:0004061a  st.w lp,0x0[sp]
ram:0004061e  mov r7,r9
ram:00040620  ld.bu 0x0[r9],r17
ram:00040624  mov r17,r6
ram:00040626  addi 0x2,r9,r16
ram:0004062a  ld.bu 0x0[r16],r15
ram:0004062e  andi 0xff,r15,r14
ram:00040632  addi 0x1,r9,r13
ram:00040636  ld.bu 0x0[r13],r12
ram:0004063a  mov r12,r11
ram:0004063c  shl 0x8,r11
ram:0004063e  andi 0xff00,r11,r10
ram:00040642  mov r10,r17
ram:00040644  add r14,r17
ram:00040646  mov r17,r16
ram:00040648  zxh r16
ram:0004064a  mov r16,r15
ram:0004064c  mov r15,r7
ram:0004064e  addi 0x3,r9,r14
ram:00040652  ld.bu 0x0[r14],r13
ram:00040656  mov r13,r8
ram:00040658  jarl 0x000a600c,lp
ram:0004065c  mov 0x0,r11
ram:0004065e  mov r11,r10
ram:00040660  ld.w 0x0[sp],lp
ram:00040664  add 0x4,sp
ram:00040666  jmp [lp]
*/
