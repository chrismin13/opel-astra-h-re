// FUN_ram_00037512 @ ram:00037512  (258 bytes)

void FUN_ram_00037512(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 local_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  
  local_c = DAT_ram_000c5f24;
  uStack_b = DAT_ram_000c5f25;
  uStack_a = DAT_ram_000c5f26;
  uStack_9 = DAT_ram_000c5f27;
  uStack_8 = DAT_ram_000c5f28;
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
    iVar2 = FUN_ram_000378f4(param_1,*(undefined1 *)(iVar2 + 8),*(undefined1 *)(iVar2 + 7));
    if (iVar2 == 0) {
      FUN_ram_0002ed1a(0x11,8);
      log_printf("Execute: Could not delete timer");
    }
  }
  FUN_ram_0002ed1a(0x11,8);
  log_printf("CD: Sending MSG_CD_TIMER_NOTIFICATION [day | %d]!\n",local_c);
  FUN_ram_0003a638(0xdd,&local_c,5);
  return;
}


/* ---- disassembly ----
ram:00037512  add -0xc,sp
ram:00037514  st.w lp,0x8[sp]
ram:00037518  mov r6,r9
ram:0003751a  mov 0xc5f24,r17
ram:00037520  movea 0x0,sp,r16
ram:00037524  ld.b 0x0[r17],r15
ram:00037528  st.b r15,0x0[r16]
ram:0003752c  ld.b 0x1[r17],r14
ram:00037530  st.b r14,0x1[r16]
ram:00037534  ld.b 0x2[r17],r13
ram:00037538  st.b r13,0x2[r16]
ram:0003753c  ld.b 0x3[r17],r12
ram:00037540  st.b r12,0x3[r16]
ram:00037544  ld.b 0x4[r17],r11
ram:00037548  st.b r11,0x4[r16]
ram:0003754c  ld.bu 0x90[r9],r10
ram:00037550  cmp r0,r10
ram:00037552  be 0x0003757c
ram:00037554  mov 0x0,r10
ram:00037556  ld.bu 0x90[r9],r17
ram:0003755a  cmp r0,r17
ram:0003755c  be 0x00037576
ram:0003755e  movea 0x94,r9,r15
ram:00037562  addi -0x8,r15,r16
ram:00037566  ld.bu 0x90[r9],r12
ram:0003756a  mov r12,r13
ram:0003756c  shl 0x3,r13
ram:0003756e  mov r13,r14
ram:00037570  mov r14,r11
ram:00037572  add r16,r11
ram:00037574  mov r11,r10
ram:00037576  LAB_ram_00037576: ld.w 0x0[r10],r10
ram:0003757a  br 0x0003757e
ram:0003757c  LAB_ram_0003757c: mov 0x0,r10
ram:0003757e  LAB_ram_0003757e: mov r10,r11
ram:00037580  cmp r0,r11
ram:00037582  be 0x000375e4
ram:00037584  ld.bu 0x6[r11],r10
ram:00037588  cmp r0,r10
ram:0003758a  be 0x00037592
ram:0003758c  st.b r0,0x0[sp]
ram:00037590  br 0x0003759a
ram:00037592  LAB_ram_00037592: ld.bu 0x2[r11],r17
ram:00037596  st.b r17,0x0[sp]
ram:0003759a  LAB_ram_0003759a: ld.bu 0x3[r11],r16
ram:0003759e  st.b r16,0x1[sp]
ram:000375a2  ld.bu 0x4[r11],r15
ram:000375a6  st.b r15,0x2[sp]
ram:000375aa  ld.bu 0x8[r11],r14
ram:000375ae  st.b r14,0x3[sp]
ram:000375b2  ld.bu 0x7[r11],r13
ram:000375b6  st.b r13,0x4[sp]
ram:000375ba  mov r9,r6
ram:000375bc  ld.bu 0x8[r11],r12
ram:000375c0  mov r12,r7
ram:000375c2  ld.bu 0x7[r11],r11
ram:000375c6  mov r11,r8
ram:000375c8  jarl 0x000378f4,lp
ram:000375cc  cmp r0,r10
ram:000375ce  bne 0x000375e4
ram:000375d0  movea 0x11,r0,r6
ram:000375d4  mov 0x8,r7
ram:000375d6  jarl 0x0002ed1a,lp
ram:000375da  mov 0xc5f2c,r6
ram:000375e0  jarl 0x0002ed62,lp
ram:000375e4  LAB_ram_000375e4: movea 0x11,r0,r6
ram:000375e8  mov 0x8,r7
ram:000375ea  jarl 0x0002ed1a,lp
ram:000375ee  ld.bu 0x0[sp],r10
ram:000375f2  mov r10,r7
ram:000375f4  mov 0xc5f4c,r6
ram:000375fa  jarl 0x0002ed62,lp
ram:000375fe  movea 0x0,sp,r7
ram:00037602  movea 0xdd,r0,r6
ram:00037606  mov 0x5,r8
ram:00037608  jarl 0x0003a638,lp
ram:0003760c  ld.w 0x8[sp],lp
ram:00037610  add 0xc,sp
ram:00037612  jmp [lp]
*/
