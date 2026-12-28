// OAT_SetIceAcknowledged @ ram:000750f2  (18 bytes)

/* Ice warning acknowledged by the driver */

void OAT_SetIceAcknowledged(int param_1,char param_2)

{
  *(char *)(param_1 + 0x69) = param_2;
  if (param_2 != '\0') {
    *(undefined1 *)(param_1 + 0x68) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000750f2  zxb r7
ram:000750f4  st.b r7,0x69[r6]
ram:000750f8  mov r7,r17
ram:000750fa  cmp r0,r17
ram:000750fc  be 0x00075102
ram:000750fe  st.b r0,0x68[r6]
ram:00075102  LAB_ram_00075102: jmp [lp]
*/
