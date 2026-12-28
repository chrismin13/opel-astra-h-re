// Dah_OnMessage @ ram:0003bc04  (398 bytes)

/* Display priority requests, ECU removed, key group answers, 100 ms tick */

void Dah_OnMessage(uint param_1,undefined4 *param_2)

{
  if (param_1 < 0x2c) {
    if (param_1 == 3) {
      msg_call_callback(*param_2);
      return;
    }
    if (param_1 == 0x1a) {
      CPriorityHandling_Tick
                (&DAT_ram_01088ccc,(uint)(DAT_ram_010d48d4 * 1000) / 1000,
                 (DAT_ram_0108024c / 1000) * 1000);
      alarm_set(0x1a,100,0xe);
      return;
    }
    if (param_1 - 0x26 < 2) {
      DAT_ram_0108024c = DAT_ram_010d48d4;
      return;
    }
    if (param_1 - 0x26 == 2) {
      CPriorityHandling_OnKeyGroupGrant(&DAT_ram_01088ccc,param_2);
      return;
    }
  }
  else if (param_1 < 0x32) {
    if (param_1 == 0x2c) {
      CPriorityHandling_OnKeyGroupTransferAnswer(&DAT_ram_01088ccc,param_2);
      return;
    }
    if (param_1 == 0x2e) {
      CPriorityHandling_OnKeyGroupTransfer(&DAT_ram_01088ccc,param_2);
      return;
    }
    if (param_1 == 0x30) {
LAB_ram_0003bcc8:
      CPriorityHandling_RemoveEcu(&DAT_ram_01088ccc,*(undefined1 *)param_2);
      return;
    }
  }
  else {
    if (param_1 == 0x32) {
      log_begin_module(DAT_ram_01088cbc,2);
      log_printf("Display Priority Request\n");
      CPriorityHandling_HandleRequest(&DAT_ram_01088ccc,param_2);
      return;
    }
    if (param_1 == 0x36) {
      CPriorityHandling_RemoveApplications(&DAT_ram_01088ccc);
      return;
    }
    if (param_1 == 0x98) goto LAB_ram_0003bcc8;
  }
  log_begin_module(DAT_ram_01088cbc,1);
  log_printf("Unrecognised message 0x%x!\n",param_1);
  return;
}


/* ---- disassembly ----
ram:0003bc04  add -0xc,sp
ram:0003bc06  st.w lp,0x8[sp]
ram:0003bc0a  st.w r28,0x4[sp]
ram:0003bc0e  st.w r29,0x0[sp]
ram:0003bc12  mov r6,r28
ram:0003bc14  mov r7,r29
ram:0003bc16  mov r28,r10
ram:0003bc18  movea 0x2c,r0,r18
ram:0003bc1c  cmp r18,r10
ram:0003bc1e  bnc 0x0003bc3e
ram:0003bc20  cmp 0x3,r10
ram:0003bc22  be 0x0003bcda
ram:0003bc24  movea 0x1a,r0,r18
ram:0003bc28  cmp r18,r10
ram:0003bc2a  be 0x0003bce4
ram:0003bc2c  addi -0x26,r10,r10
ram:0003bc30  cmp 0x2,r10
ram:0003bc32  bc 0x0003bcaa
ram:0003bc34  bne 0x0003bc3a
ram:0003bc36  jr 0x0003bd3e
ram:0003bc3a  LAB_ram_0003bc3a: jr 0x0003bd68
ram:0003bc3e  LAB_ram_0003bc3e: movea 0x32,r0,r18
ram:0003bc42  cmp r18,r10
ram:0003bc44  bnc 0x0003bc6a
ram:0003bc46  movea 0x2c,r0,r18
ram:0003bc4a  cmp r18,r10
ram:0003bc4c  bne 0x0003bc52
ram:0003bc4e  jr 0x0003bd4c
ram:0003bc52  LAB_ram_0003bc52: movea 0x2e,r0,r18
ram:0003bc56  cmp r18,r10
ram:0003bc58  bne 0x0003bc5e
ram:0003bc5a  jr 0x0003bd5a
ram:0003bc5e  LAB_ram_0003bc5e: movea 0x30,r0,r18
ram:0003bc62  cmp r18,r10
ram:0003bc64  be 0x0003bcc8
ram:0003bc66  jr 0x0003bd68
ram:0003bc6a  LAB_ram_0003bc6a: movea 0x32,r0,r18
ram:0003bc6e  cmp r18,r10
ram:0003bc70  be 0x0003bc84
ram:0003bc72  movea 0x36,r0,r18
ram:0003bc76  cmp r18,r10
ram:0003bc78  be 0x0003bcbc
ram:0003bc7a  movea 0x98,r0,r18
ram:0003bc7e  cmp r18,r10
ram:0003bc80  be 0x0003bcc8
ram:0003bc82  br 0x0003bd68
ram:0003bc84  LAB_ram_0003bc84: movhi 0x109,r0,r6
ram:0003bc88  ld.w -0x7344[r6],r6
ram:0003bc8c  mov 0x2,r7
ram:0003bc8e  jarl 0x0002e1d4,lp
ram:0003bc92  mov 0xc52d8,r6
ram:0003bc98  jarl 0x0002e230,lp
ram:0003bc9c  mov r29,r7
ram:0003bc9e  mov 0x1088ccc,r6
ram:0003bca4  jarl 0x0003c5d2,lp
ram:0003bca8  br 0x0003bd82
ram:0003bcaa  LAB_ram_0003bcaa: movhi 0x10d,r0,r17
ram:0003bcae  ld.w 0x48d4[r17],r17
ram:0003bcb2  movhi 0x108,r0,r1
ram:0003bcb6  st.w r17,0x24c[r1]
ram:0003bcba  br 0x0003bd82
ram:0003bcbc  LAB_ram_0003bcbc: mov 0x1088ccc,r6
ram:0003bcc2  jarl 0x0003d0d2,lp
ram:0003bcc6  br 0x0003bd82
ram:0003bcc8  LAB_ram_0003bcc8: ld.bu 0x0[r29],r16
ram:0003bccc  mov r16,r7
ram:0003bcce  mov 0x1088ccc,r6
ram:0003bcd4  jarl 0x0003d04c,lp
ram:0003bcd8  br 0x0003bd82
ram:0003bcda  LAB_ram_0003bcda: ld.w 0x0[r29],r6
ram:0003bcde  jarl 0x0003bb28,lp
ram:0003bce2  br 0x0003bd82
ram:0003bce4  LAB_ram_0003bce4: movhi 0x10d,r0,r15
ram:0003bce8  ld.w 0x48d4[r15],r15
ram:0003bcec  movea 0x3e8,r0,r13
ram:0003bcf0  mov r13,r14
ram:0003bcf2  mulu r15,r14,r0
ram:0003bcf6  mov r14,r15
ram:0003bcf8  mov r15,r12
ram:0003bcfa  movea 0x3e8,r0,r11
ram:0003bcfe  divu r11,r12,r0
ram:0003bd02  mov r12,r7
ram:0003bd04  movhi 0x108,r0,r17
ram:0003bd08  ld.w 0x24c[r17],r17
ram:0003bd0c  mov r17,r10
ram:0003bd0e  movea 0x3e8,r0,r16
ram:0003bd12  divu r16,r10,r0
ram:0003bd16  movea 0x3e8,r0,r13
ram:0003bd1a  mov r13,r14
ram:0003bd1c  mulu r10,r14,r0
ram:0003bd20  mov r14,r15
ram:0003bd22  mov r15,r8
ram:0003bd24  mov 0x1088ccc,r6
ram:0003bd2a  jarl 0x0003d1a8,lp
ram:0003bd2e  movea 0x1a,r0,r6
ram:0003bd32  movea 0x64,r0,r7
ram:0003bd36  mov 0xe,r8
ram:0003bd38  jarl 0x0003a03c,lp
ram:0003bd3c  br 0x0003bd82
ram:0003bd3e  LAB_ram_0003bd3e: mov r29,r7
ram:0003bd40  mov 0x1088ccc,r6
ram:0003bd46  jarl 0x0003d1f2,lp
ram:0003bd4a  br 0x0003bd82
ram:0003bd4c  LAB_ram_0003bd4c: mov r29,r7
ram:0003bd4e  mov 0x1088ccc,r6
ram:0003bd54  jarl 0x0003d20e,lp
ram:0003bd58  br 0x0003bd82
ram:0003bd5a  LAB_ram_0003bd5a: mov r29,r7
ram:0003bd5c  mov 0x1088ccc,r6
ram:0003bd62  jarl 0x0003d22a,lp
ram:0003bd66  br 0x0003bd82
ram:0003bd68  LAB_ram_0003bd68: movhi 0x109,r0,r6
ram:0003bd6c  ld.w -0x7344[r6],r6
ram:0003bd70  mov 0x1,r7
ram:0003bd72  jarl 0x0002e1d4,lp
ram:0003bd76  mov r28,r7
ram:0003bd78  mov 0xc52bc,r6
ram:0003bd7e  jarl 0x0002e230,lp
ram:0003bd82  LAB_ram_0003bd82: ld.w 0x8[sp],lp
ram:0003bd86  ld.w 0x0[sp],r29
ram:0003bd8a  ld.w 0x4[sp],r28
ram:0003bd8e  add 0xc,sp
ram:0003bd90  jmp [lp]
*/
