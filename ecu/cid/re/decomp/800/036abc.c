// timers_execute @ ram:00036abc  (258 bytes)

/* Message 0xDD for the next timer, then it is deleted */

void timers_execute(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 local_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  
  local_c = DAT_ram_000c046c;
  uStack_b = DAT_ram_000c046d;
  uStack_a = DAT_ram_000c046e;
  uStack_9 = DAT_ram_000c046f;
  uStack_8 = DAT_ram_000c0470;
  if (*(char *)(param_1 + 0x90) == '\0') {
    iVar2 = 0;
  }
  else {
    piVar1 = (int *)0x0;
    if (*(char *)(param_1 + 0x90) != '\0') {
      piVar1 = (int *)((uint)*(byte *)(param_1 + 0x90) * 8 + param_1 + 0x8c);
    }
    iVar2 = *piVar1;
  }
  if (iVar2 != 0) {
    if (*(char *)(iVar2 + 6) == '\0') {
      local_c = *(undefined1 *)(iVar2 + 2);
    }
    else {
      local_c = 0;
    }
    uStack_b = *(undefined1 *)(iVar2 + 3);
    uStack_a = *(undefined1 *)(iVar2 + 4);
    uStack_9 = *(undefined1 *)(iVar2 + 8);
    uStack_8 = *(undefined1 *)(iVar2 + 7);
    iVar2 = timers_remove(param_1,*(undefined1 *)(iVar2 + 8),*(undefined1 *)(iVar2 + 7));
    if (iVar2 == 0) {
      log_begin(0x11,8);
      log_printf("Execute: Could not delete timer");
    }
  }
  log_begin(0x11,8);
  log_printf("CD: Sending MSG_CD_TIMER_NOTIFICATION [day | %d]!\n",local_c);
  cs_post_message(0xdd,&local_c,5);
  return;
}


/* ---- disassembly ----
ram:00036abc  add -0xc,sp
ram:00036abe  st.w lp,0x8[sp]
ram:00036ac2  mov r6,r9
ram:00036ac4  mov 0xc046c,r17
ram:00036aca  movea 0x0,sp,r16
ram:00036ace  ld.b 0x0[r17],r15
ram:00036ad2  st.b r15,0x0[r16]
ram:00036ad6  ld.b 0x1[r17],r14
ram:00036ada  st.b r14,0x1[r16]
ram:00036ade  ld.b 0x2[r17],r13
ram:00036ae2  st.b r13,0x2[r16]
ram:00036ae6  ld.b 0x3[r17],r12
ram:00036aea  st.b r12,0x3[r16]
ram:00036aee  ld.b 0x4[r17],r11
ram:00036af2  st.b r11,0x4[r16]
ram:00036af6  ld.bu 0x90[r9],r10
ram:00036afa  cmp r0,r10
ram:00036afc  be 0x00036b26
ram:00036afe  mov 0x0,r10
ram:00036b00  ld.bu 0x90[r9],r17
ram:00036b04  cmp r0,r17
ram:00036b06  be 0x00036b20
ram:00036b08  movea 0x94,r9,r15
ram:00036b0c  addi -0x8,r15,r16
ram:00036b10  ld.bu 0x90[r9],r12
ram:00036b14  mov r12,r13
ram:00036b16  shl 0x3,r13
ram:00036b18  mov r13,r14
ram:00036b1a  mov r14,r11
ram:00036b1c  add r16,r11
ram:00036b1e  mov r11,r10
ram:00036b20  LAB_ram_00036b20: ld.w 0x0[r10],r10
ram:00036b24  br 0x00036b28
ram:00036b26  LAB_ram_00036b26: mov 0x0,r10
ram:00036b28  LAB_ram_00036b28: mov r10,r11
ram:00036b2a  cmp r0,r11
ram:00036b2c  be 0x00036b8e
ram:00036b2e  ld.bu 0x6[r11],r10
ram:00036b32  cmp r0,r10
ram:00036b34  be 0x00036b3c
ram:00036b36  st.b r0,0x0[sp]
ram:00036b3a  br 0x00036b44
ram:00036b3c  LAB_ram_00036b3c: ld.bu 0x2[r11],r17
ram:00036b40  st.b r17,0x0[sp]
ram:00036b44  LAB_ram_00036b44: ld.bu 0x3[r11],r16
ram:00036b48  st.b r16,0x1[sp]
ram:00036b4c  ld.bu 0x4[r11],r15
ram:00036b50  st.b r15,0x2[sp]
ram:00036b54  ld.bu 0x8[r11],r14
ram:00036b58  st.b r14,0x3[sp]
ram:00036b5c  ld.bu 0x7[r11],r13
ram:00036b60  st.b r13,0x4[sp]
ram:00036b64  mov r9,r6
ram:00036b66  ld.bu 0x8[r11],r12
ram:00036b6a  mov r12,r7
ram:00036b6c  ld.bu 0x7[r11],r11
ram:00036b70  mov r11,r8
ram:00036b72  jarl 0x00036e9e,lp
ram:00036b76  cmp r0,r10
ram:00036b78  bne 0x00036b8e
ram:00036b7a  movea 0x11,r0,r6
ram:00036b7e  mov 0x8,r7
ram:00036b80  jarl 0x0002e1d6,lp
ram:00036b84  mov 0xc0474,r6
ram:00036b8a  jarl 0x0002e21e,lp
ram:00036b8e  LAB_ram_00036b8e: movea 0x11,r0,r6
ram:00036b92  mov 0x8,r7
ram:00036b94  jarl 0x0002e1d6,lp
ram:00036b98  ld.bu 0x0[sp],r10
ram:00036b9c  mov r10,r7
ram:00036b9e  mov 0xc0494,r6
ram:00036ba4  jarl 0x0002e21e,lp
ram:00036ba8  movea 0x0,sp,r7
ram:00036bac  movea 0xdd,r0,r6
ram:00036bb0  mov 0x5,r8
ram:00036bb2  jarl 0x00039be2,lp
ram:00036bb6  ld.w 0x8[sp],lp
ram:00036bba  add 0xc,sp
ram:00036bbc  jmp [lp]
*/
