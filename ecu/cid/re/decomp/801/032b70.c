// ClockDate_SetSynced @ ram:00032b70  (144 bytes)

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
ram:00032b70  add -0x8,sp
ram:00032b72  st.w lp,0x4[sp]
ram:00032b76  st.w r29,0x0[sp]
ram:00032b7a  mov r6,r29
ram:00032b7c  zxb r7
ram:00032b7e  zxb r8
ram:00032b80  st.b r7,0xc[r29]
ram:00032b84  mov r8,r17
ram:00032b86  cmp r0,r17
ram:00032b88  be 0x00032b8e
ram:00032b8a  st.b r0,0xb[r29]
ram:00032b8e  LAB_ram_00032b8e: ld.bu 0xc[r29],r16
ram:00032b92  cmp r0,r16
ram:00032b94  bne 0x00032ba2
ram:00032b96  movea 0xe2,r0,r6
ram:00032b9a  mov 0x6,r7
ram:00032b9c  jarl 0x0003a25c,lp
ram:00032ba0  br 0x00032be8
ram:00032ba2  LAB_ram_00032ba2: movea 0xe2,r0,r6
ram:00032ba6  mov 0x6,r7
ram:00032ba8  jarl 0x0003a25c,lp
ram:00032bac  mov 0x1084748,r6
ram:00032bb2  jarl 0x00035e9e,lp
ram:00032bb6  mov r10,r15
ram:00032bb8  cmp r0,r15
ram:00032bba  bne 0x00032bc2
ram:00032bbc  st.b r0,0xc[r29]
ram:00032bc0  br 0x00032be8
ram:00032bc2  LAB_ram_00032bc2: mov r10,r14
ram:00032bc4  addi -0xff,r14,r0
ram:00032bc8  bne 0x00032bd2
ram:00032bca  mov 0x1,r13
ram:00032bcc  st.b r13,0xb[r29]
ram:00032bd0  br 0x00032be8
ram:00032bd2  LAB_ram_00032bd2: mov 0x1,r12
ram:00032bd4  st.b r12,0xb[r29]
ram:00032bd8  mulhi 0x1f4,r10,r11
ram:00032bdc  mov r11,r7
ram:00032bde  movea 0xe2,r0,r6
ram:00032be2  mov 0x6,r8
ram:00032be4  jarl 0x0003a03c,lp
ram:00032be8  LAB_ram_00032be8: movea 0xe5,r0,r6
ram:00032bec  mov 0x0,r7
ram:00032bee  mov 0x0,r8
ram:00032bf0  jarl 0x00039c00,lp
ram:00032bf4  ld.w 0x4[sp],lp
ram:00032bf8  ld.w 0x0[sp],r29
ram:00032bfc  add 0x8,sp
ram:00032bfe  jmp [lp]
*/
