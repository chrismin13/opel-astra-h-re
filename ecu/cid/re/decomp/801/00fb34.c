// vn_on_wakeup @ ram:0000fb34  (208 bytes)

/* LS-CAN woke up by bus activity */

void vn_on_wakeup(int param_1)

{
  vn_wake_controller(param_1);
  *(undefined2 *)(&DAT_ram_01083878 + param_1 * 2) =
       *(undefined2 *)(&DAT_ram_000bc9e4 + param_1 * 2);
  (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] | 2;
  (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] | 1;
  (&DAT_ram_01083888)[param_1] = (&DAT_ram_000bd044)[param_1] + '\x01';
  if ((&DAT_ram_0108388e)[param_1] == '\0') {
    (&DAT_ram_0108388e)[param_1] = (&DAT_ram_000bd038)[param_1 * 2] + '\x01';
  }
  return;
}


/* ---- disassembly ----
ram:0000fb34  add -0x8,sp
ram:0000fb36  st.w lp,0x4[sp]
ram:0000fb3a  st.w r29,0x0[sp]
ram:0000fb3e  mov r6,r29
ram:0000fb40  mov r29,r6
ram:0000fb42  jarl 0x0000cce0,lp
ram:0000fb46  mov r29,r16
ram:0000fb48  shl 0x1,r16
ram:0000fb4a  mov r16,r17
ram:0000fb4c  mov 0x1083878,r14
ram:0000fb52  mov r17,r15
ram:0000fb54  add r14,r15
ram:0000fb56  mov r29,r12
ram:0000fb58  shl 0x1,r12
ram:0000fb5a  mov r12,r13
ram:0000fb5c  mov 0xbc9e4,r10
ram:0000fb62  mov r13,r11
ram:0000fb64  add r10,r11
ram:0000fb66  ld.hu 0x0[r11],r17
ram:0000fb6a  st.h r17,0x0[r15]
ram:0000fb6e  mov r29,r15
ram:0000fb70  shl 0x2,r15
ram:0000fb72  mov r15,r16
ram:0000fb74  mov 0x1083868,r13
ram:0000fb7a  mov r16,r14
ram:0000fb7c  add r13,r14
ram:0000fb7e  set1 0x1,0x2[r14]
ram:0000fb82  mov r29,r11
ram:0000fb84  shl 0x2,r11
ram:0000fb86  mov r11,r12
ram:0000fb88  mov 0x1083868,r17
ram:0000fb8e  mov r12,r10
ram:0000fb90  add r17,r10
ram:0000fb92  set1 0x0,0x2[r10]
ram:0000fb96  mov 0x1083888,r15
ram:0000fb9c  mov r29,r16
ram:0000fb9e  add r15,r16
ram:0000fba0  mov 0xbd044,r13
ram:0000fba6  mov r29,r14
ram:0000fba8  add r13,r14
ram:0000fbaa  ld.bu 0x0[r14],r12
ram:0000fbae  addi 0x1,r12,r11
ram:0000fbb2  mov r11,r10
ram:0000fbb4  zxb r10
ram:0000fbb6  st.b r10,0x0[r16]
ram:0000fbba  mov 0x108388e,r16
ram:0000fbc0  mov r29,r17
ram:0000fbc2  add r16,r17
ram:0000fbc4  ld.bu 0x0[r17],r15
ram:0000fbc8  cmp r0,r15
ram:0000fbca  bne 0x0000fbf8
ram:0000fbcc  mov 0x108388e,r13
ram:0000fbd2  mov r29,r14
ram:0000fbd4  add r13,r14
ram:0000fbd6  mov r29,r11
ram:0000fbd8  shl 0x1,r11
ram:0000fbda  mov r11,r12
ram:0000fbdc  mov 0xbd038,r17
ram:0000fbe2  mov r12,r10
ram:0000fbe4  add r17,r10
ram:0000fbe6  ld.bu 0x0[r10],r16
ram:0000fbea  mov r16,r15
ram:0000fbec  addi 0x1,r15,r13
ram:0000fbf0  mov r13,r12
ram:0000fbf2  zxb r12
ram:0000fbf4  st.b r12,0x0[r14]
ram:0000fbf8  LAB_ram_0000fbf8: ld.w 0x4[sp],lp
ram:0000fbfc  ld.w 0x0[sp],r29
ram:0000fc00  add 0x8,sp
ram:0000fc02  jmp [lp]
*/
