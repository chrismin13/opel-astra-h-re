// Dah_OnMessage @ ram:0003bbe6  (398 bytes)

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
                (&DAT_ram_01088ccc,(uint)(DAT_ram_010d3fac * 1000) / 1000,
                 (DAT_ram_0108024c / 1000) * 1000);
      alarm_set(0x1a,100,0xe);
      return;
    }
    if (param_1 - 0x26 < 2) {
      DAT_ram_0108024c = DAT_ram_010d3fac;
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
LAB_ram_0003bcaa:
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
    if (param_1 == 0x98) goto LAB_ram_0003bcaa;
  }
  log_begin_module(DAT_ram_01088cbc,1);
  log_printf("Unrecognised message 0x%x!\n",param_1);
  return;
}


/* ---- disassembly ----
ram:0003bbe6  add -0xc,sp
ram:0003bbe8  st.w lp,0x8[sp]
ram:0003bbec  st.w r28,0x4[sp]
ram:0003bbf0  st.w r29,0x0[sp]
ram:0003bbf4  mov r6,r28
ram:0003bbf6  mov r7,r29
ram:0003bbf8  mov r28,r10
ram:0003bbfa  movea 0x2c,r0,r18
ram:0003bbfe  cmp r18,r10
ram:0003bc00  bnc 0x0003bc20
ram:0003bc02  cmp 0x3,r10
ram:0003bc04  be 0x0003bcbc
ram:0003bc06  movea 0x1a,r0,r18
ram:0003bc0a  cmp r18,r10
ram:0003bc0c  be 0x0003bcc6
ram:0003bc0e  addi -0x26,r10,r10
ram:0003bc12  cmp 0x2,r10
ram:0003bc14  bc 0x0003bc8c
ram:0003bc16  bne 0x0003bc1c
ram:0003bc18  jr 0x0003bd20
ram:0003bc1c  LAB_ram_0003bc1c: jr 0x0003bd4a
ram:0003bc20  LAB_ram_0003bc20: movea 0x32,r0,r18
ram:0003bc24  cmp r18,r10
ram:0003bc26  bnc 0x0003bc4c
ram:0003bc28  movea 0x2c,r0,r18
ram:0003bc2c  cmp r18,r10
ram:0003bc2e  bne 0x0003bc34
ram:0003bc30  jr 0x0003bd2e
ram:0003bc34  LAB_ram_0003bc34: movea 0x2e,r0,r18
ram:0003bc38  cmp r18,r10
ram:0003bc3a  bne 0x0003bc40
ram:0003bc3c  jr 0x0003bd3c
ram:0003bc40  LAB_ram_0003bc40: movea 0x30,r0,r18
ram:0003bc44  cmp r18,r10
ram:0003bc46  be 0x0003bcaa
ram:0003bc48  jr 0x0003bd4a
ram:0003bc4c  LAB_ram_0003bc4c: movea 0x32,r0,r18
ram:0003bc50  cmp r18,r10
ram:0003bc52  be 0x0003bc66
ram:0003bc54  movea 0x36,r0,r18
ram:0003bc58  cmp r18,r10
ram:0003bc5a  be 0x0003bc9e
ram:0003bc5c  movea 0x98,r0,r18
ram:0003bc60  cmp r18,r10
ram:0003bc62  be 0x0003bcaa
ram:0003bc64  br 0x0003bd4a
ram:0003bc66  LAB_ram_0003bc66: movhi 0x109,r0,r6
ram:0003bc6a  ld.w -0x7344[r6],r6
ram:0003bc6e  mov 0x2,r7
ram:0003bc70  jarl 0x0002e1c2,lp
ram:0003bc74  mov 0xc440c,r6
ram:0003bc7a  jarl 0x0002e21e,lp
ram:0003bc7e  mov r29,r7
ram:0003bc80  mov 0x1088ccc,r6
ram:0003bc86  jarl 0x0003c5b4,lp
ram:0003bc8a  br 0x0003bd64
ram:0003bc8c  LAB_ram_0003bc8c: movhi 0x10d,r0,r17
ram:0003bc90  ld.w 0x3fac[r17],r17
ram:0003bc94  movhi 0x108,r0,r1
ram:0003bc98  st.w r17,0x24c[r1]
ram:0003bc9c  br 0x0003bd64
ram:0003bc9e  LAB_ram_0003bc9e: mov 0x1088ccc,r6
ram:0003bca4  jarl 0x0003d0b4,lp
ram:0003bca8  br 0x0003bd64
ram:0003bcaa  LAB_ram_0003bcaa: ld.bu 0x0[r29],r16
ram:0003bcae  mov r16,r7
ram:0003bcb0  mov 0x1088ccc,r6
ram:0003bcb6  jarl 0x0003d02e,lp
ram:0003bcba  br 0x0003bd64
ram:0003bcbc  LAB_ram_0003bcbc: ld.w 0x0[r29],r6
ram:0003bcc0  jarl 0x0003bb0a,lp
ram:0003bcc4  br 0x0003bd64
ram:0003bcc6  LAB_ram_0003bcc6: movhi 0x10d,r0,r15
ram:0003bcca  ld.w 0x3fac[r15],r15
ram:0003bcce  movea 0x3e8,r0,r13
ram:0003bcd2  mov r13,r14
ram:0003bcd4  mulu r15,r14,r0
ram:0003bcd8  mov r14,r15
ram:0003bcda  mov r15,r12
ram:0003bcdc  movea 0x3e8,r0,r11
ram:0003bce0  divu r11,r12,r0
ram:0003bce4  mov r12,r7
ram:0003bce6  movhi 0x108,r0,r17
ram:0003bcea  ld.w 0x24c[r17],r17
ram:0003bcee  mov r17,r10
ram:0003bcf0  movea 0x3e8,r0,r16
ram:0003bcf4  divu r16,r10,r0
ram:0003bcf8  movea 0x3e8,r0,r13
ram:0003bcfc  mov r13,r14
ram:0003bcfe  mulu r10,r14,r0
ram:0003bd02  mov r14,r15
ram:0003bd04  mov r15,r8
ram:0003bd06  mov 0x1088ccc,r6
ram:0003bd0c  jarl 0x0003d18a,lp
ram:0003bd10  movea 0x1a,r0,r6
ram:0003bd14  movea 0x64,r0,r7
ram:0003bd18  mov 0xe,r8
ram:0003bd1a  jarl 0x0003a01e,lp
ram:0003bd1e  br 0x0003bd64
ram:0003bd20  LAB_ram_0003bd20: mov r29,r7
ram:0003bd22  mov 0x1088ccc,r6
ram:0003bd28  jarl 0x0003d1d4,lp
ram:0003bd2c  br 0x0003bd64
ram:0003bd2e  LAB_ram_0003bd2e: mov r29,r7
ram:0003bd30  mov 0x1088ccc,r6
ram:0003bd36  jarl 0x0003d1f0,lp
ram:0003bd3a  br 0x0003bd64
ram:0003bd3c  LAB_ram_0003bd3c: mov r29,r7
ram:0003bd3e  mov 0x1088ccc,r6
ram:0003bd44  jarl 0x0003d20c,lp
ram:0003bd48  br 0x0003bd64
ram:0003bd4a  LAB_ram_0003bd4a: movhi 0x109,r0,r6
ram:0003bd4e  ld.w -0x7344[r6],r6
ram:0003bd52  mov 0x1,r7
ram:0003bd54  jarl 0x0002e1c2,lp
ram:0003bd58  mov r28,r7
ram:0003bd5a  mov 0xc43f0,r6
ram:0003bd60  jarl 0x0002e21e,lp
ram:0003bd64  LAB_ram_0003bd64: ld.w 0x8[sp],lp
ram:0003bd68  ld.w 0x0[sp],r29
ram:0003bd6c  ld.w 0x4[sp],r28
ram:0003bd70  add 0xc,sp
ram:0003bd72  jmp [lp]
*/
