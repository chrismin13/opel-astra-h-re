// ClockDate_SetSynced @ ram:00032b5e  (144 bytes)

/* Sets the synchronised flag; it ends after EEPROM limit x 500 ms, posts 0xE5 */

void ClockDate_SetSynced(int param_1,undefined1 param_2,char param_3)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0xc) = param_2;
  if (param_3 != '\0') {
    *(undefined1 *)(param_1 + 0xb) = 0;
  }
  if (*(char *)(param_1 + 0xc) == '\0') {
    alarm_cancel(0xe2,6);
  }
  else {
    alarm_cancel(0xe2,6);
    iVar1 = clock_label_time(&clock_settings);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0xc) = 0;
    }
    else if (iVar1 == 0xff) {
      *(undefined1 *)(param_1 + 0xb) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0xb) = 1;
      alarm_set(0xe2,iVar1 * 500,6);
    }
  }
  cs_post_message(0xe5,0,0);
  return;
}


/* ---- disassembly ----
ram:00032b5e  add -0x8,sp
ram:00032b60  st.w lp,0x4[sp]
ram:00032b64  st.w r29,0x0[sp]
ram:00032b68  mov r6,r29
ram:00032b6a  zxb r7
ram:00032b6c  zxb r8
ram:00032b6e  st.b r7,0xc[r29]
ram:00032b72  mov r8,r17
ram:00032b74  cmp r0,r17
ram:00032b76  be 0x00032b7c
ram:00032b78  st.b r0,0xb[r29]
ram:00032b7c  LAB_ram_00032b7c: ld.bu 0xc[r29],r16
ram:00032b80  cmp r0,r16
ram:00032b82  bne 0x00032b90
ram:00032b84  movea 0xe2,r0,r6
ram:00032b88  mov 0x6,r7
ram:00032b8a  jarl 0x0003a23e,lp
ram:00032b8e  br 0x00032bd6
ram:00032b90  LAB_ram_00032b90: movea 0xe2,r0,r6
ram:00032b94  mov 0x6,r7
ram:00032b96  jarl 0x0003a23e,lp
ram:00032b9a  mov 0x1084748,r6
ram:00032ba0  jarl 0x00035e8c,lp
ram:00032ba4  mov r10,r15
ram:00032ba6  cmp r0,r15
ram:00032ba8  bne 0x00032bb0
ram:00032baa  st.b r0,0xc[r29]
ram:00032bae  br 0x00032bd6
ram:00032bb0  LAB_ram_00032bb0: mov r10,r14
ram:00032bb2  addi -0xff,r14,r0
ram:00032bb6  bne 0x00032bc0
ram:00032bb8  mov 0x1,r13
ram:00032bba  st.b r13,0xb[r29]
ram:00032bbe  br 0x00032bd6
ram:00032bc0  LAB_ram_00032bc0: mov 0x1,r12
ram:00032bc2  st.b r12,0xb[r29]
ram:00032bc6  mulhi 0x1f4,r10,r11
ram:00032bca  mov r11,r7
ram:00032bcc  movea 0xe2,r0,r6
ram:00032bd0  mov 0x6,r8
ram:00032bd2  jarl 0x0003a01e,lp
ram:00032bd6  LAB_ram_00032bd6: movea 0xe5,r0,r6
ram:00032bda  mov 0x0,r7
ram:00032bdc  mov 0x0,r8
ram:00032bde  jarl 0x00039be2,lp
ram:00032be2  ld.w 0x4[sp],lp
ram:00032be6  ld.w 0x0[sp],r29
ram:00032bea  add 0x8,sp
ram:00032bec  jmp [lp]
*/
