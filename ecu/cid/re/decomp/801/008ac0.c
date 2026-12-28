// os_schedule @ ram:00008ac0  (356 bytes)

/* Switches to the highest-priority ready task unless in an interrupt or the scheduler is locked */

void os_schedule(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_ram_010d5472 == '\0') {
    watchdog_kick();
    irq_enable_all();
    if (DAT_ram_01083295 != '\0') {
      if (DAT_ram_01083294 == '\0') {
        uVar2 = os_first_set(DAT_ram_0108328c);
        if (0x13 < (int)uVar2) {
          os_make_ready(0);
          uVar2 = 0;
        }
        if (uVar2 != DAT_ram_010d48cc) {
          if (*(char *)((int)DAT_ram_010d48d0 + 0xe) == '\x02') {
            os_make_ready(DAT_ram_010d48cc);
          }
          puVar1 = DAT_ram_010d48d0;
          if ((1 << (DAT_ram_010d48cc & 0x1f) & DAT_ram_010801c0) != 0) {
            DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
            DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
            DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
          }
          DAT_ram_01083288 = 1 << (uVar2 & 0x1f);
          DAT_ram_010d48d0 = &DAT_ram_010d478c + uVar2 * 4;
          DAT_ram_010d48cc = uVar2;
          (&DAT_ram_010d479a)[uVar2 * 0x10] = 2;
          if ((1 << (DAT_ram_010d48cc & 0x1f) & DAT_ram_010801c0) != 0) {
            DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
            DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
            DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
          }
          task_switch(*DAT_ram_010d48d0,puVar1);
        }
      }
      else {
        os_make_ready(DAT_ram_010d48cc);
        *(undefined1 *)((int)DAT_ram_010d48d0 + 0xe) = 2;
      }
    }
  }
  else {
    irq_enable_if_task();
  }
  return;
}


/* ---- disassembly ----
ram:00008ac0  add -0x8,sp
ram:00008ac2  st.w lp,0x4[sp]
ram:00008ac6  st.w r29,0x0[sp]
ram:00008aca  movhi 0x10d,r0,r17
ram:00008ace  ld.bu 0x5472[r17],r17
ram:00008ad2  cmp r0,r17
ram:00008ad4  be 0x00008ada
ram:00008ad6  jr 0x00008c14
ram:00008ada  LAB_ram_00008ada: jarl 0x000aa3f6,lp
ram:00008ade  jarl 0x000ab37a,lp
ram:00008ae2  movhi 0x108,r0,r16
ram:00008ae6  ld.bu 0x3295[r16],r16
ram:00008aea  cmp r0,r16
ram:00008aec  bne 0x00008af2
ram:00008aee  jr 0x00008c18
ram:00008af2  LAB_ram_00008af2: movhi 0x108,r0,r15
ram:00008af6  ld.bu 0x3294[r15],r15
ram:00008afa  cmp r0,r15
ram:00008afc  be 0x00008b02
ram:00008afe  jr 0x00008bf8
ram:00008b02  LAB_ram_00008b02: movhi 0x108,r0,r6
ram:00008b06  ld.w 0x328c[r6],r6
ram:00008b0a  jarl 0x00008a76,lp
ram:00008b0e  mov r10,r29
ram:00008b10  addi -0x14,r29,r0
ram:00008b14  blt 0x00008b1e
ram:00008b16  mov 0x0,r6
ram:00008b18  jarl 0x00008a28,lp
ram:00008b1c  mov 0x0,r29
ram:00008b1e  LAB_ram_00008b1e: movhi 0x10d,r0,r14
ram:00008b22  ld.w 0x48cc[r14],r14
ram:00008b26  cmp r14,r29
ram:00008b28  be 0x00008c18
ram:00008b2a  movhi 0x10d,r0,r13
ram:00008b2e  ld.w 0x48d0[r13],r13
ram:00008b32  ld.b 0xe[r13],r12
ram:00008b36  cmp 0x2,r12
ram:00008b38  bne 0x00008b46
ram:00008b3a  movhi 0x10d,r0,r6
ram:00008b3e  ld.w 0x48cc[r6],r6
ram:00008b42  jarl 0x00008a28,lp
ram:00008b46  LAB_ram_00008b46: mov 0x1,r10
ram:00008b48  movhi 0x10d,r0,r17
ram:00008b4c  ld.w 0x48cc[r17],r17
ram:00008b50  mov r10,r11
ram:00008b52  shl r17,r11
ram:00008b56  movhi 0x108,r0,r15
ram:00008b5a  ld.w 0x1c0[r15],r15
ram:00008b5e  mov r11,r16
ram:00008b60  and r15,r16
ram:00008b62  cmp r0,r16
ram:00008b64  be 0x00008b72
ram:00008b66  clr1 0x5,-0xbde[r0]
ram:00008b6a  clr1 0x5,-0xbbe[r0]
ram:00008b6e  clr1 0x5,-0xbfe[r0]
ram:00008b72  LAB_ram_00008b72: movhi 0x10d,r0,r9
ram:00008b76  ld.w 0x48d0[r9],r9
ram:00008b7a  movhi 0x10d,r0,r1
ram:00008b7e  st.w r29,0x48cc[r1]
ram:00008b82  mov 0x1,r13
ram:00008b84  mov r13,r14
ram:00008b86  shl r29,r14
ram:00008b8a  movhi 0x108,r0,r1
ram:00008b8e  st.w r14,0x3288[r1]
ram:00008b92  mov r29,r11
ram:00008b94  shl 0x4,r11
ram:00008b96  mov r11,r12
ram:00008b98  mov 0x10d478c,r17
ram:00008b9e  mov r12,r10
ram:00008ba0  add r17,r10
ram:00008ba2  movhi 0x10d,r0,r1
ram:00008ba6  st.w r10,0x48d0[r1]
ram:00008baa  movhi 0x10d,r0,r16
ram:00008bae  ld.w 0x48d0[r16],r16
ram:00008bb2  mov 0x2,r15
ram:00008bb4  st.b r15,0xe[r16]
ram:00008bb8  mov 0x1,r13
ram:00008bba  movhi 0x10d,r0,r12
ram:00008bbe  ld.w 0x48cc[r12],r12
ram:00008bc2  mov r13,r14
ram:00008bc4  shl r12,r14
ram:00008bc8  movhi 0x108,r0,r10
ram:00008bcc  ld.w 0x1c0[r10],r10
ram:00008bd0  mov r14,r11
ram:00008bd2  and r10,r11
ram:00008bd4  cmp r0,r11
ram:00008bd6  be 0x00008be4
ram:00008bd8  clr1 0x5,-0xbde[r0]
ram:00008bdc  clr1 0x5,-0xbbe[r0]
ram:00008be0  set1 0x5,-0xbfe[r0]
ram:00008be4  LAB_ram_00008be4: movhi 0x10d,r0,r17
ram:00008be8  ld.w 0x48d0[r17],r17
ram:00008bec  ld.w 0x0[r17],r6
ram:00008bf0  mov r9,r7
ram:00008bf2  jarl 0x000ab314,lp
ram:00008bf6  br 0x00008c18
ram:00008bf8  LAB_ram_00008bf8: movhi 0x10d,r0,r6
ram:00008bfc  ld.w 0x48cc[r6],r6
ram:00008c00  jarl 0x00008a28,lp
ram:00008c04  movhi 0x10d,r0,r16
ram:00008c08  ld.w 0x48d0[r16],r16
ram:00008c0c  mov 0x2,r15
ram:00008c0e  st.b r15,0xe[r16]
ram:00008c12  br 0x00008c18
ram:00008c14  LAB_ram_00008c14: jarl 0x000ab39e,lp
ram:00008c18  LAB_ram_00008c18: ld.w 0x4[sp],lp
ram:00008c1c  ld.w 0x0[sp],r29
ram:00008c20  add 0x8,sp
ram:00008c22  jmp [lp]
*/
