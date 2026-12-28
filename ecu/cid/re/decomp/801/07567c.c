// OAT_SetIceAcknowledged @ ram:0007567c  (18 bytes)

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
ram:0007567c  zxb r7
ram:0007567e  st.b r7,0x69[r6]
ram:00075682  mov r7,r17
ram:00075684  cmp r0,r17
ram:00075686  be 0x0007568c
ram:00075688  st.b r0,0x68[r6]
ram:0007568c  LAB_ram_0007568c: jmp [lp]
*/
