// timers_execute @ ram:00036ace  (258 bytes)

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
  
  local_c = DAT_ram_000c1338;
  uStack_b = DAT_ram_000c1339;
  uStack_a = DAT_ram_000c133a;
  uStack_9 = DAT_ram_000c133b;
  uStack_8 = DAT_ram_000c133c;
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
ram:00036ace  add -0xc,sp
ram:00036ad0  st.w lp,0x8[sp]
ram:00036ad4  mov r6,r9
ram:00036ad6  mov 0xc1338,r17
ram:00036adc  movea 0x0,sp,r16
ram:00036ae0  ld.b 0x0[r17],r15
ram:00036ae4  st.b r15,0x0[r16]
ram:00036ae8  ld.b 0x1[r17],r14
ram:00036aec  st.b r14,0x1[r16]
ram:00036af0  ld.b 0x2[r17],r13
ram:00036af4  st.b r13,0x2[r16]
ram:00036af8  ld.b 0x3[r17],r12
ram:00036afc  st.b r12,0x3[r16]
ram:00036b00  ld.b 0x4[r17],r11
ram:00036b04  st.b r11,0x4[r16]
ram:00036b08  ld.bu 0x90[r9],r10
ram:00036b0c  cmp r0,r10
ram:00036b0e  be 0x00036b38
ram:00036b10  mov 0x0,r10
ram:00036b12  ld.bu 0x90[r9],r17
ram:00036b16  cmp r0,r17
ram:00036b18  be 0x00036b32
ram:00036b1a  movea 0x94,r9,r15
ram:00036b1e  addi -0x8,r15,r16
ram:00036b22  ld.bu 0x90[r9],r12
ram:00036b26  mov r12,r13
ram:00036b28  shl 0x3,r13
ram:00036b2a  mov r13,r14
ram:00036b2c  mov r14,r11
ram:00036b2e  add r16,r11
ram:00036b30  mov r11,r10
ram:00036b32  LAB_ram_00036b32: ld.w 0x0[r10],r10
ram:00036b36  br 0x00036b3a
ram:00036b38  LAB_ram_00036b38: mov 0x0,r10
ram:00036b3a  LAB_ram_00036b3a: mov r10,r11
ram:00036b3c  cmp r0,r11
ram:00036b3e  be 0x00036ba0
ram:00036b40  ld.bu 0x6[r11],r10
ram:00036b44  cmp r0,r10
ram:00036b46  be 0x00036b4e
ram:00036b48  st.b r0,0x0[sp]
ram:00036b4c  br 0x00036b56
ram:00036b4e  LAB_ram_00036b4e: ld.bu 0x2[r11],r17
ram:00036b52  st.b r17,0x0[sp]
ram:00036b56  LAB_ram_00036b56: ld.bu 0x3[r11],r16
ram:00036b5a  st.b r16,0x1[sp]
ram:00036b5e  ld.bu 0x4[r11],r15
ram:00036b62  st.b r15,0x2[sp]
ram:00036b66  ld.bu 0x8[r11],r14
ram:00036b6a  st.b r14,0x3[sp]
ram:00036b6e  ld.bu 0x7[r11],r13
ram:00036b72  st.b r13,0x4[sp]
ram:00036b76  mov r9,r6
ram:00036b78  ld.bu 0x8[r11],r12
ram:00036b7c  mov r12,r7
ram:00036b7e  ld.bu 0x7[r11],r11
ram:00036b82  mov r11,r8
ram:00036b84  jarl 0x00036eb0,lp
ram:00036b88  cmp r0,r10
ram:00036b8a  bne 0x00036ba0
ram:00036b8c  movea 0x11,r0,r6
ram:00036b90  mov 0x8,r7
ram:00036b92  jarl 0x0002e1e8,lp
ram:00036b96  mov 0xc1340,r6
ram:00036b9c  jarl 0x0002e230,lp
ram:00036ba0  LAB_ram_00036ba0: movea 0x11,r0,r6
ram:00036ba4  mov 0x8,r7
ram:00036ba6  jarl 0x0002e1e8,lp
ram:00036baa  ld.bu 0x0[sp],r10
ram:00036bae  mov r10,r7
ram:00036bb0  mov 0xc1360,r6
ram:00036bb6  jarl 0x0002e230,lp
ram:00036bba  movea 0x0,sp,r7
ram:00036bbe  movea 0xdd,r0,r6
ram:00036bc2  mov 0x5,r8
ram:00036bc4  jarl 0x00039c00,lp
ram:00036bc8  ld.w 0x8[sp],lp
ram:00036bcc  add 0xc,sp
ram:00036bce  jmp [lp]
*/
