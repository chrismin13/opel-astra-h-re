// FUN_ram_00071712 @ ram:00071712  (22 bytes)

undefined1 * FUN_ram_00071712(undefined1 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  *param_3 = *param_2;
  *param_1 = *(undefined1 *)((int)param_2 + 0xd);
  return param_1;
}


/* ---- disassembly ----
ram:00071712  ld.hu 0x0[r7],r17
ram:00071716  st.h r17,0x0[r8]
ram:0007171a  ld.bu 0xd[r7],r16
ram:0007171e  st.b r16,0x0[r6]
ram:00071722  mov r6,r11
ram:00071724  mov r11,r10
ram:00071726  jmp [lp]
*/
